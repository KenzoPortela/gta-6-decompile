#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae3c10.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33bd0.h"

void sub_145ae3c10(struct s_145ae3c10_0 *a1, uint16_t a2)
{
    uint16_t v1;

    v1 = a1->f0xce_16;
    *(uint8_t *)(a1->f0x90_64 + (a2 + ((uint32_t)((uint64_t)v1 << 3) - v1) - a1->f0xcc_16)) = 3;
    return;
}
