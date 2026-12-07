#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cbe20.h"

uint64_t sub_1455cbe20(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)2367 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 12));
}
