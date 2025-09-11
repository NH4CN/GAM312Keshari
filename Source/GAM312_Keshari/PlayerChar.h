#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Camera/CameraComponent.h"
#include "Resource_M.h"
#include "Kismet/GameplayStatics.h"
#include "BuildingPart.h"
#include "PlayerWidget.h"
#include "ObjectiveWidget.h"
#include "PlayerChar.generated.h"

UCLASS()
class PlayerChar APlayerChar : public ACharacter
{
	GENERATED_BODY()
	
public:
	APlayerChar();

protected:
	virtual void BeginPlay() override;
	
public:
	virtual void Tick(float DeltaTime) override;
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
	UFUNCTION()
		void MoveForward(float axisValue);
	UFUNCTION()
		void MoveRight(float axisValue);
	UFUNCTION()
		void StartJump();
	UFUNCTION()
		void StopJump();
	UFUNCTION()
		void FindObject();
	UPROPERTY(VisibleAnywhere)
		UCameraComponent* PlayerCamComp;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Player Stats")
		float Health = 100.0f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Player Stats")
		float Hunger = 100.0f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Player Stats")
		float Stamina = 100.0f;
	UPROPERTY(EditAnywhere, Category = "Resources")
		int Wood;
	UPROPERTY(EditAnywhere, Category = "Resources")
		int Stone;
	UPROPERTY(EditAnywhere, Category = "Resources")
		int Berry;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Resources")
		TArray<int> ResourecesArray;
	UPROPERTY(EditAnywhere, Category = "Resources")
		TArray<FString> ResourcesNamesArray;
	UPROPERTY(EditAnywhere, Category = "HitMarker")
		UMaterialInterface* hitDecal;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Building Supplies")
		TArray<int> BuildingArray;
	UPROPERTY()
		bool isBuilding;
	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite)
		TSubclassOf<ABuildingPart> BuildPartClass;
	UPROPERTY()
		ABuildingPart* spawnedPart;
	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite)
		UPlayerWidget* PlayerUI;
	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite)
		UObjectiveWidget* objWidget;
	UPROPERTY()
		float objectsBuilt;
	UPROPERTY()
		float matsCollected;
	UFUNCTION(BlueprintCallable)
		void SetHealth(float amount);
	UFUNCTION(BlueprintCallable)
		void SetHunger(float amount);
	UFUNCTION(BlueprintCallable)
		void SetStamina(float amount);
	UFUNCTION()
		void DecreaseStats();
	UFUNCTION()
		void GiveResources(float amount, FString resourceType);
	UFUNCTION(BlueprintCallable)
		void UpdateResources(float woodAmount, float stoneAmount, FString buildingObject);
	UFUNCTION(BlueprintCallable)
		void SpawnBuilding(int buildingID, bool& isSuccess);
	UFUNCTION()
		void RotateBuilding();
};
