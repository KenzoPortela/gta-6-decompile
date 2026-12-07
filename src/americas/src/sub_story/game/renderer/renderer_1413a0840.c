#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_140b97080.h"
#include "americas/src/sub_story/game/control/control_140bb7b00.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1160.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413a0840(uint64_t a1, float a2, float a3, float a4, uint32_t a5)
{
    void *v1, *v32, *v33, *v39;
    uint64_t v2, v8, v9, v13, v14, v15, v20, v24, v25, v27, v28, v30, v31, v34, v35, v38, v41, v42;
    struct s_1413a0840_35 *v3, *v6, *v19, *v22, *v36;
    struct s_1413a0840_36 *v4;
    uint16_t v5, v10, v12, v18;
    uint8_t v7, v21, v23;
    uint32_t v11, v17;
    struct s_1413a0840_39 *v16;
    struct s_1413a0840_43 *v26;
    struct s_1413a0840_44 *v29;
    struct s_1413a0840_46 *v37;
    int64_t v40;
    uint8_t local_168[61];
    uint8_t local_128[48];
    uint8_t local_f8[60];
    uint8_t local_b8[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    sub_144fc6a50(v3, 1, g_1495890a8 + ((int64_t)*(int32_u *)&g_149589110 << 3), 1);
    sub_144fc69b0(v3, 0, 1, 0);
    v3->f0x1237c_8 = 1;
    v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
    v3->f0x121a4_8 = 1;
    sub_1450a5e80(v3, 0, 0, 0, 255);
    v4 = *(ptr_u *)&g_149588b80;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = v4->f0x2_16;
    v6 = *(ptr_u *)v2;
    if (v6->f0x1236e_16 != v5) {
        v6->f0x1236e_16 = v5;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ee_16 != v5) << 20) | (v6->f0x12520_64 & 0xffffffffffefffff);
    }
    v7 = v4->f0x4_8;
    if (v6->f0x1236c_8 != v7) {
        v6->f0x1236c_8 = v7;
        v8 = v6->f0x12520_64;
        if (v6->f0x123ec_8 == v7) {
            v9 = v8 & 0xfffffffffff7ffff;
        } else {
            v9 = v8 | 0x80000;
        }
        v6->f0x12520_64 = v9;
    }
    v10 = v4->f0x0_16;
    if (v6->f0x12378_16 != v10) {
        v6->f0x12378_16 = v10;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
    }
    v11 = a5;
    v12 = *(uint16_u *)&g_1487a0168;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = (uint64_t)v6 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != a1) {
            *(uint64_u *)v14 = a1;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v6, v12, 0);
            *(uint16_u *)((void *)v6 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(int32_u *)&g_149589110;
    *(uint32_u *)&local_128[44] = 0;
    *(v256_u *)&local_128[12] = v256(0, 0, 0, 0);
    v16 = *(ptr_u *)(g_1495890a8 + (v15 << 3));
    v17 = (uint32_t)*(uint16_u *)(v16->f0x8_64 + 56) >> ((v16->f0x12_8 >> 1) & 0xf);
    *(float_u *)local_128 = 1.0f / (float)(int32_t)(v17 + (v17 == 0));
    *(float_u *)&local_128[4] = a4;
    *(uint32_u *)&local_128[8] = v11;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint16_u *)&g_1487a016e;
    if (v18 != 0) {
        v19 = *(ptr_u *)v2;
        v20 = (uint32_t)v18 >> 2;
        sub_144da8e20(v19, v18, sub_144e3d460(v19, v18, local_128, 48));
        *(uint16_u *)((void *)v19 + (v20 << 1) + 0x70c0) = 0;
    }
    v21 = *(uint8_t *)&g_146b4e14c;
    if (v21 != 255) {
        sub_1413a0fd0(v21, 0);
        *(uint32_u *)local_f8 = 0;
        sub_1413a1160(-1.0f, 1.0f, 1.0f, -1.0f, 0, 0, 0x3f800000, local_f8);
        sub_140bb7b00();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(ptr_u *)v2;
        v23 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v22->f0x1237c_8 = 0;
        v24 = (int64_t)*(int32_u *)&g_14958910c << 5;
        v25 = v24 + (uint64_t)g_1495890d0;
        v26 = (void *)g_1495890b8 + v24;
        *(uint8_t *)v25 = 1;
        if (v23 == 0) {
            sub_1455db994();
            v22 = *(ptr_u *)v2;
        }
    } else {
        v22 = *(ptr_u *)v2;
        v22->f0x1237c_8 = 0;
        v27 = (int64_t)*(int32_u *)&g_14958910c << 5;
        v25 = v27 + (uint64_t)g_1495890d0;
        *(uint8_t *)v25 = 1;
        v26 = (void *)g_1495890b8 + v27;
    }
    v28 = v26->f0x8_64;
    if (v28 != 0 && *(uint8_t *)v25 == 1) {
        v29 = (struct s_1413a0840_44 *)v26->f0x0_64;
        if (v29 != NULL) {
            if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v22->f0x121a4_8 = 1;
                *(uint32_u *)local_f8 = 0xffffffff;
                *(uint16_u *)&local_f8[4] = 0xffff;
                sub_144dbce00(v22, 0, v29, local_f8, 280);
                v29 = (struct s_1413a0840_44 *)v26->f0x0_64;
                v28 = v26->f0x8_64;
            }
        }
        v22->f0x121a4_8 = 1;
        *(uint32_u *)local_f8 = 0;
        *(ptr_u *)&local_f8[8] = v29;
        *(uint32_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = v28;
        *(uint32_u *)&local_f8[56] = 0xffffffff;
        *(uint64_u *)&local_f8[16] = 0;
        *(uint32_u *)&local_b8[56] = 0xffffffff;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_f8[48] = 0;
        *(uint64_u *)&local_f8[24] = 0xffffffffffffffff;
        *(uint128_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[48] = 0;
        *(uint64_u *)&local_b8[24] = 0xffffffffffffffff;
        sub_1452dd400(v22, local_b8, local_f8);
        *(uint8_t *)v25 = 0;
    }
    v30 = *(int32_u *)&g_14958910c;
    *(uint128_u *)&local_168[12] = 0;
    *(uint128_t *)local_168 = 0;
    *(uint128_t *)&local_168[32] = 0;
    *(uint128_u *)&local_168[44] = 0;
    *(uint8_t *)&local_168[60] = 1;
    v31 = v30 << 5;
    v32 = (void *)g_1495890b8 + v31;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = (void *)g_1495890c0 + v31;
    v34 = *(uint64_u *)v33;
    if (v34 == 0) {
        v33 = v32;
    } else {
        v35 = v31 + (uint64_t)g_1495890d0;
        if (*(uint8_t *)v35 == 1) {
            v36 = *(ptr_u *)v2;
            v37 = *(ptr_u *)v32;
            if (v37 != NULL) {
                if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v36->f0x121a4_8 = 1;
                    *(uint32_u *)local_f8 = 0xffffffff;
                    *(uint16_u *)&local_f8[4] = 0xffff;
                    sub_144dbce00(v36, 0, v37, local_f8, 280);
                    v37 = *(ptr_u *)v32;
                    v34 = *(uint64_u *)v33;
                }
            }
            v36->f0x121a4_8 = 1;
            *(uint32_u *)local_f8 = 0;
            *(ptr_u *)&local_f8[8] = v37;
            *(uint32_u *)local_b8 = 0;
            *(uint64_u *)&local_b8[8] = v34;
            *(uint32_u *)&local_f8[56] = 0xffffffff;
            *(uint64_u *)&local_f8[16] = 0;
            *(uint32_u *)&local_b8[56] = 0xffffffff;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint128_u *)&local_f8[32] = 0;
            *(uint64_u *)&local_f8[48] = 0;
            *(uint64_u *)&local_f8[24] = 0xffffffffffffffff;
            *(uint128_u *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[48] = 0;
            *(uint64_u *)&local_b8[24] = 0xffffffffffffffff;
            sub_1452dd400(v36, local_b8, local_f8);
            *(uint8_t *)v35 = 0;
        }
    }
    *(uint64_u *)&local_168[48] = *(uint64_u *)v33;
    *(uint32_u *)&local_168[56] = 0;
    *(uint8_t *)&local_168[60] = 1;
    if ((uint8_t)sub_145121690(local_168) == 0) {
        v38 = *(uint32_u *)&g_146b4e148;
        *(uint64_u *)(g_1497df868 + (v38 << 3)) = 0;
    } else {
        *(uint64_u *)(g_1497df868 + ((uint64_t)*(uint32_u *)&g_146b4e148 << 3)) = *(uint64_u *)local_168;
        v39 = (void *)g_1495890b8 + ((int64_t)*(int32_u *)&g_14958910c << 5);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140b97080(v39, *(uint64_u *)v2, local_168);
        v38 = *(uint32_u *)&g_146b4e148;
    }
    v40 = *(uint64_u *)&g_14958910c;
    v41 = v40 >> 32 << 3;
    *(float_u *)(g_1495890fc + v41) = a2;
    *(float_u *)(g_149589100 + v41) = a3;
    v42 = *(uint64_u *)(g_1495890fc + ((int64_t)(int32_t)v40 << 3));
    *(uint64_u *)&g_14958910c = ~(uint128_t)(uint64_t)v40 & u128(0x100000001, 0x100000001);
    *(uint64_u *)(g_14877ded0 + (v38 << 3)) = v42;
    return;
}
