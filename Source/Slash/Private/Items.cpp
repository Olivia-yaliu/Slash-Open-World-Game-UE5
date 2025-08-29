// Fill out your copyright notice in the Description page of Project Settings.


#include "Items.h"
#include "Slash/DebugMacro.h"

// Sets default values
AItems::AItems()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	ItemMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ItemMeshComponent"));
	RootComponent = ItemMesh;
}

// Called when the game starts or when spawned
void AItems::BeginPlay()
{
	Super::BeginPlay();
	
	int32 AvgInt = Avg<int32>(1, 3);
	UE_LOG(LogTemp, Warning, TEXT("Average of 1 and 3 is: %d"), AvgInt);

	float AvgFloat = Avg<float>(3.14f, 7.82f);
	UE_LOG(LogTemp, Warning, TEXT("Average of 3.14 and 7.82 is: %f"), AvgFloat);


	
}

// Called every frame
void AItems::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	RunningTime += DeltaTime;

	
	
	
}

float AItems::TransformedSin()
{
		return Amplitude * FMath::Sin(RunningTime * TimeConstant);
}
float AItems::TransformedCos()
{
		return Amplitude * FMath::Cos(RunningTime * TimeConstant);
}


