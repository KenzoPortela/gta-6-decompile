#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422da8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ba70.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/physics/setCeiling.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1422da8c0(struct s_142a7d660_0 *a1, void *a2, uint128_t a3, uint64_t a4)
{
    uint128_t local_18;

    if (a1 != NULL) {
        local_18 = *(uint128_t *)a2;
        sub_142a7eb40(a1, &local_18, a3, a4);
    }
    return a1 != NULL;
}

void sub_1422da8f0(struct s_1422da8f0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a1->f0x350_32 == 0) {
        *(uint128_t *)((void *)a1 + 816) = *(uint128_t *)((void *)a1 + 768);
        *(uint128_t *)((void *)a1 + 832) = *(uint128_t *)a2;
        v1 = *(uint32_u *)&g_14ab73138;
        a1->f0x350_32 = v1 + (v1 == 0);
    } else {
        *(uint128_t *)((void *)a1 + 832) = *(uint128_t *)a2;
    }
    a1->f0x478_32 = a3;
    return;
}

int8_t sub_1422da940(struct s_1422da940_0 *a1, void *a2)
{
    uint32_t v1, v2;

    *(uint32_u *)a2 = 0;
    if ((a1->f0x350_32 | a1->f0x450_32) == 0) {
        v1 = a1->f0x474_32;
        if (((v1 == 0) | (a1->f0x48b_8 != 0)) != 0) {
            return 0;
        }
        v2 = v1;
    } else {
        v2 = a1->f0x478_32;
    }
    *(uint32_u *)a2 = v2;
    return 1;
}

__regs_t sub_1422da980(struct s_1422da980_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint128_t v2;

    sub_1422da9e0((void *)a1 + 972, a2);
    v1 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 3);
    sub_142a7eab0(a1->f0x1c0_64, a1->f0x3cc_8);
    ((void (*)(FD_ANYARGS))sub_1422c6c00)(a1, v1, a3,   &v2,   &v3);
    if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
        return __tailcall(sub_142a7eac0(a1->f0x1c0_64, 1));
    }
    return __regs(  v3,   v2);
}

void sub_1422da9e0(void *a1, uint8_t a2)
{
    sub_1422da9f0(a1, a2, 2); return;
}

void sub_1422da9f0(void *a1, uint8_t a2, uint32_t a3)
{
    struct s_141517f60_0 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        sub_140b85d60(a1, a2, v1, a3); return;
    }
    return;
}

int8_t sub_1422daa10(struct s_1422daa10_0 *a1, void *a2, float a3)
{
    struct s_1422daa10_32 *v1;
    uint8_t v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1422daa10_32 *)sub_142a7ec50(a1->f0x1c0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a3 + v1->f0xc_f32;
        v4 = *(uint128_t *)v1;
        v5 = sub_1422c82c0();
        local_48 = *(uint128_t *)a2;
        local_58 = *(uint128_t *)(a1->f0x1c0_64 + 0x1a5c0);
        sub_142a7eb90(&local_58, &local_48, v5, &local_60);
        v6 = local_60;
        v7 = v_fsub32x4(v4, v_shuffle32x4(v6, v6, 0, 1, 4, 4));
        v8 = v_fmul32x4(v7, v7);
        v2 = v3 * v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    }
    return v2;
}

uint64_t sub_1422daac0(struct s_1422daac0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint32_t v6;

    v1 = (void *)a1 + 768;
    v2 = *(uint128_t *)v1;
    v3 = v_fadd32x4(v2, *(uint128_u *)a2);
    v4 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    sub_1422c7640(a1, v3, v4, sub_1422c8290(a1, v3, v4));
    sub_1422c7270(a1, a1->f0x318_32, 1, 1, 0);
    v5 = *(uint128_t *)v1;
    v6 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v6 & 7) != 0);
}

int8_t sub_1422dab80(struct s_1422dab80_0 *a1, uint128_t a2, void *a3)
{
    struct s_142a7d660_0 *v1, *v7;
    uint8_t v2;
    uint128_t v3, v5, v6, v9, v10;
    float v4, v11, v12;
    uint64_t v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142a7d660_0 *)a1->f0x1c0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_88 = 0;
        v3 = a1->f0x308_32;
        v4 = a1->f0x314_f32;
        local_58 = *(uint64_u *)a3;
        if ((uint8_t)sub_1422da8c0(v1, &local_58, v3, &local_88) == 0) {
            v5 = 0;
        } else {
            v5 = v_fsub32x4(local_88, *(uint128_u *)((void *)a1 + 768));
        }
        sub_1422c7270(a1, a2, 1, 1, 1);
        sub_1422c74e0(a1);
        v6 = a1->f0x308_32;
        v7 = (struct s_142a7d660_0 *)a1->f0x1c0_64;
        local_68 = *(uint64_u *)a3;
        v8 = sub_1422da8c0(v7, &local_68, v6, &local_88);
        v9 = *(uint128_t *)((void *)a1 + 768);
        if ((uint8_t)v8 != 0) {
            v10 = v_fsub32x4(v9, local_88);
        } else {
            v10 = u128(0x8000000080000000, 0x8000000080000000);
        }
        local_78 = v_fadd32x4(v_fadd32x4(v5, v9), v10);
        sub_1422c74c0(a1, &local_78);
        v11 = a1->f0x314_f32;
        v12 = v4 - v11;
        v2 = !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)), f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12));
    }
    return v2;
}

int32_t sub_1422dacf0(struct s_1422dacf0_0 *a1, uint128_t a2)
{
    uint128_t v1, v4;
    float v2, v3, v5;

    v1 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = a1->f0x440_f32;
    if (!(as_f32((uint32_t)v1) > v2)) {
        return 0;
    }
    v3 = a1->f0x444_f32;
    v4 = sub_140427cb0(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v1) - v3), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 - as_f32((uint32_t)v1)) & insert128(v1, as_u32((as_f32((uint32_t)v1) - v2) / (v3 - v2)), 0, 32)), 12);
    v5 = as_f32((uint32_t)v4) * as_f32((uint32_t)a2 ^ 0x80000000) * *(float_u *)&g_14ab73144 * a1->f0x424_f32;
    return sub_1422dadb0(a1, v5);
}

int8_t sub_1422dadb0(struct s_1422dadb0_0 *a1, float a2)
{
    return sub_1422c71c0(a1, a2 + a1->f0x238_f32, 1);
}

int8_t sub_1422dadc0(struct s_1422dadc0_0 *a1, uint128_t a2)
{
    bool v1;
    float v2, v4, v6, v7, v8;
    uint128_t v3, v5;
    uint32_t v9, v10;

    if (a1->f0x46d_8 != 0) {
        return 0;
    }
    if (!(a1->f0x31c_f32 > a1->f0x3c0_f32)) {
        return 0;
    }
    v1 = !(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a1->f0x36c_f32);
    if (v1) {
        v2 = 0.0f;
    } else {
        v3 = a1->f0x364_32;
        v4 = a1->f0x244_f32;
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3);
        v6 = a1->f0x428_f32;
        v7 = as_f32((uint32_t)v5) + v4;
        v2 = as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v7 < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(a1->f0x368_f32 + a1->f0x42c_f32, v7)))) - v4;
    }
    v8 = a1->f0x374_f32 - v2;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8))) {
        v9 = *(uint32_u *)&g_14ab73138;
        v10 = v9 + (v9 == 0);
        a1->f0x454_32 = v10;
        a1->f0x374_f32 = v2;
        a1->f0x370_32 = a1->f0x378_32;
        a1->f0x46c_8 = v1;
        return 1;
    }
    return 0;
}

void sub_1422daee0(struct s_1422daee0_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1->f0x474_32 != a2) {
        a1->f0x474_32 = a2;
        v1 = (void *)a1->f0x1c0_64;
        if (v1 != NULL) {
            sub_142a7eca0(v1, a2);
            sub_1422c9be0(a1); return;
        }
    }
    return;
}

int32_t sub_1422daf20(struct s_1422daf20_0 *a1, uint128_t a2, void *a3)
{
    uint64_t v1;
    float v2, v3, v4;
    uint64_t local_8;

    if (a1->f0x1c0_64 == 0) {
        v1 = 0;
    } else {
        v2 = as_f32((uint32_t)a2) * a1->f0x314_f32;
        v3 = a1->f0x3a4_f32;
        v4 = *(float_u *)(a1->f0x3cc_8 != 0 ? (uint64_t)a1 + 976 : (uint64_t)a1 + 928);
        local_8 = *(uint128_t *)a3;
        v1 = sub_1422dab80(a1, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v2 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v4, v2))), &local_8);
    }
    return v1;
}

int32_t sub_1422daf90(struct s_1422daf90_0 *a1, float a2, void *a3)
{
    uint64_t v1, v2, v5, v7;
    float v3, v4, v8, v9, v11, v12, v13, v14;
    bool v6;
    uint128_t v10;
    uint64_t local_60;

    if (a1->f0x1c0_64 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = a1->f0x314_f32;
        v4 = a2 * *(float_u *)&g_14ab73144;
        v5 = !(a2 > 0.0f) ? (uint64_t)a1 + 948 : (uint64_t)a1 + 936;
        v6 = a2 > 0.0f;
        v7 = v6 ? (uint64_t)a1 + 940 : (uint64_t)a1 + 952;
        v8 = a1->f0x39c_f32;
        v9 = *(float_u *)(a1->f0x3cc_8 != 0 ? (uint64_t)a1 + 976 : (uint64_t)a1 + 928);
        v10 = sub_140427cb0(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 == v8), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((v3 - v8) / (v9 - v8))), *(uint32_u *)(v6 ? (uint64_t)a1 + 944 : (uint64_t)a1 + 956));
        v11 = *(float_u *)v5;
        v12 = f32_fma(as_f32((uint32_t)v10), *(float_u *)v7 - v11, v11);
        local_60 = v2;
        v13 = a1->f0x3a4_f32;
        v14 = f32_fma(v4, v12, v3);
        v1 = sub_1422dab80(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v13), (uint128_t)as_u32(v13), (uint128_t)as_u32(f32_min_x86(v9, v14))), &local_60);
    }
    return v1;
}

int8_t sub_1422db0d0(struct s_1422db0d0_0 *a1)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = a1->f0x3d4_32;
    local_18 = *(uint128_t *)((void *)a1 + 768);
    return sub_1422daa10(a1, &local_18, v1);
}

int8_t sub_1422db100(struct s_1422db100_0 *a1, float a2, float a3, uint128_t a4)
{
    float v1, v2, v3, v5, v6;
    uint128_t v4, v7, v8;
    uint128_t local_58;

    v1 = a1->f0x314_f32;
    if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
        v2 = a1->f0x394_f32;
        if (v2 != 0.0f) {
            v3 = as_f32((uint32_t)a4) / v2;
            v4 = ~insert128(a4, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
    v5 = a1->f0x390_f32;
    v6 = v5 * 0.18f * as_f32((uint32_t)sub_140427cb0(v4, a1->f0x38c_32)) / v1;
    v7 = (uint128_t)as_u32(v6 * a2);
    v8 = v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(v6 * a3), 0, 4, -1, -1), v7, 0, 1, -1, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
        local_58 = v8;
        if ((uint8_t)sub_1422daac0(a1, &local_58) != 0) {
            a1->f0x48b_8 = 2;
            sub_1422c9be0(a1);
            return 1;
        }
    }
    return 0;
}

int32_t sub_1422db200(struct s_1422db200_0 *a1, struct s_1422db200_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v4, v5;
    struct s_142a7d660_0 *v3;
    uint64_t v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x1c0_64 == 0) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1474f7630 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1474f7630);
            if (*(uint32_u *)&g_1474f7630 == -1) {
                *(uint64_u *)&g_1474f7628 = 0;
                sub_1455db934(&g_1474f7630);
            }
        }
        if (__builtin_expect(!!(*(int32_u *)&g_1474f7640 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1474f7640);
            if (*(uint32_u *)&g_1474f7640 == -1) {
                *(uint64_u *)&g_1474f7638 = 0x3f8000003f800000;
                sub_1455db934(&g_1474f7640);
            }
        }
        v2 = a1->f0x308_32;
        v3 = (struct s_142a7d660_0 *)a1->f0x1c0_64;
        v4 = (uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)a2->f0x4_32, 0, 4, -1, -1), v4, 0, 1, -1, 4);
        local_78 = *(uint64_u *)&g_1474f7628;
        sub_142a7eb40(v3, &local_78, v2, &local_58);
        local_88 = *(uint64_u *)&g_1474f7638;
        sub_142a7eb40(v3, &local_88, v2, &local_68);
        local_98 = v_fmul32x4(v_fsub32x4(local_68, local_58), v5);
        v6 = sub_1422daac0(a1, &local_98);
        v1 = v6;
        if ((uint8_t)v6 != 0) {
            a1->f0x48b_8 = 2;
            sub_1422c9be0(a1);
        }
    }
    return v1;
}
