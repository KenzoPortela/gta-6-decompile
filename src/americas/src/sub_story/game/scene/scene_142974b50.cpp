#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142974b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/physics/physics_143009d60.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142974b50(struct s_142974b50_0 *a1, uint32_t a2, struct s_142974b50_2 *a3)
{
    uint32_t v1, v3, v4, v9, v11, v12, v14, v15, v17, v26, v32, v34;
    struct s_142974b50_33 *v2;
    void *v5, *v7, *v28, *v29, *v30;
    struct s_142974b50_34 *v6;
    uint64_t v8, v13, v19, v21, v22, v23, v24, v27, v31;
    struct s_142974b50_40 *v10;
    struct s_142974b50_39 *v16;
    struct s_142974b50_35 *v18;
    struct s_142974b50_36 *v20;
    bool v25;
    struct s_142974b50_41 *v33;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v6 = (struct s_142974b50_34 *)a1->f0x0_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = ((uint64_t)(sub_1450ab0f0(*(uint32_u *)(((char *)(v7)) + 156))));
    if (((v8 != (uint64_t)v6) | (v8 == 0)) == 1) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
    }
    v9 = v6->f0xa8_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
                goto L_b32;
            }
        }
        v13 = 0;
    L_b32:
        v14 = a2;
    } else {
        v13 = 0;
        v14 = a2;
    }
    if (v13 != (uint64_t)a3) {
        if (a3 == NULL) {
            v15 = 0x1ffff;
        } else {
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v17 = (uint32_t)(((uint64_t)a3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        }
        v6->f0xa8_32 = v15;
        v14 = a2;
    }
    v6->f0x70_32 = v14;
    sub_14300a130(&local_2c);
    v18 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v19 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v18->f0x8_64)), v18->f0x10_16, local_2c)));
    if (v19 == 0) {
        return;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == 0x1fffe) break;
        v22 = (uint64_t)(uint32_t)v21 << 2;
        v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
        v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
        v25 = v21 == v24;
        if (v21 == v24) {
            v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v27 = v20->f0x28_64 + v22;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                sub_14004c030(v20, v29);
            }
            ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v29))->ctor(((void *)(v19)));
            sub_14509ce30(a3, 1, 1, 0);
            a3->f0xec_32 = a3->f0xec_32 | 0x10100;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf41_off1(0, 0, 0);
            a3->f0xec_8 = a3->f0xec_8 & 0xbf;
            v30 = ((char *)(v29)) + 2472;
            v31 = *(uint64_u *)v30;
            if (!((v31 >> 27) & 1)) {
                *(uint64_u *)v30 = v31 | 0x8000000;
            }
            local_30 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_30 = 0;
            }
            sub_141675010(((struct s_1408fe640_0 *)(v29)), ((struct s_1400016d0_33 *)(v7)), 0xe7d84dd3, 4, 0, 0, 0, ((uint64_t)(&local_30)), 1, 0);
            sub_141674dc0(((struct class_1463ba0c0 *)(v29)), v7);
            if ((uint8_t)sub_141a88f90(a3, ((struct s_1400016d0_33 *)(v29))) != 0) {
                return;
            }
            v32 = v6->f0xa8_32;
            if (v32 == 0x1ffff) {
                v6->f0x70_32 = 0xffffffff;
                ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
            }
            v33 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v34 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)(v32 & 0x1ffff) << 2));
            if ((~v34 & v33->f0x30_32) == 0) {
                if ((v34 & 0x7fe0000) == (v32 & 0xfffe0000) && v33->f0x0_64 != 0) {
                    v6->f0xa8_32 = 0x1ffff;
                }
            }
            v6->f0x70_32 = 0xffffffff;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1(); return;
        }
        v21 = v25 ? v21 : v24;
    }
    __trap("bp");
}
