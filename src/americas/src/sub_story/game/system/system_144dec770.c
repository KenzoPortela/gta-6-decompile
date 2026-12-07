#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/system/system_144377f70.h"
#include "americas/src/sub_story/game/system/system_144df1e50.h"
#include "americas/src/sub_story/game/system/system_144df1f80.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e968c0.h"
#include "americas/src/sub_story/game/system/system_1456a2b00.h"

void sub_144dec770(struct s_144dec770_0 *a1)
{
    uint32_t local_28;
    uint32_t local_18;

    sub_144dec7b0(a1, (void *)a1 + 32);
    sub_144deca20(&local_18, &local_28, a1);
    a1->f0x48_32 = local_18;
    a1->f0x4c_32 = local_28;
    return;
}

uint64_t sub_144dec7b0(struct s_144dec7b0_0 *a1, struct s_144dec7b0_1 *a2)
{
    uint64_t v1, v4, v6, v7, v10, v11;
    uint32_t v2, v15;
    uint16_t v3;
    struct s_144dec7b0_33 *v5;
    struct s_144dec7b0_36 *v8;
    float v9, v13;
    struct s_144dec7b0_35 *v12;
    uint128_t v14;
    uint32_t local_44;

    sub_144dec9a0(a2);
    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1465e6020__vf2) {
        if (v1 != (uint64_t)class_1465e8fd0__vf2) {
            v1 = ((fn_t)v1)(a1);
        } else {
            v1 = class_1465e8fd0__vf2((struct class_1465e8fd0 *)a1);
        }
        if ((int32_t)v1 < 1) {
            return v1;
        }
        v2 = v1;
    } else {
        v3 = a1->f0x1a_16;
        if (v3 == 0) {
            return v1;
        }
        v2 = v3;
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (v4 != (uint64_t)class_1465e6020__vf3) {
        if (v4 != (uint64_t)class_1465e8fd0__vf3) {
            v5 = (struct s_144dec7b0_33 *)((fn_t)v4)(a1, 0);
        } else {
            v5 = (struct s_144dec7b0_33 *)class_1465e8fd0__vf3((struct class_1465e8fd0 *)a1, 0);
        }
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + ((uint64_t)a1->f0x18_16 << 3));
    }
    sub_140019da0(v5->f0x1c_32, &local_44);
    if (*(uint32_u *)(v5->f0x8_64 + 20) == 0) {
        v6 = 0;
        do {
            v7 = *(uint64_u *)(a1->f0x0_64 + 24);
            if (v7 != (uint64_t)class_1465e6020__vf3) {
                v8 = (struct s_144dec7b0_36 *)((fn_t)v7)(a1, (uint32_t)v6);
            } else {
                v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + ((a1->f0x18_16 + v6) << 3));
            }
            if ((uint8_t)sub_144e96a80(*(uint64_u *)(v8->f0x8_64 + 24)) != 0) {
                v9 = v8->f0x18_f32;
                a2->f0x0_f32 = f32_fma(v9, v8->f0x10_f32, a2->f0x0_f32);
                a2->f0x4_f32 = f32_fma(v9, v8->f0x14_f32, a2->f0x4_f32);
            }
            v6 = v6 + 1;
        } while (v2 != (uint32_t)v6);
    } else {
        v10 = 0;
        for (;;) {
            v11 = *(uint64_u *)(a1->f0x0_64 + 24);
            if (v11 != (uint64_t)class_1465e6020__vf3) {
                if (v11 != (uint64_t)class_1465e8fd0__vf3) {
                    v12 = (struct s_144dec7b0_35 *)((fn_t)v11)(a1, (uint32_t)v10);
                } else {
                    v12 = (struct s_144dec7b0_35 *)class_1465e8fd0__vf3((struct class_1465e8fd0 *)a1, (uint32_t)v10);
                }
            } else {
                v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + ((a1->f0x18_16 + v10) << 3));
            }
            v13 = v12->f0x18_f32;
            v10 = v10 + 1;
            a2->f0x0_f32 = f32_fma(v13, v12->f0x10_f32, a2->f0x0_f32);
            a2->f0x4_f32 = f32_fma(v13, v12->f0x14_f32, a2->f0x4_f32);
            if (v2 == (uint32_t)v10) break;
        }
    }
    v14 = a1->f0x8_32;
    a2->f0x0_64 = v_fmul32x4((uint128_t)a2->f0x0_64, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    a2->f0x1c_32 = v5->f0x2c_32;
    v15 = local_44;
    a2->f0xc_32 = v15;
    return v15;
}

void sub_144dec9a0(struct s_144dec9a0_0 *a1)
{
    uint32_t local_c;

    a1->f0x0_64 = 0;
    sub_144dec9f0(&local_c);
    a1->f0x1c_32 = local_c;
    a1->f0x8_64 = 0x3f800000;
    a1->f0x14_64 = 0;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_8 = 0;
    return;
}

void *sub_144dec9f0(void *a1)
{
    sub_144deca10(a1, 0);
    return a1;
}

void sub_144deca10(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2;
    return;
}

void sub_144deca20(void *a1, void *a2, struct s_144deca20_2 *a3)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3, v10;
    uint128_t v4, v5, v6, v8, v9, v11, v12;
    struct s_144deca20_32 *v7;
    uint128_t local_98;
    uint128_t local_88;

    *(uint128_t *)a1 = 0;
    *(uint64_u *)a2 = 0x4974240049742400;
    *(uint64_u *)(a2 + 8) = 0x4974240049742400;
    v1 = *(uint64_u *)(a3->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1465e6020__vf2) {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a3, u128(0x4974240049742400, 0x4974240049742400), a3, class_1465e6020__vf2);
    } else {
        v2 = a3->f0x1a_16;
    }
    if (v2 > 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = (struct s_144deca20_32 *)VCALL(a3, 3)(a3, v3);
            v8 = (uint128_t)as_u32(v7->f0x18_f32 * v7->f0x10_f32);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            sub_1456a2b00(v7->f0x8_64, &local_88, &local_98);
            v4 = v_fmuladd32x4(v9, local_88, v4);
            v5 = v_fmuladd32x4(v9, local_98, v5);
            v6 = v_fadd32x4(v9, v6);
            v10 = v3 + 1;
            if ((uint32_t)v2 == v10) break;
            v3 = v10;
        }
    } else {
        v6 = 0;
        v4 = 0;
        v5 = 0;
    }
    if (as_f32((uint32_t)v6) > 0.001f) {
        v11 = rcpps(v6);
        v12 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11);
        *(uint128_t *)a1 = v_fmul32x4(v12, v4);
        *(uint128_t *)a2 = v_fmul32x4(v12, v5);
    }
    return;
}
