#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362b1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/physics/physics_14267e400.h"
#include "americas/src/sub_story/game/animation/animation_142971900.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"
#include "americas/src/sub_story/game/peds/peds_1455b0e10.h"
#include "americas/src/sub_story/game/animation/animation_14571c170.h"

uint128_t sub_14362b1c0(float a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9;

    v1 = (uint32_t)a4;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(a3, a2, 0, 4, 2, 3);
    v4 = (uint32_t)v2 ^ 0x80000000;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_select32x4(v_fcmp_olt32x4(v3, v5), v5, v_fmin_x86_32x4(v2, v3));
    v7 = v_select32x4(v_fcmp_ugt32x4(0, v6), v_fadd32x4(v6, v2) ^ u128(0x8000000080000000, 0x8000000080000000), v_fsub32x4(v2, v6));
    v8 = v_fsub32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = f32_fma(a1, as_f32((uint32_t)v8), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)));
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v9), insert128(v8, as_u32(v9 + as_f32((uint32_t)a4)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(a4, as_u32(as_f32((uint32_t)a4) - v9), 0, 32));
}

void sub_14362b250(void *a1, void *a2, float a3, struct s_14267e400_0 *a4)
{
    uint128_t v1;
    float v2;
    uint32_t v3;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    local_a8 = v1;
    local_b8 = 0;
    sub_14267e400(a4, &local_c0, &local_bc, &local_a8, ((uint64_t)(&local_b8)), ((uint64_t)(&local_68)));
    v2 = a3 + as_f32(local_bc);
    v3 = local_c0;
    local_88 = 0;
    local_98 = 0;
    sub_1455b0e10(a4, &local_78, f32_max_x86(v2, 0.0f), &local_98, ((uint64_t)(&local_88)), v3, 0);
    *(uint128_t *)a1 = v_fadd32x4(v_fsub32x4(local_78, local_68), v1);
    return;
}

void sub_14362b350(struct s_140e71af0_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    void *v1;
    int32_t v2, v3;
    uint128_t v4, v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[24];
    uint8_t local_78[24];

    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
    v1 = (void *)a5;
    *(uint128_t *)local_78 = 0;
    local_a8 = *(uint128_t *)a3;
    sub_14362b5e0(a1, ((struct s_140b009e0_33 *)(local_78)), &local_a8, 0, 0xffffffff, 0xffffffff);
    v2 = *(uint32_u *)&local_78[16];
    v3 = *(uint32_u *)&local_78[20];
    v4 = (uint128_t)as_u32(a4);
    local_b8 = v_shuffle32x4(0, v_shuffle32x4(v4, v4, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 7);
    sub_140e71af0(a1, ((struct s_1409afb50_0 *)(local_98)), &local_b8, v2, v3, 0);
    v5 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)local_78);
    *(uint32_u *)v1 = *(uint32_u *)&local_98[20];
    *(uint128_t *)a2 = v_fadd32x4(v5, *(uint128_u *)a3);
    return;
}

void sub_14362b450(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_14362b480(a2, &local_18, a4, ((struct s_14047f840_33 *)(((char *)(a1)) + 6768)));
    return;
}

void sub_14362b480(void *a1, void *a2, float a3, struct s_14362b480_3 *a4)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint8_t local_c0[4];
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    local_58 = 0;
    local_68 = *(uint128_t *)a2;
    sub_1453110b0(a4, &local_68, &local_58, &local_b8, ((uint64_t)(local_48)), ((uint64_t)(&local_bc)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0);
    v1 = local_bc;
    if (v1 >= a4->f0x14_32) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
    } else {
        v2 = local_b8;
        v3 = (uint128_t)as_u32(a3);
        local_98 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        local_a8 = v2;
        sub_1453110b0(a4, &local_a8, &local_98, &local_78, ((uint64_t)(local_88)), ((uint64_t)(local_c0)), v1, 0xffffffff, 0, 0, 0, 0, 0, 0);
        *(uint128_t *)a1 = v_fadd32x4(v_fsub32x4(local_78, local_b8), *(uint128_u *)a2);
    }
    return;
}

void sub_14362b5e0(void *a1, struct s_14362b5e0_1 *a2, void *a3, struct s_14362b5e0_3 *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v4;
    struct s_14362b5e0_3 *v3;
    uint32_t v5;
    int64_t v6, v17;
    void *v7, *v15;
    uint128_t v8, v9, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33;
    float v10;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_14362b5e0_3 *)(a4 != NULL ? (uint64_t)a4 : (uint64_t)a1 + 720);
    v4 = ~(v2 >> 31) & v2;
    if (v1 > -1) {
        v5 = v1;
    } else {
        v5 = v3->f0xc80_32 - 1;
    }
    v6 = v5;
    v7 = ((char *)((void *)v3)) + (v6 << 5);
    v8 = *(uint128_t *)v7;
    if ((int32_t)v5 <= v4) {
        v9 = v8;
        v10 = 0.0f;
    } else {
        v11 = *(uint128_t *)a3;
        v12 = v_fsub32x4(v8, v11);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = ((char *)(v7)) + 12;
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v9 = v8;
        v10 = 0.0f;
        do {
            v17 = v6 - 1;
            if (!(1e-12f > *(float_u *)v15)) {
                v18 = *(uint128_t *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v17 << 5));
                v19 = v_fsub32x4(v18, v8);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_shuffle32x4(v_fmul32x4(v19, v_fsub32x4(v8, v11)), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v26 = rcpps(v24);
                v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = v_fcmp_olt32x4(v25, v27) & v_select32x4(v_fcmp_olt32x4(v27, v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v26, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v25), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v29 = v_fmuladd32x4(v28, v19, v8);
                v30 = v_fsub32x4(v29, v11);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v33, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v8 = v18;
                    v16 = v33;
                    v5 = v6;
                    v9 = v29;
                    v10 = as_f32((uint32_t)v28);
                } else {
                    v8 = v18;
                }
            }
            v15 = ((char *)(v15)) - 32;
            v6 = v17;
        } while (v6 > (int64_t)(uint64_t)(uint32_t)v4);
        v6 = v5;
    }
    *(uint128_t *)a2 = v9;
    a2->f0x14_32 = v5;
    a2->f0x10_f32 = v10 * *(float_u *)(((char *)((void *)v3)) + (v6 << 5) + 12);
    return;
}

uint64_t sub_14362b810(struct s_14362b810_0 *a1, struct s_14362b810_1 *a2, float a3, float a4)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint64_t v6;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[36];
    uint128_t local_58;

    local_88 = as_u32(a4);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_58);
    v1 = local_58;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    local_84 = as_u32((as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) + a1->f0x3b44_f32) * 0.5f);
    sub_140e70210(local_80);
    *(ptr_u *)local_80 = a2;
    *(uint64_u *)&local_80[8] = a1->f0x8_64;
    *(ptr_u *)&local_80[16] = &local_84;
    if (a4 > 0.0f) {
        *(ptr_u *)&local_80[24] = &local_88;
    }
    *(float_u *)&local_80[32] = a3;
    ((float (*)(FD_ANYARGS))sub_140e70bb0)(local_80,   &v6);
    return v6;
}

int8_t sub_14362b920(void *a1, void *a2, uint128_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    struct s_14362b920_34 *v2;
    uint64_t v4, v5, v9;
    struct s_14362b920_32 *v6;
    struct s_14362b920_33 *v7;
    struct s_14362b920_35 *v8;
    struct s_14362b480_3 *v10;
    uint32_t local_110;
    uint8_t local_10c[4];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[92];

    v1 = a5;
    if (!(a4 == 2)) {
        if (a4 != 3) {
            return 0;
        }
        v5 = sub_144fa1860(v1);
        v6 = (struct s_14362b920_32 *)sub_144dd79f0(v1);
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_14362b920_33 *)v6->f0x11e8_64;
        }
        v8 = (struct s_14362b920_35 *)sub_142971900(((void *)(v5)));
        v9 = sub_144eb5740(v8->f0x0_16, v8->f0x8_16);
        if (v7 == NULL) {
            return 0;
        }
        if ((uint8_t)v9 == 0) {
            return 0;
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
        if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) == 0) {
            return 0;
        }
        v10 = (struct s_14362b480_3 *)v6->f0x13b0_64;
        if (v10 == NULL) {
            return 0;
        }
        local_d8 = *(uint128_t *)a2;
        ((void (*)(FD_ANYARGS))sub_14362b480)(local_c8, &local_d8, a3, v10,   &v4);
        *(uint128_t *)a1 = *(uint128_t *)local_c8;
    } else {
        v2 = (struct s_14362b920_34 *)sub_14522be80(v1);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            return 0;
        }
        if ((int32_t)v2->f0x15f0_32 < 1) {
            return 0;
        }
        local_e8 = *(uint128_t *)a2;
        if ((uint8_t)sub_1451b06a0(v2, &local_e8, local_c8, &local_110, 0, 1, 0xffffffff, 0xffffffff, 1) == 0) {
            return 0;
        }
        v3 = local_110;
        local_f8 = *(uint128_t *)local_c8;
        v4 = sub_14513baf0(v2, &local_f8, a3, &local_108, ((uint64_t)(local_10c)), v3, v3 + 1, 1, 0);
        if ((uint8_t)v4 == 0) {
            return 0;
        }
        *(uint128_t *)a1 = v_fadd32x4(v_fsub32x4(local_108, *(uint128_u *)local_c8), *(uint128_u *)a2);
    }
    return 1;
}

uint128_t sub_14362bb10(void *a1, uint128_t a2, int32_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v7, v9;
    uint64_t v2, v3;
    bool v4;
    uint128_t v5;
    int32_t v6;
    void *v8;

    v1 = a5;
    v2 = a6;
    v3 = v2 != 0 ? v2 : (uint64_t)a1 + 720;
    v4 = a3 <= v1;
    if (v4) {
        v5 = insert128(a2, as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)a4)), 0, 32);
        if (a3 >= v1) {
            return v5;
        }
        v6 = v1;
        v7 = a3;
    } else {
        v6 = a3;
        v7 = v1;
        v5 = insert128(a4, as_u32(as_f32((uint32_t)a4) - as_f32((uint32_t)a2)), 0, 32);
    }
    v8 = (void *)(v3 + 12);
    while ((int32_t)v6 > v7) {
        v9 = v6 - 1;
        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(((char *)(v8)) + ((uint64_t)v6 << 5))), 0, 32);
        v6 = v9;
    }
    if (v4) {
        return v5;
    }
    return v5 ^ u128(0x8000000080000000, 0x8000000080000000);
}

void sub_14362bb80(struct s_14362bb80_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11;
    int32_t v3;
    uint128_t local_68;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint128_t *)local_58 = 0;
    v1 = *(uint128_t *)a3;
    local_68 = v1;
    sub_14362b5e0(a1, ((struct s_140b009e0_33 *)(local_58)), &local_68, ((struct s_14362b5e0_3 *)(((char *)((void *)a1)) + 720)), 0xffffffff, 0xffffffff);
    v2 = *(uint128_t *)local_58;
    v3 = *(uint32_u *)&local_58[20];
    if (v3 >= (int32_t)(a1->f0xf50_32 - 1)) {
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x3b00);
        v5 = v_fsub32x4(v4, v2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v1 = v4;
        } else {
            v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v2), v5), 0, 0, 1, 2, 7);
            v10 = rcpps(v8);
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v1 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v5), v2);
        }
    } else if (v3 >= 2) {
        v1 = v2;
    }
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
    return;
}

int8_t sub_14362bc90(struct s_14362bc90_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0xf50_32;
    v2 = ((char *)((void *)a1)) + (v1 << 5) + 704;
    for (;;) {
        if ((int32_t)v1 < 1) break;
        v3 = v1 - 1;
        if (*(uint32_u *)v2 == a3) {
            *(uint32_u *)a2 = v3;
            break;
        }
        v1 = v3;
        v2 = ((char *)(v2)) - 32;
    }
    return (int32_t)v1 > 0;
}

int8_t sub_14362bcd0(struct s_14362bcd0_0 *a1, void *a2, uint32_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    void *v4, *v9;
    uint32_t v5;
    uint8_t v6;
    uint64_t v7, v8;

    v1 = a5;
    v2 = ~(a4 >> 31) & a4;
    v3 = v1 > -1 ? (uint32_t)v1 : a1->f0xf50_32 - 1;
    if (v2 >= v3) {
        return 0;
    }
    v4 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v2 << 5);
    if ((*(uint32_u *)(((char *)(v4)) + 740) & a3) != 0) {
        v5 = v2;
        v6 = 1;
        *(uint32_u *)a2 = v5;
        return v6;
    }
    v7 = (uint64_t)(uint32_t)v3 - 1;
    v8 = (uint32_t)v2;
    v9 = ((char *)(v4)) + 772;
    for (;;) {
        if (__builtin_expect(!!(v7 == v8), 0)) {
            return 0;
        }
        v8 = v8 + 1;
        if ((*(uint32_u *)v9 & a3) == 0) {
            v9 = ((char *)(v9)) + 32;
        } else {
            break;
        }
    }
    v5 = v8;
    v6 = v8 < (uint32_t)v3;
    *(uint32_u *)a2 = v5;
    return v6;
}

void sub_14362bd50(struct s_14362bd50_0 *a1, struct s_14362b5e0_1 *a2, void *a3, uint32_t a4)
{
    int32_t v1, v3;
    int32_t v2;
    uint32_t local_2c;
    uint128_t local_28;

    if ((uint8_t)sub_14362bc90(a1, &local_2c, a4) == 0) {
        v1 = 0;
    } else {
        v2 = local_2c;
        v1 = (v2 > 1 ? v2 : 1) - 1;
    }
    v3 = a1->f0xf50_32 - 1;
    local_28 = *(uint128_t *)a3;
    sub_14362b5e0(a1, a2, &local_28, ((struct s_14362b5e0_3 *)(((char *)((void *)a1)) + 720)), v1, v3);
    return;
}

int32_t sub_14362bdc0(struct s_14362bdc0_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v13;
    uint64_t v2, v10, v11, v14;
    int32_t v12;
    uint8_t local_c0[4];
    uint8_t local_bc[4];
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a4 >= 1) {
        v1 = *(uint128_t *)a2;
        v2 = (uint32_t)(a4 - 1);
        local_58 = *(uint128_t *)a3;
        sub_144dc3790(&local_58, local_b8);
        v3 = *(uint128_t *)local_b8;
        v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = *(uint128_t *)(((char *)((void *)a1)) + (v2 << 5) + 720);
        v9 = v_fmuladd32x4(v1, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v10 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)a4 << 5) + 720);
        *(uint64_u *)local_b8 = v3;
        local_a0 = v10;
        local_68 = v9;
        local_78 = v8;
        v11 = sub_1453b8750(local_bc, local_c0, ((struct s_140089a50_32 *)(local_b8)), &local_68, ((uint64_t)(&local_a0)), ((uint64_t)(&local_78)), 0);
        if ((uint8_t)v11 != 0) {
            return (v11 & 0xffffffffffffff00) | 1;
        }
        v12 = a4 + 1;
        if (v12 < (int32_t)a1->f0xf50_32) {
            v13 = *(uint128_t *)(((char *)((void *)a1)) + 720 + ((uint64_t)(uint32_t)v12 << 5));
            local_a8 = v10;
            local_88 = v9;
            local_98 = v13;
            v14 = sub_1453b8750(local_bc, local_c0, ((struct s_140089a50_32 *)(local_b8)), &local_88, ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), 0);
            return v14;
        }
    }
    return 0;
}

void sub_14362bf40(struct s_140e71af0_0 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint128_t *)local_58 = 0;
    local_88 = *(uint128_t *)a3;
    sub_14362b5e0(a1, ((struct s_140b009e0_33 *)(local_58)), &local_88, 0, 0xffffffff, 0xffffffff);
    v1 = *(uint32_u *)&local_58[16];
    v2 = *(uint32_u *)&local_58[20];
    v3 = (uint128_t)as_u32(a4);
    local_98 = v_shuffle32x4(0, v_shuffle32x4(v3, v3, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 7);
    sub_140e71af0(a1, ((struct s_1409afb50_0 *)(&local_78)), &local_98, v1, v2, 0);
    *(uint128_t *)a2 = local_78;
    return;
}

void sub_14362c020(struct s_140e6f9e0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14571c170(a1, &local_18);
    sub_140e6f9e0(a1); return;
}

uint128_t sub_14362c050(struct s_14362c050_0 *a1, struct s_14362c050_1 *a2)
{
    float v1, v9;
    void *v2, *v4;
    uint64_t v3, v8;
    uint128_t v5, v10;
    bool v6;
    uint32_t v7;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a2->f0x4_f32;
    v2 = ((char *)((void *)a1)) + 720;
    local_68 = *(uint128_t *)a2;
    sub_140e71af0(a1, ((struct s_1409afb50_0 *)(local_58)), &local_68, 0.0f, 0xffffffff, ((uint64_t)(v2)));
    v3 = *(uint32_u *)&local_58[20];
    v4 = ((char *)((void *)a1)) + (v3 << 5);
    v5 = *(uint32_u *)(((char *)(v4)) + 744);
    v6 = v1 > 0.0f;
    v7 = v3 + ((uint64_t)v6 << 1) - 1;
    if (v7 >= a1->f0xf50_32) {
        return v5;
    }
    v8 = (uint64_t)v7 << 5;
    if (__builtin_expect(!!(v6), 0)) {
        v9 = *(float_u *)(((char *)(v2)) + v8 + 12);
    } else {
        v10 = *(uint128_u *)(((char *)(v4)) + 720);
        v9 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 3, 3, 3, 3));
    }
    if (v9 > 0.01f) {
        return sub_14362b1c0(*(float_u *)&local_58[16] / v9, *(uint32_u *)(((char *)(v2)) + v8 + 24), v5, *(uint32_u *)&g_1499fd1f8);
    }
    return v5;
}
