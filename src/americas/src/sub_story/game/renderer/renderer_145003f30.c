#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401405f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/control/control_141034920.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/network/network_141df3c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_142050590.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145003f30(struct s_145003f30_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2;
    struct s_145003f30_35 *v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4792;
        v3 = *(ptr_u *)v2;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a2 = (uint32_t)a2;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v3 = *(ptr_u *)v2;
    }
    *(ptr_u *)v2 = a1;
    if (a1 == NULL) {
        return v3;
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4312) = a1->f0x6cc_8;
    if ((uint8_t)a2 != 0) {
        sub_144fa2c70(a1);
        if (*(uint64_u *)&g_148fdc508 != 0) {
            sub_1450040d0();
            sub_145004200(a1);
            sub_1450050d0(a1);
        }
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (void *)a1 + 1816;
        v6 = (void *)v4 + 0x12338;
        if ((((uint128_t)a1->f0x728_64 ^ (uint128_t)v4->f0x12348_64) | (*(uint128_u *)v5 ^ *(uint128_u *)v6)) != 0) {
            v4->f0x12348_64 = a1->f0x728_64;
            *(uint128_u *)v6 = *(uint128_u *)v5;
            v4->f0x12520_64 = ((uint32_t)((((uint128_t)v4->f0x12348_64 ^ (uint128_t)v4->f0x123c8_64) | (*(uint128_u *)v6 ^ *(uint128_u *)((void *)v4 + 0x123b8))) != 0) << 27) | (v4->f0x12520_64 & 0xfffffffff7ffffff);
        }
    }
    return v3;
}

void sub_1450040d0(void)
{
    uint8_t v1;
    struct s_1450040d0_34 *v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208);
    if ((v1 & 1) != 0) {
        if ((v1 & 0x20) == 0 && (v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58, *(uint32_u *)((void *)v2 + ((~v2->f0x8a4_32 & 1) << 5) + 2240) != 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208) = v1 | 0x20;
        }
    }
    return;
}

int8_t sub_145004160(void)
{
    sub_1401405f0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2418) = 0;
    return sub_1450041b0(0xffffffff);
}

int8_t sub_1450041b0(uint64_t a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    *(uint32_u *)(g_149c3b750 + ((uint64_t)v1 << 2)) = a1;
    return v1;
}

void sub_145004200(struct s_145004200_0 *a1)
{
    uint128_t v1, v2, v4, v5;
    uint8_t v3, v9, v10, v11, v22, v24, v25, v26, v28, v30, v32;
    void *v6;
    struct s_145004200_42 *v7;
    uint64_t v8, v13, v15, v19, v27, v31, v35, v36, v37, v38, v39, v40;
    struct s_145004200_43 *v12;
    struct s_145004200_44 *v14;
    struct s_145004200_35 *v16;
    struct s_145004200_46 *v17;
    struct s_145004200_45 *v18;
    struct s_145004200_36 *v20;
    struct s_145004200_47 *v21;
    struct s_145004200_38 *v23;
    struct s_145004200_40 *v29;
    struct s_145004200_48 *v33;
    struct s_145004200_49 *v34;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    sub_144e6c030(&local_88, local_78, local_68, local_58, a1);
    local_98 = local_88;
    sub_145004850(&local_98);
    sub_145004c30(local_78, local_68, local_58);
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    }
    local_a0 = v_fround_rtz32x4(v_fadd32x4((uint128_t)a1->f0x720_64, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    sub_145004770(&local_a0);
    v1 = a1->f0x6d0_64;
    v2 = v_shuffle32x4(v1, v1, 0, 1, 0, 0);
    v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v4 = (v2 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v5 = v_select32x4(v_fcmp_oeq32x4(v2, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v2, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3f3172183f317218, 0x3f3172183f317218)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v7->f0x8_8;
        v8 = *(uint64_u *)v6 + 4756;
        v10 = *(uint8_t *)v8;
        if (v9 != 0) {
            v11 = v9;
        } else {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v12->f0x8_8;
        }
    } else {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v10 = *(uint8_t *)v8;
        v11 = v3;
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    *(uint128_u *)(g_148fcee94 + ((uint32_t)((*(uint8_t *)v13 + (uint64_t)v10) * 9) << 5)) = v_shuffle64x2(v1, v5, 0, 2);
    if (__builtin_expect(!!(v11 == 0), 0)) {
        sub_1455db994();
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v11 = v14->f0x8_8;
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v16 = *(ptr_u *)v15;
    if (v16 != NULL) {
        if (__builtin_expect(!!(v11 == 0), 0)) {
            sub_1455db994();
            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = *(ptr_u *)v15;
            v11 = v17->f0x8_8;
        }
        v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v11 == 0), 0)) {
        sub_1455db994();
        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v11 = v18->f0x8_8;
    }
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v20 = *(ptr_u *)v19;
    if (v20 != NULL) {
        if (__builtin_expect(!!(v11 == 0), 0)) {
            sub_1455db994();
            v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v20 = *(ptr_u *)v19;
            v11 = v21->f0x8_8;
        }
        v20->f0x20_64 = v20->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v11 == 0), 0)) {
        sub_1455db994();
    }
    v22 = *(uint8_t *)v13;
    if (__builtin_expect(!!(v22 != 1), 1)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
        v23 = (struct s_145004200_38 *)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v24 = *(uint8_t *)v8;
            v25 = v24;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v26 = *(uint8_t *)v13;
                v27 = ((uint64_t)(v24 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 0x800;
                v28 = v26;
            } else {
                sub_1455db994();
                v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v30 = *(uint8_t *)v13;
                v31 = ((uint64_t)(v24 + (uint32_t)v30) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v31 = *(uint32_u *)v31 | 0x800;
                if (v29->f0x8_8 == 0) {
                    sub_1455db994();
                    v32 = *(uint8_t *)v8;
                    v25 = v32;
                    v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v33->f0x8_8 == 0) {
                        sub_1455db994();
                        v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v35 = v32 + (uint32_t)*(uint8_t *)v13;
                        v36 = (v35 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v36 = *(uint32_u *)v36 | 0x800;
                        if (v34->f0x8_8 != 0) {
                            v25 = *(uint8_t *)v8;
                            v23 = (void *)&g_148fcf8b0 + ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v13) << 2);
                            v23->f0x1_8 = v23->f0x1_8 | 8;
                            return;
                        }
                        sub_1455db994();
                        v25 = *(uint8_t *)v8;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v23 = (void *)&g_148fcf8b0 + ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v13) << 2);
                            v23->f0x1_8 = v23->f0x1_8 | 8;
                            return;
                        }
                        sub_1455db994();
                        v23 = (void *)&g_148fcf8b0 + ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v13) << 2);
                        v23->f0x1_8 = v23->f0x1_8 | 8;
                        return;
                    }
                    v28 = *(uint8_t *)v13;
                } else {
                    v25 = *(uint8_t *)v8;
                    v28 = v30;
                }
            }
            v37 = ((uint64_t)(v28 + (uint32_t)v25) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v37 = *(uint8_t *)v37 | 8;
            v23 = (void *)&g_148fcf8b0 + ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v13) << 2);
            v23->f0x1_8 = v23->f0x1_8 | 8;
            return;
        }
        v38 = (uint64_t)(v22 + (uint32_t)*(uint8_t *)v8) << 2;
        v39 = v38 + (uint64_t)g_148fcf880;
        *(uint32_u *)v39 = *(uint32_u *)v39 | 0x800;
        v40 = v38 + (uint64_t)g_148fcf899;
        *(uint8_t *)v40 = *(uint8_t *)v40 | 8;
        v23 = (void *)&g_148fcf8b0 + v38;
    }
    v23->f0x1_8 = v23->f0x1_8 | 8;
    return;
}

uint64_t sub_145004770(struct s_145004770_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_145005bc0_16 *v4;
    float v5, v6, v8, v9;
    bool v7, v10;
    uint128_t local_28;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v3 = (uint32_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368) + (uint64_t)v2) * 9) << 5;
    v4 = (void *)g_148fceea4 + v3;
    v5 = *(float_u *)v4;
    v6 = a1->f0x0_f32;
    v7 = f32_unordered(v5, v6);
    if (__builtin_expect(!!(!f32_lessgreater(v5, v6) && !v7), 1)) {
        v8 = *(float_u *)(g_148fceea8 + v3);
        v9 = a1->f0x4_f32;
        v10 = f32_unordered(v8, v9);
        if (__builtin_expect(!!(!f32_lessgreater(v8, v9) && !v10), 1)) {
            return (uint64_t)v4;
        }
    }
    local_28 = a1->f0x0_64;
    v4 = (struct s_145005bc0_16 *)((struct s_145005bc0_16 * (*)(FD_ANYARGS))sub_145005bc0)(&local_28, 96);
    return (uint64_t)v4;
}

void sub_145004850(void *a1)
{
    uint128_t v1;
    uint8_t v2, v6, v7, v11, v12, v15, v23, v25, v26, v28, v29, v31, v35, v36, v37, v39;
    void *v3, *v8, *v13, *v33;
    struct s_145004850_44 *v4;
    struct s_145004850_34 *v5;
    struct s_145004850_45 *v9;
    uint64_t v10, v16, v20, v27, v32, v38, v41, v42, v43, v44, v45;
    struct s_145004850_46 *v14;
    struct s_145004850_35 *v17;
    struct s_145004850_48 *v18;
    struct s_145004850_47 *v19;
    struct s_145004850_36 *v21;
    struct s_145004850_49 *v22;
    struct s_145004850_38 *v24;
    struct s_145004850_40 *v30;
    struct s_145004850_41 *v34;
    struct s_145004850_42 *v40;

    v1 = *(uint128_t *)a1;
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v6 = v4->f0x8_8;
        v5 = *(ptr_u *)v3;
        v7 = v5->f0x1294_8;
        if (v6 == 0) {
            sub_1455db994();
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v9->f0x8_8;
            v10 = *(uint64_u *)v8 + 4368;
            *(uint128_t *)(g_148fcee60 + ((uint32_t)((*(uint8_t *)v10 + (uint64_t)v7) * 9) << 5)) = v1;
            if (v11 != 0) {
                v12 = v11;
                v13 = (void *)v5 + 4756;
                goto L_b3;
            }
            sub_1455db994();
            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v14->f0x8_8;
            v13 = (void *)v5 + 4756;
            goto L_b3;
        }
        v15 = v7;
        v12 = v6;
        v13 = (void *)v5 + 4756;
    } else {
        v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        v15 = *(uint8_t *)v13;
        v12 = v2;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    *(uint128_t *)(g_148fcee60 + ((uint32_t)((*(uint8_t *)v10 + (uint64_t)v15) * 9) << 5)) = v1;
L_b3:
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        if (__builtin_expect(!!(v12 == 0), 0)) {
            sub_1455db994();
            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v17 = *(ptr_u *)v16;
            v12 = v18->f0x8_8;
        }
        v17->f0x20_64 = v17->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v12 == 0), 0)) {
        sub_1455db994();
        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v19->f0x8_8;
    }
    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v21 = *(ptr_u *)v20;
    if (__builtin_expect(!!(v21 != NULL), 1)) {
        if (__builtin_expect(!!(v12 == 0), 0)) {
            sub_1455db994();
            v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v21 = *(ptr_u *)v20;
            v12 = v22->f0x8_8;
        }
        v21->f0x20_64 = v21->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v12 == 0), 0)) {
        sub_1455db994();
    }
    v23 = *(uint8_t *)v10;
    if (__builtin_expect(!!(v23 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
        v24 = (struct s_145004850_38 *)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v25 = *(uint8_t *)v13;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v26 = *(uint8_t *)v10;
                v27 = ((uint64_t)(v25 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 0x800;
                v28 = v26;
                v29 = *(uint8_t *)v13;
            } else {
                sub_1455db994();
                v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v31 = *(uint8_t *)v10;
                v32 = ((uint64_t)(v25 + (uint32_t)v31) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v32 = *(uint32_u *)v32 | 0x800;
                if (v30->f0x8_8 == 0) {
                    sub_1455db994();
                    v33 = (void *)*(uint64_t __seg_gs *)0x58;
                    v34 = *(ptr_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v35 = *(uint8_t *)v13;
                    v36 = v35;
                    if (v34->f0x8_8 != 0) {
                        v37 = *(uint8_t *)v10;
                        v38 = ((uint64_t)(v37 + (uint32_t)v36) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v38 = *(uint8_t *)v38 | 8;
                        v39 = *(uint8_t *)v13;
                        v24 = (void *)&g_148fcf8b0 + ((uint64_t)(v39 + (uint32_t)*(uint8_t *)v10) << 2);
                        v24->f0x1_8 = v24->f0x1_8 | 8;
                        return;
                    }
                    sub_1455db994();
                    v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v41 = ((uint64_t)(v35 + (uint32_t)*(uint8_t *)v10) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v41 = *(uint32_u *)v41 | 0x800;
                    if (v40->f0x8_8 != 0) {
                        v39 = *(uint8_t *)v13;
                        v24 = (void *)&g_148fcf8b0 + ((uint64_t)(v39 + (uint32_t)*(uint8_t *)v10) << 2);
                        v24->f0x1_8 = v24->f0x1_8 | 8;
                        return;
                    }
                    sub_1455db994();
                    v39 = *(uint8_t *)v13;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                        v24 = (void *)&g_148fcf8b0 + ((uint64_t)(v39 + (uint32_t)*(uint8_t *)v10) << 2);
                        v24->f0x1_8 = v24->f0x1_8 | 8;
                        return;
                    }
                    sub_1455db994();
                    v24 = (void *)&g_148fcf8b0 + ((uint64_t)(v39 + (uint32_t)*(uint8_t *)v10) << 2);
                    v24->f0x1_8 = v24->f0x1_8 | 8;
                    return;
                }
                v28 = v31;
                v29 = *(uint8_t *)v13;
            }
            v42 = ((uint64_t)(v28 + (uint32_t)v29) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v42 = *(uint8_t *)v42 | 8;
            v39 = *(uint8_t *)v13;
            v24 = (void *)&g_148fcf8b0 + ((uint64_t)(v39 + (uint32_t)*(uint8_t *)v10) << 2);
            v24->f0x1_8 = v24->f0x1_8 | 8;
            return;
        }
        v43 = (uint64_t)(v23 + (uint32_t)*(uint8_t *)v13) << 2;
        v44 = v43 + (uint64_t)g_148fcf880;
        *(uint32_u *)v44 = *(uint32_u *)v44 | 0x800;
        v45 = v43 + (uint64_t)g_148fcf899;
        *(uint8_t *)v45 = *(uint8_t *)v45 | 8;
        v24 = (void *)&g_148fcf8b0 + v43;
    }
    v24->f0x1_8 = v24->f0x1_8 | 8;
    return;
}

void sub_145004c30(void *a1, void *a2, void *a3)
{
    uint8_t v1, v5, v6, v7, v22, v24, v25, v26, v28, v30, v32;
    void *v2;
    struct s_145004c30_41 *v3;
    uint64_t v4, v10, v11, v15, v19, v27, v31, v35, v36, v37, v38, v39, v40;
    struct s_145004c30_42 *v8;
    uint128_t v9, v12, v13;
    struct s_145004c30_43 *v14;
    struct s_145004c30_35 *v16;
    struct s_145004c30_45 *v17;
    struct s_145004c30_44 *v18;
    struct s_145004c30_36 *v20;
    struct s_145004c30_46 *v21;
    struct s_145004c30_38 *v23;
    struct s_145004c30_40 *v29;
    struct s_145004c30_47 *v33;
    struct s_145004c30_48 *v34;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v3->f0x8_8;
        v4 = *(uint64_u *)v2 + 4756;
        v6 = *(uint8_t *)v4;
        if (v5 != 0) {
            v7 = v5;
        } else {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = v8->f0x8_8;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v6 = *(uint8_t *)v4;
        v7 = v1;
    }
    v9 = *(uint128_t *)a1;
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v11 = (uint32_t)((*(uint8_t *)v10 + (uint64_t)v6) * 9) << 5;
    *(uint64_u *)(g_148fcee70 + v11) = v9;
    *(uint32_u *)(g_148fcee78 + v11) = (uint32_t)(v9 >> 64);
    v12 = *(uint128_t *)a2;
    *(uint64_u *)(g_148fcee7c + v11) = v12;
    *(uint32_u *)(g_148fcee84 + v11) = (uint32_t)(v12 >> 64);
    v13 = *(uint128_t *)a3;
    *(uint64_u *)(g_148fcee88 + v11) = v13;
    *(uint32_u *)(g_148fcee90 + v11) = (uint32_t)(v13 >> 64);
    if (__builtin_expect(!!(v7 == 0), 0)) {
        sub_1455db994();
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = v14->f0x8_8;
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v16 = *(ptr_u *)v15;
    if (v16 != NULL) {
        if (__builtin_expect(!!(v7 == 0), 0)) {
            sub_1455db994();
            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = *(ptr_u *)v15;
            v7 = v17->f0x8_8;
        }
        v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        sub_1455db994();
        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = v18->f0x8_8;
    }
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v20 = *(ptr_u *)v19;
    if (v20 != NULL) {
        if (__builtin_expect(!!(v7 == 0), 0)) {
            sub_1455db994();
            v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v20 = *(ptr_u *)v19;
            v7 = v21->f0x8_8;
        }
        v20->f0x20_64 = v20->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        sub_1455db994();
    }
    v22 = *(uint8_t *)v10;
    if (__builtin_expect(!!(v22 != 1), 1)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
        v23 = (struct s_145004c30_38 *)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v24 = *(uint8_t *)v4;
            v25 = v24;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v26 = *(uint8_t *)v10;
                v27 = ((uint64_t)(v24 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 0x800;
                v28 = v26;
            } else {
                sub_1455db994();
                v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v30 = *(uint8_t *)v10;
                v31 = ((uint64_t)(v24 + (uint32_t)v30) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v31 = *(uint32_u *)v31 | 0x800;
                if (v29->f0x8_8 == 0) {
                    sub_1455db994();
                    v32 = *(uint8_t *)v4;
                    v25 = v32;
                    v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v33->f0x8_8 == 0) {
                        sub_1455db994();
                        v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v35 = v32 + (uint32_t)*(uint8_t *)v10;
                        v36 = (v35 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v36 = *(uint32_u *)v36 | 0x800;
                        if (v34->f0x8_8 != 0) {
                            v25 = *(uint8_t *)v4;
                            v23 = (void *)&g_148fcf8b0 + ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v10) << 2);
                            v23->f0x1_8 = v23->f0x1_8 | 8;
                            return;
                        }
                        sub_1455db994();
                        v25 = *(uint8_t *)v4;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v23 = (void *)&g_148fcf8b0 + ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v10) << 2);
                            v23->f0x1_8 = v23->f0x1_8 | 8;
                            return;
                        }
                        sub_1455db994();
                        v23 = (void *)&g_148fcf8b0 + ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v10) << 2);
                        v23->f0x1_8 = v23->f0x1_8 | 8;
                        return;
                    }
                    v28 = *(uint8_t *)v10;
                } else {
                    v25 = *(uint8_t *)v4;
                    v28 = v30;
                }
            }
            v37 = ((uint64_t)(v28 + (uint32_t)v25) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v37 = *(uint8_t *)v37 | 8;
            v23 = (void *)&g_148fcf8b0 + ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v10) << 2);
            v23->f0x1_8 = v23->f0x1_8 | 8;
            return;
        }
        v38 = (uint64_t)(v22 + (uint32_t)*(uint8_t *)v4) << 2;
        v39 = v38 + (uint64_t)g_148fcf880;
        *(uint32_u *)v39 = *(uint32_u *)v39 | 0x800;
        v40 = v38 + (uint64_t)g_148fcf899;
        *(uint8_t *)v40 = *(uint8_t *)v40 | 8;
        v23 = (void *)&g_148fcf8b0 + v38;
    }
    v23->f0x1_8 = v23->f0x1_8 | 8;
    return;
}

int32_t sub_145005030(uint32_t a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (((a1 >> 3) & 1) + (((a1 >> 1) & 1) + (a1 & 1) + ((a1 >> 2) & 1)) + ((a1 >> 5) & 1) < 2) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2460;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = 0;
        return v2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x1237c;
    if (*(uint8_t *)v3 == 1) {
        *(uint8_t *)v3 = 0;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2460;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = 0;
    return v2;
}

uint64_t sub_1450050d0(void *a1)
{
    void *rbx;
    uint8_t v1, v2, v7, v10, v12, v20, v22, v25, v26, v27, v29, v31, v33, v35, v36, v38, v40, v44, v45,
        v46, v47, v48, v49, v50, v52, v59, v60, v63, v65, v68, v72, v73, v74, v77, v83, v85, v91, v95,
        v96, v97, v102, v103, v104, v107;
    uint128_t v3, v8, v64;
    uint64_t v4, v6, v9, v24, v28, v30, v34, v39, v42, v43, v51, v53, v54, v55, v62, v81, v93, v99, v100,
        v106, v108, v109, v110;
    uint32_t v5, v67, v76, v79;
    struct s_1450050d0_47 *v11;
    void *v13, *v17, *v23, *v56, *v66, *v70, *v75, *v78, *v92;
    struct s_1450050d0_38 *v14, *v86;
    struct s_1450050d0_52 *v15;
    struct s_1450050d0_48 *v16;
    struct s_1450050d0_39 *v18, *v89;
    struct s_1450050d0_51 *v19;
    struct s_1450050d0_41 *v21;
    struct s_1450050d0_44 *v32;
    struct s_1450050d0_58 *v37;
    struct s_1450050d0_59 *v41;
    struct s_1450050d0_49 *v57;
    struct s_1450050d0_34 *v58, *v80;
    struct s_1450050d0_50 *v61;
    struct s_1450050d0_46 *v69;
    struct s_1450050d0_65 *v71;
    struct s_1450050d0_45 *v82;
    struct s_1450050d0_53 *v84;
    struct s_1450050d0_54 *v87;
    struct s_1450050d0_55 *v88;
    struct s_1450050d0_56 *v90;
    struct s_1450050d0_60 *v94;
    struct s_1450050d0_61 *v98;
    struct s_1450050d0_62 *v101;
    struct s_1450050d0_63 *v105;
    uint64_t local_90;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v2 = v1;
        v3 = 0;
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v5 = *(uint32_u *)v4;
        if (((uint8_t)v5 & 6) != 0) {
            v6 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint32_u *)v4;
            } else {
                v7 = v5;
            }
            if ((v7 & 0x20) == 0) {
                v6 = 88;
            } else {
                v6 = 92;
            }
        }
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v3 = v_fsub32x4(*(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840), *(uint128_u *)(a1 + 240));
    }
    if (v2 == 0) {
        sub_1455db994();
    }
    v8 = v_shuffle64x2(v3, v3, 1, 2);
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v9 != 0), 1)) {
        v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v10 == 0), 0)) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
        } else {
            v12 = v10;
        }
        v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            if (__builtin_expect(!!(v12 == 0), 0)) {
                sub_1455db994();
                v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = *(ptr_u *)v13;
                v12 = v15->f0x8_8;
                rbx = v13;
            }
            v14->f0x20_64 = v14->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v12 == 0), 0)) {
            sub_1455db994();
            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v16->f0x8_8;
        }
        v17 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            if (__builtin_expect(!!(v12 == 0), 0)) {
                sub_1455db994();
                v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v18 = *(ptr_u *)v17;
                v12 = v19->f0x8_8;
                rbx = v17;
            }
            v18->f0x20_64 = v18->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v12 == 0), 0)) {
            sub_1455db994();
        }
        v20 = *(uint8_t *)v9;
        if (__builtin_expect(!!(v20 != 1), 1)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v21 = (struct s_1450050d0_41 *)&g_148fcf8c4;
            v22 = v20;
        } else {
            v23 = (void *)*(uint64_t __seg_gs *)0x58;
            v24 = *(uint64_u *)v23 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v23 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v25 = *(uint8_t *)v24;
                v26 = v25;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v27 = *(uint8_t *)v9;
                    v28 = ((uint64_t)(v25 + (uint32_t)v27) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | 0x800;
                    v29 = v27;
                    v30 = ((uint64_t)(v29 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf899;
                    *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
                    v31 = *(uint8_t *)v9;
                    v21 = (void *)&g_148fcf8b0 + ((uint64_t)(v26 + (uint32_t)v31) << 2);
                    v22 = v31;
                } else {
                    sub_1455db994();
                    v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v33 = *(uint8_t *)v9;
                    v34 = ((uint64_t)(v25 + (uint32_t)v33) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | 0x800;
                    if (v32->f0x8_8 == 0) {
                        sub_1455db994();
                        v35 = *(uint8_t *)v24;
                        v36 = v35;
                        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (!(v37->f0x8_8 != 0)) {
                            sub_1455db994();
                            v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v42 = v35 + (uint32_t)*(uint8_t *)v9;
                            v43 = (v42 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v43 = *(uint32_u *)v43 | 0x800;
                            if (v41->f0x8_8 == 0) {
                                sub_1455db994();
                                v44 = *(uint8_t *)v24;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v45 = *(uint8_t *)v9;
                                    v21 = (void *)&g_148fcf8b0 + ((uint64_t)(v44 + (uint32_t)v45) << 2);
                                    v22 = v45;
                                } else {
                                    sub_1455db994();
                                    v46 = *(uint8_t *)v9;
                                    v21 = (void *)&g_148fcf8b0 + ((uint64_t)(v44 + (uint32_t)v46) << 2);
                                    v22 = v46;
                                }
                            } else {
                                v47 = *(uint8_t *)v24;
                                v48 = *(uint8_t *)v9;
                                v21 = (void *)&g_148fcf8b0 + ((uint64_t)(v47 + (uint32_t)v48) << 2);
                                v22 = v48;
                            }
                        } else {
                            v38 = *(uint8_t *)v9;
                            v39 = ((uint64_t)(v38 + (uint32_t)v36) << 2) + (uint64_t)g_148fcf899;
                            *(uint8_t *)v39 = *(uint8_t *)v39 | 8;
                            v40 = *(uint8_t *)v9;
                            v21 = (void *)&g_148fcf8b0 + ((uint64_t)(v36 + (uint32_t)v40) << 2);
                            v22 = v40;
                        }
                    } else {
                        v49 = *(uint8_t *)v24;
                        v50 = v33;
                        v51 = ((uint64_t)(v50 + (uint32_t)v49) << 2) + (uint64_t)g_148fcf899;
                        v52 = *(uint8_t *)v9;
                        *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                        v21 = (void *)&g_148fcf8b0 + ((uint64_t)(v49 + (uint32_t)v52) << 2);
                        v22 = v52;
                    }
                }
            } else {
                v53 = (uint64_t)(v20 + (uint32_t)*(uint8_t *)v24) << 2;
                v54 = v53 + (uint64_t)g_148fcf880;
                *(uint32_u *)v54 = *(uint32_u *)v54 | 0x800;
                v55 = v53 + (uint64_t)g_148fcf899;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
                v21 = (void *)&g_148fcf8b0 + v53;
                v22 = v20;
            }
        }
        v21->f0x1_8 = v21->f0x1_8 | 8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v56 = (void *)*(uint64_t __seg_gs *)0x58;
            v57 = *(ptr_u *)(v56 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v58 = *(ptr_u *)v56;
            v59 = v58->f0x1294_8;
            v60 = v59;
            if (v57->f0x8_8 == 0) {
                sub_1455db994();
                v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v62 = *(uint8_t *)v9;
                v63 = v61->f0x8_8;
                *(uint32_u *)(g_148fceeb4 + ((uint32_t)((v59 + v62) * 9) << 5)) = v3;
                v64 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
                if (v63 != 0) {
                    v65 = v58->f0x1294_8;
                    v66 = (void *)v58 + 4756;
                    v67 = v64;
                    v68 = *(uint8_t *)v66;
                    *(uint32_u *)(g_148fceeb8 + ((uint32_t)(((uint8_t)v62 + (uint64_t)v65) * 9) << 5)) = v67;
                    v69 = (struct s_1450050d0_46 *)(uint64_t)((uint32_t)((*(uint8_t *)v9 + (uint64_t)v68) * 9) << 5);
                    *(uint32_u *)(g_148fceebc + (uint64_t)v69) = v8;
                    return (uint64_t)v69;
                }
                sub_1455db994();
                v70 = (void *)*(uint64_t __seg_gs *)0x58;
                v71 = *(ptr_u *)(v70 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v72 = v58->f0x1294_8;
                v73 = v72;
                if (v71->f0x8_8 != 0) {
                    v74 = *(uint8_t *)v9;
                    v75 = (void *)v58 + 4756;
                    v76 = v64;
                    v68 = *(uint8_t *)v75;
                    *(uint32_u *)(g_148fceeb8 + ((uint32_t)((v74 + (uint64_t)v73) * 9) << 5)) = v76;
                    v69 = (struct s_1450050d0_46 *)(uint64_t)((uint32_t)((*(uint8_t *)v9 + (uint64_t)v68) * 9) << 5);
                    *(uint32_u *)(g_148fceebc + (uint64_t)v69) = v8;
                    return (uint64_t)v69;
                }
                sub_1455db994();
                v77 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fceeb8 + ((uint32_t)((*(uint8_t *)v9 + (uint64_t)v72) * 9) << 5)) = v64;
                if (v77 != 0) {
                    v68 = v58->f0x1294_8;
                    v69 = (struct s_1450050d0_46 *)(uint64_t)((uint32_t)((*(uint8_t *)v9 + (uint64_t)v68) * 9) << 5);
                    *(uint32_u *)(g_148fceebc + (uint64_t)v69) = v8;
                    return (uint64_t)v69;
                }
                sub_1455db994();
                v68 = v58->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v69 = (struct s_1450050d0_46 *)(uint64_t)((uint32_t)((*(uint8_t *)v9 + (uint64_t)v68) * 9) << 5);
                    *(uint32_u *)(g_148fceebc + (uint64_t)v69) = v8;
                    return (uint64_t)v69;
                }
                sub_1455db994();
                v69 = (struct s_1450050d0_46 *)(uint64_t)((uint32_t)((*(uint8_t *)v9 + (uint64_t)v68) * 9) << 5);
                *(uint32_u *)(g_148fceebc + (uint64_t)v69) = v8;
                return (uint64_t)v69;
            }
            v22 = *(uint8_t *)v9;
            v78 = (void *)v58 + 4756;
        } else {
            v78 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
            v60 = *(uint8_t *)v78;
        }
        *(uint32_u *)(g_148fceeb4 + ((uint32_t)((v22 + (uint64_t)v60) * 9) << 5)) = v3;
        v79 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        v68 = *(uint8_t *)v78;
        *(uint32_u *)(g_148fceeb8 + ((uint32_t)((v22 + (uint64_t)v60) * 9) << 5)) = v79;
        v69 = (struct s_1450050d0_46 *)(uint64_t)((uint32_t)((*(uint8_t *)v9 + (uint64_t)v68) * 9) << 5);
        *(uint32_u *)(g_148fceebc + (uint64_t)v69) = v8;
        return (uint64_t)v69;
    }
    v80 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v81 = 92;
    do {
        v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v83 = v82->f0x8_8;
        if (v83 == 0) {
            sub_1455db994();
            v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v85 = v84->f0x8_8;
        } else {
            v85 = v83;
        }
        v86 = (struct s_1450050d0_38 *)v80->f0x12a8_64;
        if (v86 != NULL) {
            if (v85 == 0) {
                sub_1455db994();
                v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v86 = (struct s_1450050d0_38 *)v80->f0x12a8_64;
                v85 = v87->f0x8_8;
            }
            v86->f0x20_64 = v86->f0x20_64 | 0x10000000000;
        }
        if (v85 == 0) {
            sub_1455db994();
            v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v85 = v88->f0x8_8;
        }
        v89 = (struct s_1450050d0_39 *)v80->f0x1108_64;
        if (v89 != NULL) {
            if (v85 == 0) {
                sub_1455db994();
                v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v89 = (struct s_1450050d0_39 *)v80->f0x1108_64;
                v85 = v90->f0x8_8;
            }
            v89->f0x20_64 = v89->f0x20_64 | 0x10000000000;
        }
        if (v85 == 0) {
            sub_1455db994();
        }
        v91 = *(uint8_t *)v9;
        if (__builtin_expect(!!(v91 == 1), 1)) {
            v92 = (void *)*(uint64_t __seg_gs *)0x58;
            v93 = *(uint64_u *)v92 + 4756;
            local_90 = v93;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v92 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v95 = v94->f0x8_8;
                v96 = *(uint8_t *)v93;
                if (v95 != 0) {
                    v97 = v95;
                } else {
                    sub_1455db994();
                    v98 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v97 = v98->f0x8_8;
                }
                v99 = v96 + (uint32_t)*(uint8_t *)v9;
                v100 = (v99 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v100 = *(uint32_u *)v100 | 0x800;
                if (v97 == 0) {
                    sub_1455db994();
                    v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v102 = v101->f0x8_8;
                    v103 = *(uint8_t *)v93;
                    if (__builtin_expect(!!(v102 != 0), 0)) {
                        v104 = v102;
                    } else {
                        sub_1455db994();
                        v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v104 = v105->f0x8_8;
                    }
                } else {
                    v103 = *(uint8_t *)v93;
                    v104 = 1;
                }
                v106 = ((uint64_t)(v103 + (uint32_t)*(uint8_t *)v9) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v106 = *(uint32_u *)v106 | 0x800;
                if (v104 == 0) {
                    sub_1455db994();
                    v107 = *(uint8_t *)v93;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v107 = *(uint8_t *)v93;
                }
                v69 = (void *)&g_148fcf8b0 + ((uint64_t)(v107 + (uint32_t)*(uint8_t *)v9) << 2);
            } else {
                v108 = (uint64_t)(v91 + (uint32_t)*(uint8_t *)v93) << 2;
                v109 = v108 + (uint64_t)g_148fcf880;
                *(uint32_u *)v109 = *(uint32_u *)v109 | 0x800;
                v110 = v108 + (uint64_t)g_148fcf899;
                v69 = (void *)&g_148fcf8b0 + v108;
                *(uint8_t *)v110 = *(uint8_t *)v110 | 8;
            }
        } else {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v69 = (struct s_1450050d0_46 *)&g_148fcf8c4;
        }
        v69->f0x1_8 = v69->f0x1_8 | 8;
        *(uint64_u *)(g_148fcee58 + v81) = v3;
        *(uint32_u *)(g_148fcee60 + v81) = v8;
        v81 = v81 + 288;
    } while (v81 != 1820);
    return (uint64_t)v69;
}

void sub_145005a60(void)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6, v7, v9;
    struct s_145005a60_35 *v3, *v13;
    void *v8;
    uint32_t v10;
    uint8_t v11, v12;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148fcf8c8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3->f0x1236e_16 != v1), 0)) {
        v3->f0x1236e_16 = v1;
        v4 = v3->f0x12520_64;
        if (v3->f0x123ee_16 == v1) {
            v5 = v4 & 0xffffffffffefffff;
        } else {
            v5 = v4 | 0x100000;
        }
        v3->f0x12520_64 = v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v6 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123e8_32 == 255), 0)) {
            v7 = v6 & 0xfffffffffdffffff;
        } else {
            v7 = v6 | 0x2000000;
        }
        v3->f0x12520_64 = v7;
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(uint64_u *)v8 + 2452;
    v10 = *(uint32_u *)v9;
    v11 = *(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v10 < 0) {
        v12 = 2;
    } else {
        v12 = v10;
    }
    if (v11 == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v2;
    v13->f0x12741_8 = 0;
    v13->f0x12742_8 = v12;
    *(uint32_u *)v9 = 0xffffffff;
    return;
}

struct s_145005bc0_16 *sub_145005bc0(void *a1)
{
    uint128_t v1;
    struct s_145005bc0_33 *v2;
    uint8_t v3, v4, v8, v9, v20, v22, v23, v24, v26, v28, v30;
    void *v5;
    struct s_145005bc0_40 *v6;
    uint64_t v7, v11, v13, v17, v25, v29, v33, v34, v35, v36, v37, v38;
    struct s_145005bc0_41 *v10;
    struct s_145005bc0_42 *v12;
    struct s_145005bc0_35 *v14;
    struct s_145005bc0_44 *v15;
    struct s_145005bc0_43 *v16;
    struct s_145005bc0_36 *v18;
    struct s_145005bc0_45 *v19;
    struct s_145005bc0_16 *v21;
    struct s_145005bc0_39 *v27;
    struct s_145005bc0_46 *v31;
    struct s_145005bc0_47 *v32;

    v1 = *(uint128_t *)a1;
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v3 = v2->f0x8_8;
    v4 = v3;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v6->f0x8_8;
        v7 = *(uint64_u *)v5 + 4756;
        v9 = *(uint8_t *)v7;
        if (v8 != 0) {
            v4 = v8;
        } else {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v10->f0x8_8;
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v9 = *(uint8_t *)v7;
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    *(uint128_u *)(g_148fceea4 + ((uint32_t)((*(uint8_t *)v11 + (uint64_t)v9) * 9) << 5)) = insert128(v1, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1), 64, 64);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v12->f0x8_8;
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v14 = *(ptr_u *)v13;
    if (v14 != NULL) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v14 = *(ptr_u *)v13;
            v4 = v15->f0x8_8;
        }
        v14->f0x20_64 = v14->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v16->f0x8_8;
    }
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v18 = *(ptr_u *)v17;
    if (v18 != NULL) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v18 = *(ptr_u *)v17;
            v4 = v19->f0x8_8;
        }
        v18->f0x20_64 = v18->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
    }
    v20 = *(uint8_t *)v11;
    if (__builtin_expect(!!(v20 != 1), 1)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
        v21 = (struct s_145005bc0_16 *)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint8_t *)v7;
            v23 = v22;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v24 = *(uint8_t *)v11;
                v25 = ((uint64_t)(v22 + (uint32_t)v24) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v25 = *(uint32_u *)v25 | 0x800;
                v26 = v24;
            } else {
                sub_1455db994();
                v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v28 = *(uint8_t *)v11;
                v29 = ((uint64_t)(v22 + (uint32_t)v28) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v29 = *(uint32_u *)v29 | 0x800;
                if (v27->f0x8_8 == 0) {
                    sub_1455db994();
                    v30 = *(uint8_t *)v7;
                    v23 = v30;
                    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v31->f0x8_8 == 0) {
                        sub_1455db994();
                        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v33 = v30 + (uint32_t)*(uint8_t *)v11;
                        v34 = (v33 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v34 = *(uint32_u *)v34 | 0x800;
                        if (v32->f0x8_8 != 0) {
                            v23 = *(uint8_t *)v7;
                            v21 = (void *)&g_148fcf8b0 + ((uint64_t)(v23 + (uint32_t)*(uint8_t *)v11) << 2);
                            v21->f0x1_8 = v21->f0x1_8 | 8;
                            return v21;
                        }
                        sub_1455db994();
                        v23 = *(uint8_t *)v7;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v21 = (void *)&g_148fcf8b0 + ((uint64_t)(v23 + (uint32_t)*(uint8_t *)v11) << 2);
                            v21->f0x1_8 = v21->f0x1_8 | 8;
                            return v21;
                        }
                        sub_1455db994();
                        v21 = (void *)&g_148fcf8b0 + ((uint64_t)(v23 + (uint32_t)*(uint8_t *)v11) << 2);
                        v21->f0x1_8 = v21->f0x1_8 | 8;
                        return v21;
                    }
                    v26 = *(uint8_t *)v11;
                } else {
                    v23 = *(uint8_t *)v7;
                    v26 = v28;
                }
            }
            v35 = ((uint64_t)(v26 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v35 = *(uint8_t *)v35 | 8;
            v21 = (void *)&g_148fcf8b0 + ((uint64_t)(v23 + (uint32_t)*(uint8_t *)v11) << 2);
            v21->f0x1_8 = v21->f0x1_8 | 8;
            return v21;
        }
        v36 = (uint64_t)(v20 + (uint32_t)*(uint8_t *)v7) << 2;
        v37 = v36 + (uint64_t)g_148fcf880;
        *(uint32_u *)v37 = *(uint32_u *)v37 | 0x800;
        v38 = v36 + (uint64_t)g_148fcf899;
        *(uint8_t *)v38 = *(uint8_t *)v38 | 8;
        v21 = (void *)&g_148fcf8b0 + v36;
    }
    v21->f0x1_8 = v21->f0x1_8 | 8;
    return v21;
}
