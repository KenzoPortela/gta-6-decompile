#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512a8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c3470.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14512a8c0(struct s_14512a8c0_0 *a1, struct s_1408b0940_2 *a2)
{
    struct s_14512aa90_0 *v1;
    struct s_1408b0940_1 *v2;
    struct s_14048ab40_0 *v3;
    bool v4, v11;
    uint64_t v5, v7, v8, v9, v10, v13;
    struct s_14512a8c0_33 *v6;
    uint32_t v12;
    void *v14, *v15;

    if (a1->f0x225_8 != 0) {
        v1 = (struct s_14512aa90_0 *)sub_144ef3e20(a1);
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_1408b0940_1 *)sub_14512aa90(v1, __noarg, __noarg, __noarg);
        }
    } else {
        v2 = NULL;
    }
    v3 = (struct s_14048ab40_0 *)a1->f0x178_64;
    v4 = v3 != NULL;
    if (v4) {
        v5 = sub_14534beb0(v3);
    } else {
        v5 = 0;
    }
    if ((uint64_t)v2 == v5) {
        return;
    }
    if (v2 != NULL) {
        if (v4) {
            sub_1408b0940(v3, v2, a2, 18);
            sub_1407c3490(a1, 1); return;
        }
        v6 = *(ptr_u *)&g_14a02df88;
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v3 = v14 + v6->f0x8_32 * (uint32_t)v7;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v3);
                }
                *(uint64_u *)v3 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)((void *)v3 + 8) = 0;
                }
                *(uint64_u *)((void *)v3 + 12) = 0x1ffff0001ffff;
                *(uint32_u *)((void *)v3 + 20) = 0x1ffff;
                v15 = (void *)v3 + 24;
                *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfc;
                a1->f0x178_64 = (uint64_t)v3;
                sub_1408b0940(v3, v2, a2, 18);
                sub_1407c3490(a1, 1); return;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    if (v3 != NULL) {
        sub_14048ab40(v3); return;
    }
    return;
}
