// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "UECPlayerController.generated.h"

/**
 * 
 */
UCLASS()
class MYPROJECT_API AUECPlayerController : public APlayerController
{
	GENERATED_BODY()
	UPROPERTY(EditAnywhere, Category = "Input|Input Mapping")
	TArray<class UInputMappingContext*> DefaultMappingContext;

protected:
	virtual void SetupInputComponent() override;
	virtual void BeginPlay() override;
};
