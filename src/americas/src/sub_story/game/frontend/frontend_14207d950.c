#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207d950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/network/network_1417ca7e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14207d950(struct s_14207d950_0 *a1, struct s_1408b0940_2 *a2, struct s_1408b0940_1 *a3)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10, v13;
    struct s_14207d950_33 *v3;
    bool v8;
    void *v11, *v12, *v14;
    struct s_14207d950_36 *v15;

    v1 = a1->f0x194_32;
    if (v1 == a1->f0x190_32) {
        return;
    }
    a1->f0x194_32 = v1 + 1;
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 408;
    *(uint64_u *)v2 = 0;
    v3 = *(ptr_u *)&g_14a02df88;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = v11 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            *(uint64_u *)v12 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v13 == 0) {
                *(uint32_u *)(v12 + 8) = 0;
            }
            *(uint64_u *)(v12 + 12) = 0x1ffff0001ffff;
            *(uint32_u *)(v12 + 20) = 0x1ffff;
            v14 = v12 + 24;
            *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfc;
            *(ptr_u *)v2 = v12;
            sub_1452a29d0(v12, 1);
            v15 = *(ptr_u *)v2;
            if (v15 != NULL) {
                sub_1408b0940(v15, a3, a2, 2); return;
            }
            v15 = (struct s_14207d950_36 *)sub_141551060();
            if (v15 == NULL) {
                *(ptr_u *)v2 = v15;
                sub_1408b0940(v15, a3, a2, 2); return;
            }
            v15->f0x0_64 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v13 == 0) {
                v15->f0x8_32 = 0;
            }
            v15->f0xc_64 = 0x1ffff0001ffff;
            v15->f0x14_32 = 0x1ffff;
            v15->f0x18_8 = v15->f0x18_8 & 0xfc;
            *(ptr_u *)v2 = v15;
            sub_1408b0940(v15, a3, a2, 2); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
