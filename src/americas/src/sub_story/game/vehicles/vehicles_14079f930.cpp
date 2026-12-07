#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079f930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145326580.h"

uint64_t class_1461d7240::vf2()
{
    uint64_t v1;

    v1 = sub_14079f960(this);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return sub_140194900(this);
    }
    return v1;
}

int32_t sub_14079f960(struct s_14079f960_0 *a1)
{
    uint64_t rdi;
    struct s_14079f960_32 *v1;
    struct s_14079f960_35 *v2;
    uint32_t v3, v7;
    struct s_14079f960_37 *v4;
    struct s_14079f960_36 *v5;
    float v6;
    uint128_t v8;
    uint8_t local_28[8];

    v1 = (struct s_14079f960_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 4) & 3) == 1) {
        v2 = (struct s_14079f960_35 *)VCALL(v1, 39)(v1);
        if (v2 != NULL) {
            v3 = v2->f0x9c_32;
            if ((uint8_t)sub_145124c20(v2->f0x30_8, v3) != 0) {
                v4 = (struct s_14079f960_37 *)sub_144f3d090(((struct s_1401eadd0_0 *)(*(uint64_u *)(a1->f0x40_64 + 656))));
                if (v4 == NULL) {
                    rdi = v3;
                    goto L_b6;
                }
                rdi = v4->f0x9c_32;
            } else {
                rdi = v3;
            }
            v5 = (struct s_14079f960_36 *)sub_1450bb780((uint32_t)rdi);
            if (v5 != NULL) {
                sub_145326580(v5->f0x8_64, local_28);
                if ((uint8_t)sub_140039400(*(uint64_u *)local_28) != 0) {
                    return 0;
                }
                rdi = (uint64_t)local_28;
            }
        }
    }
L_b6:
    v6 = a1->f0x70_f32;
    v7 = (rdi & 0xffffffffffffff00) | 1;
    if (v6 == -1.0f) {
        return v7;
    }
    sub_14079fa70(a1, local_28);
    if (*(float_u *)local_28 >= a1->f0x6c_f32) {
        sub_14079faf0(a1, local_28);
        if (*(float_u *)local_28 > a1->f0x68_f32) {
            return v7;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_14079fb60)(a1,   &v8);
        if (as_f32((uint32_t)v8) > a1->f0x90_f32) {
            return v7;
        }
    }
    return 0;
}

void sub_14079fa70(struct s_14079fa70_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6;
    void *v2;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(!(a1->f0x6c_f32 > 0.0f)), 0)) {
        v1 = 0;
    } else {
        sub_144ec37c0(&local_38);
        v2 = (void *)a1->f0x40_64;
        v3 = local_38;
        VCALL(v2, 25)(v2, &local_48);
        v4 = v_fsub32x4(local_48, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    }
    *(uint128_t *)a2 = v1;
    return;
}

void sub_14079faf0(struct s_14079faf0_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6;
    void *v3;
    uint128_t local_38;

    if (!(a1->f0x68_f32 > 0.0f)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        v3 = (void *)a1->f0x40_64;
        VCALL(v3, 25)(v3, &local_38);
        v4 = v_fsub32x4(local_38, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    }
    *(uint128_t *)a2 = v1;
    return;
}

__regs_t sub_14079fb60(struct s_14079fb60_0 *a1)
{
    uint64_t rax;
    uint128_t v1, v3, v4, v5, v6;
    void *v2;
    float v7, v8, v9, v10, v11;
    uint64_t local_20;

    if (!(a1->f0x90_f32 > 0.0f)) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x40_64;
        v3 = v_sitof32x4(v_sext16to32x4(a1->f0x94_64));
        rax = VCALL(v2, 26)(v2, &local_20);
        v4 = v_fmul32x4(v_fmul32x4(v3, u128(0x3080020030800200, 0x3080020030800200)), v_sitof32x4(v_sext16to32x4(local_20)));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v6 & 0x7fffffff);
        v8 = as_f32((uint32_t)v6) * as_f32((uint32_t)v6);
        v9 = 1.0f - v7;
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v11 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9));
        v1 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v7), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(v7, f32_fma(v7, f32_fma(v7, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v8 * v8, f32_fma(v7, f32_fma(v7, f32_fma(v7, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v11 + v11)), 0, 32);
    }
    return __regs(  rax,   v1);
}
