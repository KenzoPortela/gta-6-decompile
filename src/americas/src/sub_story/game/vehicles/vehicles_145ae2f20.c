#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ae2f20.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33bd0.h"

void sub_145ae2f20(struct s_145ae2f20_0 *a1, uint16_t a2, uint8_t a3)
{
    *(uint8_t *)(a1->f0x90_64 + ((uint32_t)(a2 + ((uint64_t)a1->f0xce_16 << 1)) - a1->f0xcc_16)) = a3;
    return;
}
