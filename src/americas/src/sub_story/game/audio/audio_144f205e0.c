#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f205e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"

int8_t sub_144f205e0(uint64_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144f205e0_32 *v3;
    uint32_t v4;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) << 2;
    return (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1;
}
