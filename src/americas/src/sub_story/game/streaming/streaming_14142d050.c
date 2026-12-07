#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142d050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/task/ai_140302620.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/physics/physics_145181490.h"
#include "americas/src/sub_story/game/camera/camera_1454a3c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14142d050(struct class_14640f810 *a1, struct s_14142d050_1 *a2, struct s_14142d050_2 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v28;
    uint32_t v2;
    struct s_14142d050_34 *v3;
    struct s_14142d050_35 *v4;
    void *v5;
    uint128_t v6, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v24, v25;
    float v7, v12, v20, v21, v22, v23;
    struct s_14142d050_42 *v17;
    v256_t v26;
    bool v27;
    struct s_14142d050_33 *v29;
    struct s_14142d050_43 *v30;
    uint8_t v31;
    struct s_14142d050_41 *v32;
    uint128_t local_168;
    uint8_t local_158[41];
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[32];
    uint8_t local_b8[64];

    v1 = sub_140aa1550(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = a5;
        v3 = (struct s_14142d050_34 *)sub_1454a3c10(a1->f0x57c_32);
        v4 = (struct s_14142d050_35 *)sub_140302620(v3->f0x10_32, v3->f0x18_64, a4, v2);
        if (v4 != NULL) {
            v5 = (void *)(v1 + 32);
            ((int8_t (*)(FD_ANYARGS))sub_14142d570)(v2,   &v6);
            v7 = a3->f0x40_f32;
            local_128 = *(uint128_t *)((void *)a3 + 32);
            sub_14142d4a0(local_118, &local_128, v7, v2);
            v8 = a1->f0x560_32;
            v9 = *(uint128_t *)local_118;
            v10 = a1->f0x558_32;
            v11 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v4);
            v12 = f32_fma(as_f32((uint32_t)v6) * 0.017453292f, v4->f0x10_f32, v7);
            v13 = (uint32_t)v11;
            v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v9);
            v15 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmuladd32x4(v9, 0, *(uint128_u *)&local_118[48])));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint128_t *)local_d8 = v15;
            *(uint128_t *)&local_d8[16] = v14;
            sub_14125aa30(v5, local_158, local_d8);
            if (*(uint8_t *)&local_158[40] == 0) {
                v16 = v_fadd32x4(v14, v15);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint128_t *)a2 = v16;
                    a2->f0x10_f32 = v12;
                    a2->f0x14_8 = 0;
                    a2->f0x18_32 = v2;
                    if (v17->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint128_t *)a2 = v16;
                    a2->f0x10_f32 = v12;
                    a2->f0x14_8 = 0;
                    a2->f0x18_32 = v2;
                }
                a2->f0x1c_32 = 4;
                return;
            }
            v18 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            v22 = *(float_u *)&local_158[36];
            v23 = *(float_u *)&local_158[32];
            v24 = (uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v23), 0, 32), (uint128_t)as_u32(v23), (uint128_t)as_u32(f32_min_x86(v22, 1.0f)));
            v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_t *)&local_158[16], *(uint128_u *)local_158);
            *(v256_u *)&local_b8[32] = *(v256_u *)&local_118[32];
            v26 = *(v256_u *)local_118;
            local_168 = v25;
            v27 = 1.0f > (v22 - v23) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20));
            *(v256_u *)local_b8 = v26;
            v28 = sub_14142d5b0(a1, a3, v2, local_b8, &local_168);
            if ((uint8_t)sub_140d27780(a1, 13) == 0) {
                v29 = (struct s_14142d050_33 *)a1->f0x10_64;
                if (v29 != NULL) {
                    if ((uint8_t)sub_14125a980(v29->f0x9c_32, (void *)a3 + 16, &local_168) == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            *(uint128_t *)a2 = v25;
                            a2->f0x10_f32 = v12;
                            a2->f0x14_8 = 0;
                            a2->f0x18_32 = v2;
                            if (v30->f0x8_8 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            *(uint128_t *)a2 = v25;
                            a2->f0x10_f32 = v12;
                            a2->f0x14_8 = 0;
                            a2->f0x18_32 = v2;
                        }
                        a2->f0x1c_32 = 8;
                        return;
                    }
                }
            }
            v31 = (uint8_t)v28 | v27;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint128_t *)a2 = v25;
                a2->f0x10_f32 = v12;
                a2->f0x18_32 = v2;
                if (v32->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint128_t *)a2 = v25;
                a2->f0x10_f32 = v12;
                a2->f0x18_32 = v2;
            }
            a2->f0x1c_32 = 0;
            a2->f0x14_8 = v31;
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    a2->f0xd_64 = 0;
    a2->f0x18_32 = 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a2->f0x1c_32 = 1;
    return;
}

int8_t sub_14142d4a0(void *a1, void *a2, uint128_t a3, uint32_t a4)
{
    uint128_t v1, v2, v4;
    uint64_t v3;
    v256_t v5;
    uint8_t local_98[25];
    uint8_t local_78[48];

    v1 = *(uint128_t *)a2;
    ((int8_t (*)(FD_ANYARGS))sub_14142d570)(a4,   &v2);
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0x3f00000000000000;
    *(uint8_t *)&local_98[24] = 2;
    sub_144e2d0f0(local_98, a3);
    v3 = sub_144e2dff0(local_98, local_78);
    v4 = (uint32_t)v2;
    v5 = *(v256_u *)&local_78[16];
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_78);
    *(v256_u *)(a1 + 16) = v5;
    *(uint128_t *)(a1 + 48) = v1;
    return v3;
}

int8_t sub_14142d570(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_14142d5a0(a1);
    return v1;
}

int8_t sub_14142d5a0(uint32_t a1)
{
    return (a1 < 5) & (uint8_t)a1;
}

int32_t sub_14142d5b0(struct class_14640f810 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14142d5b0_32 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    float v12, v13, v14;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = sub_140d27780(a1, 21);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_14142d5b0_32 *)sub_14142d6f0(a2, a3);
    if (v3 != NULL) {
        v4 = (void *)a5;
        v5 = *(uint128_t *)a4;
        v6 = *(uint128_t *)v4;
        *(uint128_t *)local_78 = v6;
        *(uint128_t *)&local_78[16] = v5;
        sub_144f7ad70(v3->f0x8_32, v3->f0xc_8, &local_a8, (void *)v3 + 16);
        v7 = local_a8;
        v8 = v_fsub32x4(v7, *(uint128_u *)((void *)a1 + 1120));
        *(uint128_t *)local_98 = v7;
        *(uint128_t *)&local_98[16] = v8;
        v9 = (uint32_t)sub_14142d710(local_78, local_98);
        v10 = v_fsub32x4(v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v6), *(uint128_u *)v4);
        v11 = v_fmul32x4(v10, v10);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32)));
        if (v14 > 0.0f && 0.45f >= v14) {
            return v2;
        }
    }
    return 0;
}

void *sub_14142d6f0(void *a1, uint32_t a2)
{
    return *(ptr_u *)(a1 + ((uint64_t)((uint8_t)sub_14142d5a0(a2) ^ 1) << 3) + 48);
}

float sub_14142d710(struct s_145181490_0 *a1, struct s_145181490_1 *a2)
{
    uint8_t local_10[4];
    uint32_t local_c;

    local_c = 0x7f800000;
    sub_145181490(a1, a2, &local_c, local_10);
    return as_f32(local_c);
}
