#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dc0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

int8_t sub_1415dc0b0(struct class_1462f70a0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v6, v7, v8, v11, v39;
    uint32_t v3, v5, v12, v38, v40;
    uint128_t v4, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35;
    uint8_t v9, v10;
    struct s_1415dc0b0_32 *v13;
    void *v15;
    float v36, v37;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0x23d_8 == 1) {
        v1 = sub_144e6ea40(*(uint32_u *)(a1->f0xb0_64 + 156));
        if (v1 != 0) {
            v2 = sub_140066b50(sub_144e6e9f0(v1), 0x11fa70530);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                *(uint128_t *)a4 = *(uint128_t *)((void *)a1 + 432);
                return 1;
            }
        }
    }
    v3 = a1->f0x140_32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 100.0f), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) + 2.0f), 0, 32), 0x41200000), 0x41200000);
    if (v3 == 0) {
        local_98 = *(uint128_t *)a3;
        v5 = (uint32_t)sub_1415dc3d0(a1, v4, &local_98);
        a1->f0x140_32 = v5;
        v6 = v5;
    } else {
        v6 = v3;
    }
    v7 = sub_140255b50(v6);
    if ((uint32_t)v7 == 1) {
        local_78 = *(uint128_t *)a3;
        v8 = sub_1415dc700(a1, &local_78);
        if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
            v9 = 0;
        } else {
            a1->f0x140_32 = 0;
            v9 = 1;
        }
        a1->f0x23d_8 = v9;
        local_a8 = *(uint128_t *)a3;
        v7 = sub_1415dc3d0(a1, v4, &local_a8);
        a1->f0x140_32 = v7;
    }
    v10 = a1->f0x23f_8;
    v2 = (v7 & 0xffffffffffffff00) | v10;
    if (__builtin_expect(!!(a1->f0x23e_8 == 1), 0)) {
        if (v10 == 0) {
            v11 = 448;
            v2 = 360;
            *(uint128_t *)((void *)a1 + 432) = *(uint128_t *)((void *)a1 + v11);
            v12 = *(uint32_u *)((void *)a1 + v2);
            a1->f0x164_32 = v12;
        } else {
            v13 = (struct s_1415dc0b0_32 *)a1->f0xb0_64;
            local_b8 = *(uint128_t *)((void *)v13 + 112);
            sub_144dc3790(&local_b8, &local_88);
            v14 = *(uint128_t *)((void *)v13 + 80);
            v2 = (uint64_t)a1 + 448;
            v15 = (void *)a1 + 464;
            v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
            v21 = v_fmul32x4(v20, v14);
            v22 = v_fmuladd32x4(v_fneg32x4(v14), v20, u128(0x8000000080000000, 0x8000000080000000));
            v23 = local_88;
            v24 = v_fsub32x4(*(uint128_t *)v2, v23);
            v25 = v_fsub32x4(*(uint128_t *)v15, v23);
            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = rsqrtps(v30);
            v33 = rsqrtps(v31);
            v34 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v24), v22), v21);
            v35 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v25), v22), v21);
            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            *(uint128_t *)((void *)a1 + 432) = *(uint128_t *)(v36 >= v37 ? v2 : (uint64_t)v15);
            v38 = *(uint32_u *)((void *)a1 + ((uint64_t)!(v36 >= v37) << 2) + 360);
            a1->f0x164_32 = v38;
        }
    } else if (v10 != 0) {
        v39 = 464;
        v2 = 364;
        *(uint128_t *)((void *)a1 + 432) = *(uint128_t *)((void *)a1 + v39);
        v40 = *(uint32_u *)((void *)a1 + v2);
        a1->f0x164_32 = v40;
    }
    if (__builtin_expect(!!(a1->f0x23d_8 != 1), 0)) {
        return 0;
    }
    *(uint128_t *)a4 = *(uint128_t *)((void *)a1 + 432);
    return 1;
}

int32_t sub_1415dc3d0(struct class_1462f70a0 *a1, uint128_t a2, void *a3)
{
    struct s_1415dc3d0_32 *v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1415dc3d0_33 *v3;
    float v5, v15;
    uint32_t v16;
    uint128_t local_e8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[76];

    v1 = (struct s_1415dc3d0_32 *)a1->f0xb0_64;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_1415dc3d0_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0x3f000000;
    } else {
        v5 = v3->f0xa48_f32;
        v4 = (uint128_t)as_u32(v5 + v5);
    }
    local_c8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_c8, &local_e8);
    v6 = *(uint128_t *)((void *)a1 + 512);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))), 0)) {
        v9 = v_fmuladd32x4(v6, u128(0x4040000040400000, 0x4040000040400000), v2);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), v2);
    }
    v14 = (uint32_t)a2;
    *(uint128_t *)((void *)a1 + 336) = v_fmuladd32x4(v2, v_shuffle32x4(v14, v14, 0, 0, 0, 0), local_e8);
    v15 = f32_max_x86(as_f32((uint32_t)as_u128(tanf(0.3f))) * as_f32((uint32_t)a2), 0.5f);
    a1->f0x160_32 = 0x3e800000;
    *(uint8_t *)local_b8 = 1;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint8_t *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[20] = 0;
    *(uint128_u *)&local_b8[40] = 0;
    *(uint32_u *)&local_b8[56] = 0;
    *(uint64_u *)&local_b8[60] = 0x4040000040400000;
    *(uint8_t *)&local_b8[68] = 1;
    v16 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_b8[72] = 0x41200000;
    a1->f0x12c_32 = v16;
    local_d0 = v2;
    return sub_1415dc5c0(&local_e8, &local_d0, a2, insert128(v4, as_u32(as_f32((uint32_t)v4) + v15), 0, 32), local_b8);
}

int32_t sub_1415dc5c0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a1;
    return sub_1415dc5f0(&local_18, a2, a3, a4, v1);
}

int32_t sub_1415dc5f0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    struct class_146526470 *v1;
    struct s_1415dc5f0_32 *v2;
    uint32_t v3, v4, v5;
    struct s_1415dc5f0_33 *v6;
    uint64_t v7;
    uint8_t v8;
    uint64_t local_60;

    if (*(uint8_t *)&g_1491c1bc9 == 1) {
        v1 = *(ptr_u *)&g_1491f9028;
        if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   != 0) {
            v2 = (struct s_1415dc5f0_32 *)a5;
            v3 = v2->f0x38_32;
            v4 = atomic_add32((uint64_t)&g_1491ccf40, 1);
            v5 = v4 + 1;
            v6 = (struct s_1415dc5f0_33 *)v1->vt->vf4(v1);
            if (v6 != NULL) {
                v6->f0x8_32 = v5;
                v6->f0x28_32 = v3;
                v7 = sub_14117de10(a1, a2, a3, a4, 0x3e800000, v2, v6);
                v6->f0x108_32 = 0x3f000000;
                v8 = atomic_cas8((uint64_t)&v6->f0xcd_8, 1, 2);
                sub_14516b880(&local_60);
                sub_140256540(*(uint64_u *)local_60, v6);
                sub_14516b870();
                sub_1402564f0();
                return v7;
            }
        }
    }
    return 0;
}

int32_t sub_1415dc700(struct class_1462f70a0 *a1, void *a2)
{
    float v1, v39, v40, v43, v56, v57, v69;
    struct s_1415dc700_33 *v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v70;
    uint32_t v5;
    uint8_t v6, v7;
    uint8_t local_3be;
    uint8_t local_3bd;
    uint32_t local_3bc;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint32_t local_358;
    uint128_t local_2d8;

    if ((uint32_t)sub_140255b50(a1->f0x140_32) != 1) {
        return 0;
    }
    local_398 = 0;
    local_3bd = 0;
    local_3be = 0;
    local_3a8 = 0;
    local_3b8 = 0;
    local_3bc = 0;
    if (__builtin_expect(!!((uint32_t)sub_1415dce10(a1->f0x140_32, &local_398, &local_3bc, &local_358, &local_2d8, &local_3bd, &local_3a8, &local_3be, &local_3b8) != 0), 1)) {
        return 0;
    }
    v1 = as_f32(local_358);
    if (v1 == 3.4028235e38f) {
        return 0;
    }
    v2 = (struct s_1415dc700_33 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v2 == NULL) {
        v3 = 0x3e800000;
    } else {
        v3 = v2->f0xa48_32;
    }
    v4 = local_398;
    v5 = local_3bc;
    local_368 = *(uint128_t *)a2;
    local_388 = v4;
    a1->f0x23c_8 = (uint8_t)sub_1415dcf80(a1, &local_368, &local_388, v3, v5, &local_358, &local_2d8);
    a1->f0x16c_32 = 0x7f7fffff;
    a1->f0x164_64 = 0x7f7fffff7f7fffff;
    v6 = local_3bd;
    v7 = local_3be;
    if (v6 != 0 || (v7 & 1) != 0) {
        a1->f0x23e_8 = v6;
        a1->f0x23f_8 = v7;
        v8 = v_fsub32x4(local_2d8, v4);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), *(uint128_t *)a2);
        sub_144f7ac60(&local_378);
        v14 = local_378;
        v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v17 = v_fmul32x4(v13, v13);
        v18 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
        if (v6 != 0) {
            v19 = v_fmuladd32x4(v18, u128(0xbe800000be800000, 0xbe800000be800000), local_3a8);
            v20 = v_fsub32x4(v19, v4);
            v21 = v_fmul32x4(v20, v20);
            v22 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v13, v20);
            v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
            v30 = v_fmul32x4(v27, v27);
            v31 = v_fmuladd32x4(v_fmul32x4(v30, v30), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v32 = rsqrtps(v29);
            v33 = v_shuffle32x4(v21, 0, 0, 1, 2, 7);
            v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v29);
            v35 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v16, v_shuffle32x4(v20, v20, 1, 2, 4, 7))));
            v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v37 = v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v31), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v34));
            v38 = v_select32x4(v_shuffle64x2(v35, v35, 1, 3), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            v41 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
            v42 = tanf(f32_max_x86(as_f32((uint32_t)(v38 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v38)));
            v43 = as_f32((uint32_t)v41) * as_f32((uint32_t)v42);
            a1->f0x168_32 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), insert128(v42, as_u32(f32_fma(-as_f32((uint32_t)v41), as_f32((uint32_t)v42), -0.0f)), 0, 32), insert128(v41, as_u32(v43), 0, 32));
            v44 = (uint128_t)as_u32(as_f32((uint32_t)v3) + 0.1f);
            *(uint128_t *)((void *)a1 + 448) = v_fmuladd32x4(v18, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v19);
        }
        if (__builtin_expect(!!((v7 & 1) != 0), 0)) {
            v45 = v_fmuladd32x4(v18, u128(0x3e8000003e800000, 0x3e8000003e800000), local_3b8);
            v46 = v_fsub32x4(v45, v4);
            v47 = v_fmul32x4(v46, v46);
            v48 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = rsqrtps(v49);
            v51 = v_fmul32x4(v13, v46);
            v52 = v_shuffle32x4(v47, 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v16, v_shuffle32x4(v46, v46, 1, 2, 4, 7))));
            v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
            v57 = as_f32(rsqrtss(as_u32(v56)));
            v58 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v_shuffle32x4(v55, v55, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v59 = v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v60 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59);
            v61 = rsqrtps(v60);
            v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60);
            v63 = v_fmul32x4(v58, v58);
            v64 = v_fmuladd32x4(v_fmul32x4(v63, v63), v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v65 = v_select32x4(v58, v_fmuladd32x4(v_fneg32x4(v64), v62, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v64, v62));
            v66 = v_select32x4(v_shuffle64x2(v54, v54, 1, 3), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
            v67 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v56), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v57 * v57 * v56, -0.5f, 0.5f), v57, v57) * v56), 0, 32);
            v68 = tanf(f32_max_x86(as_f32((uint32_t)(v66 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v66)));
            v69 = as_f32((uint32_t)v67) * as_f32((uint32_t)v68);
            a1->f0x16c_32 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(v69 < 0.0f), 0, 32), insert128(v68, as_u32(f32_fma(-as_f32((uint32_t)v67), as_f32((uint32_t)v68), -0.0f)), 0, 32), insert128(v67, as_u32(v69), 0, 32));
            v70 = (uint128_t)as_u32(as_f32((uint32_t)v3) + 0.1f);
            *(uint128_t *)((void *)a1 + 464) = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v45);
        }
    } else if (*(uint32_u *)&g_14abbef40 > a1->f0x11c_32) {
        return 0;
    }
    return 1;
}

int32_t sub_1415dce10(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    return sub_1415dce20(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

int32_t sub_1415dce20(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v11, *v12, *v17, *v19;
    struct s_1415dce20_32 *v7, *v9;
    uint64_t v10;
    uint8_t v13;
    bool v14;
    uint32_t v15;
    int32_t v16;
    int64_t v18;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    if (a1 == 0) {
        return 19;
    }
    v6 = *(ptr_u *)&g_1491f9028;
    v7 = v6 + 480;
    v8 = v6 + 340;
    v9 = v7;
    v10 = 0;
    for (;;) {
        v11 = (void *)v9 - 440;
        if (*(uint32_u *)v11 == a1) break;
        if (v10 == 0xfffffffffffe7640) {
            return 19;
        }
        v9 = (void *)v9 + 1600;
        v10 = v10 - 1600;
    }
    v12 = (void *)v9 - 243;
    v13 = atomic_cas8((uint64_t)v12, 5, 6);
    v14 = v13 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v14 ? 5 : (uint64_t)v13) - 5) > 1), 0)) {
        v15 = 21;
    } else {
        v15 = *(uint32_u *)((void *)v9 - 424);
        *(uint128_t *)a2 = *(uint128_t *)((void *)v9 - 224);
        *(uint8_t *)v2 = *(uint8_t *)((void *)v9 - 144);
        *(uint8_t *)v4 = *(uint8_t *)((void *)v9 - 143);
        *(uint128_t *)v3 = *(uint128_t *)((void *)v9 - 176);
        *(uint128_t *)v5 = *(uint128_t *)((void *)v9 - 160);
        v16 = v9->f0x42c_32;
        *(uint32_u *)a3 = v16;
        if (v16 >= 1) {
            v17 = v8 - v10;
            v18 = 0;
            v19 = (void *)v7 - v10;
            do {
                *(uint32_u *)(a4 + (v18 << 2)) = *(uint32_u *)v17;
                v18 = v18 + 1;
                *(uint128_t *)v1 = *(uint128_t *)v19;
                v17 = v17 + 4;
                v19 = v19 + 16;
                v1 = v1 + 16;
            } while (v18 < (int32_t)v9->f0x42c_32);
        }
        *(uint32_u *)v11 = 0;
        *(uint8_t *)v12 = 0;
        *(uint8_t *)((void *)v9 - 242) = 0;
        *(uint64_u *)((void *)v9 - 264) = 0x1ffff0001ffff;
    }
    return v15;
}

int8_t sub_1415dcf80(struct class_1462f70a0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v41;
    int32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v44, v45, v46, v47, v48, v49, v50, v51;
    float v20, v21, v22, v24, v38, v39, v42, v43, v52, v53;
    uint64_t v40;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a5;
    if (v3 < 3) {
        return 0;
    }
    v4 = *(uint128_t *)a2;
    v5 = v_fmul32x4(v4, v4);
    if (__builtin_expect(!!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), 1)) {
        return 0;
    }
    v6 = *(uint128_t *)v2;
    v7 = v_fsub32x4(v6, *(uint128_u *)a3);
    v8 = v_fmul32x4(v7, v7);
    if (!(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
        v4 = v7;
    }
    v9 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    v15 = v_fmuladd32x4(v14, u128(0x3e8000003e800000, 0x3e8000003e800000), v6);
    v16 = v_shuffle64x2(v15, v15, 1, 2);
    v17 = (uint128_t)as_u32(2.0f - a4);
    v18 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 336)), insert128(v16, as_u32(as_f32((uint32_t)v16) + 0.01f), 0, 32), 0, 1, 4, 3), v15);
    v19 = v_fmul32x4(v18, v18);
    v20 = f32_min_x86(0.15f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
    a1->f0x238_f32 = v20;
    if (v20 > 0.04f) {
        return 0;
    }
    v21 = *(float_u *)(v1 + 4);
    if (v21 == 3.4028235e38f) {
        return 0;
    }
    v22 = a1->f0x160_f32;
    v23 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(v2 + 16));
    v24 = v22 * v22 * 0.1f;
    v25 = v_fmul32x4(v23, v23);
    if (v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
        return 0;
    }
    v26 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_shuffle32x4(v23, 0, 0, 1, 6, 3);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v23);
    v38 = -as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
    v39 = f32_fma(v38, as_f32((uint32_t)v37), as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 7, 7)) * as_f32((uint32_t)v33));
    if (0.97f > f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39)) {
        return 0;
    }
    v40 = 2;
    v41 = v2 + 32;
    v42 = 0.0f;
    do {
        v43 = *(float_u *)(v1 + (v40 << 2));
        if (v43 == 3.4028235e38f) break;
        v44 = v_fsub32x4(*(uint128_t *)(v41 - 32), *(uint128_u *)v41);
        v45 = v_fmul32x4(v44, v44);
        if (v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) || (v46 = v_shuffle32x4(v44, 0, 0, 1, 6, 3), v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7), v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v50 = rsqrtps(v49), v51 = v_fcmp_olt32x4(0, v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v44), v52 = f32_fma(v38, as_f32((uint32_t)v51), as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 7, 7)) * as_f32((uint32_t)v33)), 0.97f > f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52))) break;
        if (((uint8_t)v40 & 1) == 0) {
            v53 = v22;
        } else {
            v53 = 0.0f;
        }
        v42 = v53 + v42;
        v40 = v40 + 1;
        v41 = v41 + 16;
    } while ((uint32_t)v3 != v40);
    return v42 + v42 >= 1.0f;
}
