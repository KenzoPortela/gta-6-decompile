#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e351b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/system/system_140129960.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7bd10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e351b0(struct s_144e351b0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144e351b0_2 *rdi;
    uint64_t v1, v3, v4, v5, v6;
    uint16_t v2;
    uint8_t v7, v8;
    struct s_144e35320_1 *v9, *v10;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            a3 = (uint32_t)a3;
            sub_1455db994();
            a2 = (uint32_t)a2;
            rdi = (struct s_144e351b0_2 *)a3;
        }
        v2 = *(uint16_u *)&g_148d7aaf0;
        if (v2 != 0) {
            v3 = (uint32_t)v2 >> 2;
            rdi = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v4 = (uint64_t)rdi + (v3 << 3) + 64;
            if (*(uint64_u *)v4 != v1) {
                *(uint64_u *)v4 = v1;
                rdi->f0x20_64 = rdi->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
                sub_144d9dcb0(rdi, v2, 0);
                *(uint16_u *)((void *)rdi + (v3 << 1) + 0x6200) = 0;
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
            }
        }
    }
    v5 = (uint64_t)(uint32_t)a2 << 3;
    v6 = (uint32_t)(uint8_t)a3 << 1;
    sub_144e7bd10(*(uint16_u *)(v6 + (v5 + a1->f0x8_64)), *(uint16_u *)(v6 + (a1->f0x18_64 + v5)));
    if (a1->f0x38_64 == 0) {
        v7 = 1;
    } else {
        v7 = a1->f0x40_32 == 0;
    }
    if (v7 != 0) {
        v8 = 0;
    } else {
        v8 = a1->f0x44_32 != -1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (void *)a1 + 40;
    if (v8 == 0) {
        v10 = v9;
    } else {
        v10 = (void *)a1 + 56;
    }
    sub_144e35310(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v9, v10); return;
}
