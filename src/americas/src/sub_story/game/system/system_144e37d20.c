#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e37d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e37d20(void)
{
    sub_144e37d30(); return;
}

void sub_144e37d30(void)
{
    uint16_t v1, v6;
    struct s_144e37d30_34 *v2;
    struct s_144e37d30_35 *v3, *v7;
    uint64_t v4, v5, v8, v9;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487703b8;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1 != 0) {
        v3 = (struct s_144e37d30_35 *)v2->f0x12a8_64;
        v4 = (uint32_t)v1 >> 2;
        v5 = (uint64_t)v3 + (v4 << 3) + 0x5540;
        if (*(uint64_u *)v5 != 0) {
            *(uint64_u *)v5 = 0;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v4 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_1487703ba;
    if (v6 != 0) {
        v7 = (struct s_144e37d30_35 *)v2->f0x12a8_64;
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)v7 + (v8 << 3) + 0x5540;
        if (*(uint64_u *)v9 != 0) {
            *(uint64_u *)v9 = 0;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v6 & 3));
            sub_144da8e20(v7, v6, 0);
            *(uint16_u *)((void *)v7 + (v8 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
