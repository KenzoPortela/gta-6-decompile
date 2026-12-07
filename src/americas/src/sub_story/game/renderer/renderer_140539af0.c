#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140539af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e80.h"
#include "americas/src/sub_story/game/renderer/BatchReadback.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f4170.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f4190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140539af0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    uint64_t v5, v6, v27, v29, v35;
    float v24, v25;
    void *v26;
    uint8_t v28, v30, v32, v33, v34;
    uint32_t v31;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = *(uint128_t *)(a2 + 32);
    v4 = *(uint128_t *)(a2 + 48);
    v5 = sub_144f439f0(a1);
    v6 = sub_144ebe510();
    v7 = sub_140539f60((uint8_t)v5);
    v8 = *(uint128_t *)(a1 + 48);
    v9 = *(uint128_t *)(a1 + 64);
    v10 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(176);
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2560) == 1) {
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v4);
        v13 = v_fmul32x4(v_fadd32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v14 = v_fmul32x4(v_fsub32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v15 = (uint32_t)v13;
        v16 = (uint32_t)v14;
        v17 = v_fmuladd32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v18 = v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v1, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12)));
        v19 = v_fsub32x4(v18, v17);
        v20 = v_fadd32x4(v18, v17);
        v21 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v19, v20), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v20, v19), v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32))) >= as_f32((uint32_t)v7))) {
            if ((uint8_t)sub_140539f40() != 0) {
                if (__builtin_expect(!!((uint32_t)v6 != 3), 1)) {
                    if ((uint32_t)v6 <= 5 && ((uint32_t)50 >> ((uint32_t)v6 & 0x1f)) & 1) {
                        *(uint8_t *)a3 = 1;
                        return v6;
                    }
                } else {
                    sub_144ed7e80(2);
                }
            }
            if (__builtin_expect(!!(*(int32_u *)&g_148770090 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_148770090);
                if (*(uint32_u *)&g_148770090 == -1) {
                    *(v256_u *)&g_148770070 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_148770060 = v256(0, 0, 0, 0);
                    *(v256_u *)g_148770040 = v256(0, 0, 0, 0);
                    atexit(sub_1435a2640);
                    sub_1455db934(&g_148770090);
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v26 = (void *)*(uint64_t __seg_gs *)0x58;
                v27 = *(uint64_u *)v26 + 4756;
                v28 = *(uint8_t *)v27;
                v29 = (uint32_t)v28 << 6;
                v30 = *(uint8_t *)(*(uint64_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint128_t *)(g_14876feb0 + v29) = v1;
                *(uint128_t *)(g_14876fec0 + v29) = v2;
                *(uint128_t *)(g_14876fed0 + v29) = v3;
                *(uint128_t *)(g_14876fee0 + v29) = v12;
                if (v30 != 0) {
                    v31 = v28;
                    *(uint128_t *)(g_14876fff0 + (v31 << 4)) = v10;
                } else {
                    sub_1455db994();
                    v32 = *(uint8_t *)v27;
                    v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint128_t *)(g_14876fff0 + ((uint32_t)v32 << 4)) = v10;
                    if (v33 != 0) {
                        v31 = v32;
                    } else {
                        sub_1455db994();
                        v31 = *(uint8_t *)v27;
                    }
                }
            } else {
                v34 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
                v35 = (uint32_t)v34 << 6;
                *(uint128_t *)(g_14876feb0 + v35) = v1;
                *(uint128_t *)(g_14876fec0 + v35) = v2;
                *(uint128_t *)(g_14876fed0 + v35) = v3;
                *(uint128_t *)(g_14876fee0 + v35) = v12;
                v31 = v34;
                *(uint128_t *)(g_14876fff0 + (v31 << 4)) = v10;
            }
            sub_140539fc0(a1, g_148770040 + (v31 << 4));
            sub_1452f4170();
            return v6;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140539f40() != 0), 1)) {
        *(uint8_t *)a3 = 1;
        return v6;
    }
    if ((uint8_t)sub_14053a080(a1) != 0) {
        sub_1452f4190();
    }
    sub_144ed7e80(4);
    return v6;
}

int8_t sub_140539f40(void)
{
    return *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2397);
}

float sub_140539f60(uint8_t a1)
{
    uint32_t v1;

    if ((a1 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = as_u32(f32_max_x86(*(float_u *)&g_148d7aa10, 0.0f));
    }
    if ((a1 & 2) != 0) {
        v1 = as_u32(f32_max_x86(*(float_u *)&g_148d7aa14, as_f32(v1)));
    }
    if ((a1 & 4) != 0) {
        v1 = as_u32(f32_max_x86(*(float_u *)&g_148d7aa18, as_f32(v1)));
    }
    if ((a1 & 8) != 0) {
        v1 = as_u32(f32_max_x86(*(float_u *)&g_148d7aa1c, as_f32(v1)));
    }
    if ((a1 & 0x10) != 0) {
        v1 = as_u32(f32_max_x86(*(float_u *)&g_148d7aa20, as_f32(v1)));
    }
    return as_f32(v1);
}

void sub_140539fc0(void *a1, struct s_140539fc0_1 *a2)
{
    struct s_140539fc0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    if (a1 == NULL) {
        a2->f0x4_32 = 0;
        return;
    }
    v1 = (struct s_140539fc0_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999ec44);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a2->f0x4_32 = 0;
        return;
    }
    if ((uint64_t)v1 + 16 == (uint64_t)a2) {
        return;
    }
    a2->f0x4_32 = 0;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v4 = (uint64_t)v2 << 2;
    v3 = (void *)v1->f0x18_64;
    if (a2->f0x0_32 < v2) {
        v5 = a2->f0x8_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
        v6 = sub_144d9c140(4, v4);
        a2->f0x8_64 = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        a2->f0x0_32 = v2;
    }
    memcpy(a2->f0x8_64, v3, v4);
    a2->f0x4_32 = v2;
    return;
}

int8_t sub_14053a080(void *a1)
{
    struct s_14053a080_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14053a080_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999ec44);
        if (v1 != NULL) {
            return (v1->f0x8_8 & 2) >> 1;
        }
    }
    return 0;
}
