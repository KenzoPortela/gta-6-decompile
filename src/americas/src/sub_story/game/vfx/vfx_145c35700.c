#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c35700.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a392a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d87290.h"
#include "americas/src/sub_story/game/frontend/frontend_14580cd40.h"
#include "americas/src/sub_story/game/animation/animation_145bacca0.h"
#include "americas/src/sub_story/game/task/ai_145c523d0.h"

void class_1465eafb0__vf6(uint64_t a1, struct s_145c35700_1 *a2)
{
    struct s_145c35740_1 *v1;
    struct s_145c35740_0 *v2;
    uint64_t v3;
    struct s_145c35740_3 *v4;
    uint128_t local_18;

    v1 = (struct s_145c35740_1 *)a2->f0x8_64;
    v2 = (struct s_145c35740_0 *)a2->f0x0_64;
    v3 = a2->f0x10_64;
    v4 = (struct s_145c35740_3 *)a2->f0x18_64;
    local_18 = *(uint128_t *)((void *)a2 + 32);
    sub_145c35740(v2, v1, &local_18, v4, v3);
    return;
}

void sub_145c35740(struct s_145c35740_0 *a1, struct s_145c35740_1 *a2, struct s_145c35740_2 *a3, struct s_145c35740_3 *a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v13, v14, v15, v17, v25, v26, v27, v28, v41, v44, v45, v46, v53;
    struct s_145c35740_32 *v2;
    uint64_t v5, v16, v21, v22, v40, v49, v50, v52;
    struct s_145c35740_33 *v6;
    float v7, v8, v10, v23, v35, v36, v38, v47, v51, v54, v55, v56, v58;
    uint128_t v9, v11, v18, v19, v31, v34, v37, v39, v43, v57;
    struct s_145c35740_38 *v12;
    struct s_145c35740_36 *v20, *v33, *v48;
    bool v24;
    uint8_t v29;
    struct s_145c35740_34 *v30;
    struct s_145c35740_35 *v32;
    struct s_145c35740_37 *v42;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_110;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x78_32;
    v2 = (struct s_145c35740_32 *)a5;
    v3 = a2->f0x18_32;
    v4 = a2->f0x1c_32;
    if (v2->f0x8_32 != v3 || v2->f0xc_32 != v4) {
        v2->f0x8_32 = v3;
        v2->f0xc_32 = v4;
    }
    v2->f0x10_32 = v1;
    v5 = sub_14013d470(a1->f0x1c_32);
    v6 = (struct s_145c35740_33 *)sub_141a392a0(a1);
    v7 = a4->f0x98_f32 - v6->f0x6c_f32;
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    if (v1 != 2 || (uint32_t)v5 != 2) {
        v12 = (struct s_145c35740_38 *)sub_1415707a0(a1, a4->f0xac_32);
        if (v12 == NULL) {
            v12 = (struct s_145c35740_38 *)sub_141a392a0(a1);
        }
        v13 = a2->f0xc_32;
        if (v13 < 2) {
            v14 = v2->f0x14_32;
        } else {
            v15 = ((uint32_t)a2->f0x25_8 >> 1) & 1;
            v16 = v15 + (uint64_t)-((uint32_t)((*(uint8_t *)(a2->f0x10_64 + ((v15 << 5) + ((uint64_t)v15 << 1)) + 33) >> 1) ^ v12->f0x14c_8) & 1);
            v17 = v16 + 2;
            v2->f0x14_32 = v17;
            v14 = v17;
        }
        local_d8 = *(uint128_t *)a3;
        v18 = v12->f0x48_64;
        local_e8 = v_shuffle32x4(v18, v18, 0, 1, 4, 4);
        v19 = v12->f0x6c_32;
        v20 = (struct s_145c35740_36 *)a2->f0x10_64;
        local_110 = v14;
        local_118 = v11;
        local_120 = (uint64_t)&local_d8;
        local_128 = (uint64_t)&local_e8;
        v21 = v13;
    } else {
        v22 = sub_1412eed00(a1, 0);
        v23 = a3->f0x8_f32;
        local_100 = v22;
        v24 = (a2->f0x25_8 & 2) == 0;
        v25 = 2 - (uint32_t)v24;
        if (as_f32(as_u32(v23) & 0x7fffffff) > 6.2831855f) {
            v26 = a2->f0xc_32;
            v27 = 3 - (uint32_t)v24;
            if (v27 >= v26) {
                v28 = v26;
                v29 = 0;
            } else {
                v29 = ((v23 > 0.0f) ^ *(uint8_t *)(a2->f0x10_64 + (((uint64_t)v25 << 5) + ((uint64_t)v25 << 1)) + 33)) & 1;
                v28 = v26;
            }
        } else {
            v28 = a2->f0xc_32;
            v29 = 0;
        }
        if (!v24 && v29 == 0 && v25 < v28) {
            v30 = (struct s_145c35740_34 *)sub_141a392a0(a1);
            v31 = v_fadd32x4((uint128_t)v30->f0x124_64, (uint128_t)v30->f0x12c_64);
            v32 = (struct s_145c35740_35 *)sub_141a392a0(a1);
            v33 = (struct s_145c35740_36 *)a2->f0x10_64;
            v34 = v_fadd32x4(v31, (uint128_t)v32->f0x48_64);
            v35 = ((float)(int32_t)(uint32_t)v33->f0x4a_16 - (float)(int32_t)(uint32_t)v33->f0x28_16) * 9.5875264e-5f;
            v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v37 = fmodf(v36 + v35, 6.2831855f);
            v38 = as_f32((uint32_t)v37) - v36;
            local_a8 = v_shuffle32x4(v34, v34, 0, 1, 4, 4);
            v39 = (uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
            local_f8 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v40 = sub_14580cd40(a1, a4, &local_f8, &local_a8);
            v29 = ((v33->f0x65_8 & 2) >> 1) ^ (uint8_t)v40;
        }
        if (v29 != 0) {
            v2->f0x33_8 = 1;
            v41 = 3 - (uint32_t)v24;
        } else {
            v41 = v25;
        }
        v2->f0x14_32 = v41;
        v42 = (struct s_145c35740_37 *)local_100;
        local_b8 = *(uint128_t *)a3;
        v43 = v42->f0x48_64;
        local_c8 = v_shuffle32x4(v43, v43, 0, 1, 4, 4);
        v19 = v42->f0x6c_32;
        v20 = (struct s_145c35740_36 *)a2->f0x10_64;
        local_128 = (uint64_t)&local_c8;
        local_110 = v41;
        local_118 = v11;
        local_120 = (uint64_t)&local_b8;
        v21 = v28;
    }
    sub_145c52f20(v21, v20, v2, v19, local_128, local_120, local_118, local_110);
    if (v2->f0x30_8 == 0) {
        v44 = v2->f0x14_32;
        v45 = a2->f0xc_32;
        v46 = v45 < v44 ? v45 : v44;
        if (v46 == 0) {
            v47 = 0.0f;
        } else {
            v48 = (struct s_145c35740_36 *)a2->f0x10_64;
            v49 = ((uint64_t)v46 << 5) + ((uint64_t)v46 << 1);
            v50 = 0;
            v51 = 0.0f;
            do {
                v52 = v50 + 34;
                v47 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)((void *)v48 + v50 + 20), 0.003529412f, v51 + 0.1f);
                v50 = v52;
                v51 = v47;
            } while (v49 != v50);
        }
        v2->f0x20_f32 = v47;
    }
    v2->f0x31_8 = 1;
    if (v2->f0x32_8 != 1) {
        v53 = 0;
    } else {
        v54 = a4->f0x98_f32;
        if (v54 != 3.4028235e38f) {
            v55 = *(float_u *)(sub_141a392a0(a1) + 108) - v54;
            v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v57 = fmodf(v56 + v55, 6.2831855f);
            v58 = as_f32((uint32_t)v57) - v56;
            v53 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v58 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v57, as_u32(v58), 0, 32));
        } else {
            v53 = 0;
        }
    }
    v2->f0x28_32 = v53;
    return;
}
