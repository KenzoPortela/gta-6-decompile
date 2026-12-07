#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a40220.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1406b1d50.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/scene/scene_142137300.h"
#include "americas/src/sub_story/game/control/control_144cd5f70.h"
#include "americas/src/sub_story/game/control/control_144cd5f90.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/control/control_1455c96d0.h"

void sub_144a40220(struct s_144a40220_0 *a1, struct s_144a40220_1 *a2)
{
    struct s_144a40220_32 *v1;
    struct s_140b9df60_0 *v2;
    uint32_t v3, v5, v8, v9;
    struct s_144a40220_33 *v4, *v7;
    struct s_144a40220_1 *v6;

    sub_141396aa0(a1, a2);
    v1 = (struct s_144a40220_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 != NULL) {
        v2 = (struct s_140b9df60_0 *)v1->f0x50_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140bb6f70(a1->f0xac0_32, a1->f0xac4_32) != 0) {
                sub_140b9df60(v2, 0x520e0e3, a1->f0x4f0_64);
            }
            if (a1->f0x9d8_8 == 1) {
                sub_142137300((void *)a1 + 2496, a2);
            }
        }
    }
    if (a1->f0x4c0_64 == (uint64_t)a2) {
        sub_140747fe0((void *)a1 + 1224, a2);
        sub_144a40310(a2, (void *)a1 + 2812); return;
    }
    v3 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v4 = (struct s_144a40220_33 *)a2->f0x18_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
    }
    v6 = (struct s_144a40220_1 *)a1->f0x4c0_64;
    if (v6 != NULL) {
        v7 = (struct s_144a40220_33 *)v6->f0x18_64;
        v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
        if (v7 != NULL) {
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
    }
    a1->f0x4c0_64 = (uint64_t)a2;
    sub_140747fe0((void *)a1 + 1224, a2);
    sub_144a40310(a2, (void *)a1 + 2812); return;
}

void sub_144a40310(struct s_144a40310_0 *a1, void *a2)
{
    uint64_t v1, v11, v16, v17, v26;
    uint32_t v2, v3, v12, v20, v24;
    struct s_1455c96d0_0 *v4;
    struct s_144a40310_32 *v5;
    int32_t v6, v7, v14, v15, v22, v23, v25, v29, v30;
    struct s_144a40310_33 *v8;
    int64_t v9, v10, v18, v19;
    struct s_144a40310_34 *v13;
    struct s_144a40310_35 *v21;
    void *v27;
    uint128_t v28;
    uint8_t local_d0[56];

    *(ptr_u *)&local_d0[48] = a2;
    *(uint32_u *)a2 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(g_1467237d0 + v1);
        if ((uint8_t)sub_144cd5f70(v2) == 0) goto continue_b17;
        v4 = (struct s_1455c96d0_0 *)a1->f0x40_64;
        if ((int32_t)sub_1455c96d0(v4, v3) < 1) goto continue_b17;
        *(ptr_u *)local_d0 = v4;
        *(uint64_u *)&local_d0[8] = 0xffffffff;
        *(uint64_u *)&local_d0[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_d0[24] = 0;
        *(uint64_u *)&local_d0[32] = 0x3f80000000000000;
        *(uint32_u *)&local_d0[40] = v3;
        sub_144dd6e40(local_d0);
        v5 = *(ptr_u *)local_d0;
        v6 = v5->f0x1c_32 & 0x7fffffff;
        v7 = *(uint32_u *)&local_d0[8];
        if (((v7 >= v6) | (v7 < *(int32_u *)&local_d0[16])) != 0) {
            v8 = NULL;
        } else {
            v9 = (int32_t)(v7 + *(uint32_u *)&local_d0[12]);
            v10 = v9 / (uint32_t)v6;
            if ((int32_t)v10 != v10) __trap("de");
            v11 = v5->f0x20_64;
            v8 = (struct s_144a40310_33 *)((uint64_t)(uint32_t)(v9 % (uint32_t)v6) * 80 + (v11 != 1 ? v11 + (uint64_t)v5 + 32 : 0));
        }
        if (!(0.01f > v8->f0x48_f32)) goto continue_b17;
        v12 = (uint32_t)sub_144cd5f90(v2, 2);
        *(uint64_u *)local_d0 = a1->f0x40_64;
        *(uint64_u *)&local_d0[8] = 0xffffffff;
        *(uint64_u *)&local_d0[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_d0[24] = 0;
        *(uint64_u *)&local_d0[32] = 0x3f80000000000000;
        *(uint32_u *)&local_d0[40] = v12;
        sub_144dd6e40(local_d0);
        v13 = *(ptr_u *)local_d0;
        v14 = v13->f0x1c_32 & 0x7fffffff;
        v15 = *(uint32_u *)&local_d0[8];
        if (((v15 >= *(int32_u *)&local_d0[16]) & (v15 < v14)) == 0) goto continue_b17;
        v16 = v13->f0x20_64;
        v17 = (uint64_t)&v13->f0x20_64 + v16;
        if (((v17 == 0) | (v16 == 1)) != 0) goto continue_b17;
        v18 = (int32_t)(v15 + *(uint32_u *)&local_d0[12]);
        v19 = v18 / (uint32_t)v14;
        if ((int32_t)v19 != v19) __trap("de");
        v20 = *(uint32_u *)(v17 + (uint64_t)(uint32_t)(v18 % (uint32_t)v14) * 80 + 72);
        *(uint64_u *)local_d0 = a1->f0x40_64;
        *(uint64_u *)&local_d0[8] = 0xffffffff;
        *(uint64_u *)&local_d0[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_d0[24] = 0;
        *(uint32_u *)&local_d0[32] = v20;
        *(uint32_u *)&local_d0[36] = v20;
        *(uint32_u *)&local_d0[40] = v12;
        sub_144dd6e40(local_d0);
        v21 = *(ptr_u *)local_d0;
        v22 = v21->f0x1c_32 & 0x7fffffff;
        v23 = *(uint32_u *)&local_d0[8];
        if (((v23 >= v22) | (v23 < *(int32_u *)&local_d0[16])) != 0) goto continue_b17;
        v24 = v23;
        v25 = v22;
        for (;;) {
            v26 = v21->f0x20_64;
            if (v26 == 1) break;
            if (v26 == 0xffffffffffffffe0 - (uint64_t)v21) break;
            v27 = (void *)v21 + 32 + v26 + (uint64_t)(uint32_t)((int32_t)(v24 + *(uint32_u *)&local_d0[12]) % v25) * 80;
            v28 = sub_1406b4690(v8, 1);
            if (as_f32((uint32_t)sub_1406b2880(v27)) * as_f32((uint32_t)v28) > 0.5f) {
                *(uint32_u *)*(uint64_u *)&local_d0[48] = v3;
                break;
            }
            sub_14549f490(local_d0);
            v29 = *(uint32_u *)&local_d0[8];
            if (v29 < *(int32_u *)&local_d0[16]) break;
            v21 = *(ptr_u *)local_d0;
            v30 = v21->f0x1c_32 & 0x7fffffff;
            if (v29 >= v30) break;
            v24 = v29;
            v25 = v30;
        }
    continue_b17:
        v1 = v1 + 4;
        v2 = v2 + 1;
    } while (v1 != 52);
    return;
}
