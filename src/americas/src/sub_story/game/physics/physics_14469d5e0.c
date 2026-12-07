#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14469d5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_14469d5e0(struct class_146660a50 *a1, struct s_14469d5e0_1 *a2)
{
    uint32_t v1;
    struct s_14469d5e0_34 *v2;
    struct s_14469d5e0_35 *v3;
    uint64_t v4;
    uint8_t v5, v7;
    bool v6;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        sub_14546c910(a1, 0); return;
    }
    if (a1->f0xd4_f32 > 4.0f) {
        sub_14546c910(a1, 0); return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(v1) + 1640) + 32);
    if (v2 != NULL && v2->f0x68_32 != 0) {
        v3 = (struct s_14469d5e0_35 *)v2->f0x20_64;
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 269) {
            v4 = sub_1402648b0(sub_144e6e9f0(sub_144e6ea40(v1)), 0x6e2a4a53);
            v5 = a1->f0x33c_8;
            v6 = (uint32_t)v4 == 4;
            a1->f0x33c_8 = (v5 & 0xfb) | (uint8_t)(v6 ? (uint32_t)v4 : (uint32_t)(v5 & 4));
            v7 = v6;
            if (__builtin_expect(!!(v7 != 0 || (a1->f0x33c_8 & 4) == 0), 0)) {
                sub_14469d710(a1, a2); return;
            }
            sub_14546c910(a1, 0); return;
        }
    }
    v7 = 0;
    if (v7 != 0 || (a1->f0x33c_8 & 4) == 0) {
        sub_14469d710(a1, a2); return;
    }
    sub_14546c910(a1, 0); return;
}

void sub_14469d6d0(struct class_146660a50 *a1)
{
    if (a1->f0x354_32 == 1) {
        sub_145436af0((void *)a1 + 832);
    }
    a1->f0x33c_8 = (a1->f0x33c_8 & 0xf9) | 2;
    return;
}

void sub_14469d710(struct class_146660a50 *a1, struct s_14469d710_1 *a2)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    void *v3, *v5, *v6;
    uint128_t v4, v7, v8, v9;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
        v3 = (void *)a1 + 768;
        v4 = *(uint128_t *)v3;
        v5 = (void *)a2 + 80;
        v6 = (void *)a2 + 112;
        v7 = *(uint128_t *)v6;
        local_48 = *(uint128_t *)v5;
        local_38 = v4;
        local_58 = v7;
        local_8c = (uint32_t)sub_14469d800(&local_38, &local_48, &local_58);
        sub_14017c310(v2, 0xff13db30, &local_8c, 2);
        v8 = *(uint128_t *)v3;
        v9 = *(uint128_t *)v6;
        local_78 = *(uint128_t *)v5;
        local_68 = v8;
        local_88 = v9;
        local_8c = (uint32_t)sub_14469d800(&local_68, &local_78, &local_88);
        sub_14017c310(v2, 0x9a7513d7, &local_8c, 2);
    }
    return;
}

uint128_t sub_14469d800(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000))), v6, v_fneg32x4(v6)), v1);
    v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a1);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v8, v8);
    v15 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    v16 = v_fmul32x4(v15, v15);
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v15, v8);
    v21 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_shuffle32x4(v8, v8, 1, 2, 4, 7))));
    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
    v26 = rsqrtps(v25);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = v_fmul32x4(v23, v23);
    v29 = v_fmuladd32x4(v_fmul32x4(v28, v28), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v30 = v_select32x4(v23, v_fmuladd32x4(v_fneg32x4(v29), v27, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v29));
    return v_select32x4(v_shuffle64x2(v21, v21, 1, 3), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
}
