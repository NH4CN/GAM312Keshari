#include "C:\Users\neela\OneDrive\Desktop\GAM207\GAM312_Keshari\Intermediate\Build\Win64\x64\GAM312_KeshariEditor\Development\UnrealEd\SharedPCH.UnrealEd.Project.ValApi.Cpp20.h"
#include "PlayerChar.h"
APlayerChar::APlayerChar()
{
	PrimaryActorTick.bCanEverTick = true;
	PlayerCamComp = CreateDefaultSubobject<UCameraComponent>(TEXT("First Person Cam"));
	PlayerCamComp->SetupAttachment(GetMesh(), "head");
	PlayerCamComp->bUseDefaultCameraController = true;
	BuildingArray.SetNum(3);
	ResourcesArray.SetNum(3);
	ResourcesNameArray.Add("Wood");
	ResourcesNameArray.Add("Stone");
	ResourcesNameArray.Add("Berry");
}
void APlayerChar::BeginPlay()
{
	Super::BeginPlay();
	FTimerHandle StatsTimerHandle;
	GetWorld()->GetTimerManager().SetTimer(StatsTimerHandle, this, &APlayerChar::DecreaseStats, 2.0f, true);
	if (objWidget)
	{
		objWidget->UpdateBuildObj(0.0f);
		objWidget->UpdatematOBJ(0.0f);
	}
}
