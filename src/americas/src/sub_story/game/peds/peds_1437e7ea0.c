#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e7ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140070190.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1437e7ea0(struct s_1437e7ea0_0 *a1, struct s_1437e7ea0_1 *a2, void *a3, uint32_t a4)
{
    struct s_14300cfb0_0 *v1;
    uint64_t v2, v3, v5, v6;
    struct s_14156cc80_0 *v4;
    uint8_t v7, v8;

    v1 = (struct s_14300cfb0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a4 != 0) {
            v2 = (uint64_t)a4 << 2;
            v3 = 0;
            do {
                v4 = *(ptr_u *)sub_14300cfb0(v1, *(uint32_u *)(a3 + v3));
                if (v4 != NULL) {
                    v5 = sub_14156cc80(v4);
                    v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 16;
                    *(uint64_u *)v6 = *(uint64_u *)v6 & rol64(0xfffffffffffffffe, (uint8_t)v5 & 0x3f);
                }
                v3 = v3 + 4;
            } while (v2 != v3);
        }
    }
    *(uint128_u *)a2 = *(uint128_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x10_64 = a1->f0x10_64;
        if (v7 == 0) {
            sub_1455db994();
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x18_32 = a1->f0x18_32;
            if (v8 == 0) {
                sub_1455db994();
            }
        } else {
            a2->f0x18_32 = a1->f0x18_32;
        }
    } else {
        a2->f0x10_64 = a1->f0x10_64;
        a2->f0x18_32 = a1->f0x18_32;
    }
    a2->f0x1c_32 = a1->f0x1c_32;
    a2->f0x20_64 = a1->f0x20_64;
    a2->f0x28_32 = a1->f0x28_32;
    return;
}
