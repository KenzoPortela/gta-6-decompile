#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a479a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/frontend/frontend_14168af30.h"
#include "americas/src/sub_story/game/stats/stats_141a90b30.h"
#include "americas/src/sub_story/game/peds/peds_142e95110.h"
#include "americas/src/sub_story/game/camera/camera_144a47c80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_144a479a0(struct class_1466ca950 *a1)
{
    struct s_144a479a0_32 *v1;
    struct s_140e5ba30_1 *v2;
    struct s_144a479a0_33 *v3;
    void *v4, *v5, *v15, *v17;
    struct s_144a479a0_34 *v6, *v18, *v19;
    struct s_144a479a0_35 *v7;
    uint64_t v8, v9, v10, v11, v14, v22;
    bool v12;
    uint32_t v13;
    struct class_14638fe50 *v16;
    uint8_t v20;
    struct s_144a479a0_36 *v21;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x7d0_8 == 0) {
        a1->f0x7d0_8 = 1;
    }
    v1 = (struct s_144a479a0_32 *)a1->f0x10_64;
    v2 = (struct s_140e5ba30_1 *)sub_144f200a0(a1->f0x588_32);
    a1->f0x6e0_32 = ~(uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a02dc60 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_58);
    *(uint128_t *)(((char *)((void *)a1)) + 1680) = local_58;
    if (v2 != NULL) {
        sub_141a90b30(v1, v2, __noarg, __noarg);
    }
    v3 = (struct s_144a479a0_33 *)a1->f0x20_64;
    if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v3->f0xd0_32 & 0x7ff) == 387) {
            if ((a1->f0xd0_32 & 0xfe000000) == 0x14000000) {
                return;
            }
        }
    }
    v4 = ((char *)((void *)a1)) + 1376;
    v5 = ((char *)((void *)a1)) + 1400;
    a1->f0x63d_64 = a1->f0x56d_64;
    *(uint128_t *)(((char *)((void *)a1)) + 1584) = *(uint128_t *)v4;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1608)), ((struct s_1400028d0_0 *)(v5)));
    v6 = (struct s_144a479a0_34 *)a1->f0x6e8_64;
    a1->f0x660_64 = a1->f0x590_64;
    if (v6 == NULL || (v6->f0xd0_32 & 0x7ff) != 387) {
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((struct class_14638fe50 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                ((struct class_14638fe50 *)(v16))->ctor(((struct s_14048a690_39 *)(v4)));
                goto L_b25;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    v16 = (struct class_14638fe50 *)VCALL(v6, 4)(v6);
    v17 = ((char *)((void *)v16)) + 352;
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v4)), ((struct s_1401013c0_1 *)(v17)), 1.1920929e-7f) == 0) {
        v16->f0x16d_64 = a1->f0x56d_64;
        *(uint128_t *)v17 = *(uint128_t *)v4;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v16)) + 376)), ((struct s_1400028d0_0 *)(v5)));
        v16->f0x190_64 = a1->f0x590_64;
    }
    v18 = (struct s_144a479a0_34 *)a1->f0x6e8_64;
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 1);
        if (a1->f0x6e8_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v19 = (struct s_144a479a0_34 *)a1->f0x6e8_64;
            if (v19 != NULL) {
                sub_1452dfd90(v19, ((char *)((void *)a1)) + 1768);
            }
            a1->f0x6e8_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
L_b25:
    v20 = a1->f0x7ad_8;
    v16->f0x268_8 = v20;
    v21 = (struct s_144a479a0_36 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32))));
    if ((v21->f0x1f_8 & v20) != 0) {
        v22 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
    } else {
        v22 = sub_144a4aac0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    v16->f0x267_8 = v22;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
}
