
#include "TestActor.h"
#include "Engine/Engine.h"

ATestActor::ATestActor()
{
 	
	PrimaryActorTick.bCanEverTick = false;

}

void ATestActor::BeginPlay()
{
	Super::BeginPlay();

    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, TEXT("SUCCESS: TestActor Spawned from Test Module!"));
    }
    UE_LOG(LogTemp, Warning, TEXT("SUCCESS: TestActor Spawned from Test Module!"));

}


