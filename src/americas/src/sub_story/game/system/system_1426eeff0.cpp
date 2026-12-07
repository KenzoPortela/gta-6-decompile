#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1426eeff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/stats/stats_1404e2770.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/system/system_140b1f020.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/scene/scene_1426eef40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14621b180::vf50(struct s_1400016d0_33 *a2, struct s_1426e3a30_2 *a3)
{
    struct s_1426eeff0_33 *v1;
    uint32_t v2, v5, v6, v16, v23;
    struct s_1426eeff0_35 *v3;
    struct s_1426eeff0_34 *v4;
    uint64_t v7, v11, v12, v13, v14, v17, v22;
    void *v8, *v18;
    struct s_1426eeff0_36 *v9;
    struct s_1426eeff0_37 *v10;
    bool v15;
    struct class_146404bd0 *v19;
    uint8_t v20, v21;
    uint128_t v24, v25;
    uint8_t local_250[24];
    uint8_t local_238[424];

    v1 = (struct s_1426eeff0_33 *)sub_144dd7540(a2->f0x9c_32);
    v2 = this->f0xa0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1426eeff0_35 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if (v1 == NULL) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = (void *)v1->f0x898_64;
    if (v8 == NULL || v8 != v3) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((uint8_t)sub_140b1f050(a2) != 0) {
        v9 = (struct s_1426eeff0_36 *)sub_1404e2770(a2);
        if (v9 == NULL || (v9->f0x1d_8 & 0x10) == 0) {
            if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
                if ((uint8_t)sub_1403ffe90(v3, 0) != 0) goto L_b15;
            }
            if ((uint8_t)sub_140b1f080(v3) == 0) goto L_b22;
        }
    L_b15:
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 == v14) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((struct class_146404bd0 *)(((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11));
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                sub_145224aa0(((struct s_1400ff690_0 *)(local_238)), v3);
                ((struct class_146404bd0 *)(v19))->ctor(((struct s_1401013c0_1 *)(local_238)), -1.0f, 0xffffffff);
                goto L_b35;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
L_b22:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = v3->f0xfa_8;
    if (v20 > 6 || !(((uint32_t)98 >> ((uint32_t)v20 & 0x1f)) & 1)) {
        v21 = v20;
    } else {
        v22 = VCALL(v3, 144)(v3, 1);
        if ((uint8_t)v22 != 0) {
            v23 = 160;
            goto L_b31;
        }
        v21 = v3->f0xfa_8;
    }
    if ((uint8_t)(v21 - 9) > 2) {
        v23 = 32;
    } else if ((uint8_t)sub_1452efd70(v3->f0x9c_32) == 0) {
        v23 = 32;
    } else {
        v23 = 160;
    }
L_b31:
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    *(uint32_u *)local_250 = v23;
    *(uint32_u *)&local_250[20] = 0;
    v24 = *(uint64_u *)&local_238[200];
    *(uint128_u *)&local_250[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v24) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v25 = *(uint128_u *)local_250;
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
        *(uint128_u *)&local_238[184] = v25;
    }
    *(uint32_u *)&local_238[420] = (uint32_t)sub_14503ff50(0.1f, 0.4f);
    v19 = (struct class_146404bd0 *)sub_141772960(((struct s_1417731a0_1 *)(local_238)));
L_b35:
    sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v19)));
    a3->f0x15_8 = 0;
    a3->f0x10_32 = 383;
    v7 = (__clobbered_rcx & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
