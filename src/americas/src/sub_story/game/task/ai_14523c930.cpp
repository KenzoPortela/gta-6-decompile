#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523c930.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140bc69b0.h"

uint64_t class_146306c50::vf14(struct s_1400065c0_32 *a2)
{
    return sub_14523c940(this, ((struct s_140095400_0 *)(a2)), ((void *)(a2->f0x10_64 + 0xd920)));
}

uint64_t sub_14523c940(struct class_146306c50 *a1, struct s_14523c940_1 *a2, void *a3)
{
    uint128_t xmm0;
    uint32_t v1, v4, v13;
    uint128_t v2, v6, v7, v10, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    void *v3, *v11, *v12;
    uint64_t v5, v8, v14;
    struct s_14523c940_32 *v9;
    float v15;
    bool v16;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = a1->f0x94_32;
    v2 = v_eq32x4(xmm0, xmm0);
    if (v1 != 0 && v1 != 2 && v1 != 4) {
        v2 = 0;
    }
    *(uint128_t *)a3 = v2;
    v3 = ((char *)(a3)) + 16;
    *(uint64_u *)v3 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v3)) + 8) = 0xff7fffffff7fffff;
    v4 = a1->f0x98_32;
    if (__builtin_expect(!!(v4 == 5), 1)) {
        v5 = a2->f0x0_64 + 576;
    } else {
        if (v4 == 3) {
            v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 72)))(*(uint64_u *)&g_14a92da40, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), a3);
            *(uint128_t *)v3 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            goto L_14523c98e;
        }
        if (v4 != 6) goto L_14523c98e;
        v5 = a2->f0x8_64 + 560;
    }
    v7 = *(uint128_t *)v5;
    v8 = *(uint64_u *)&g_14a92da40;
    v9 = ((struct s_14005bce0_47 *)(*(ptr_u *)&g_146b16378));
    local_2c = 0;
    local_28 = v7;
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v9->f0x50_64))(v8, &local_28, &local_2c)   != 0) {
        v10 = local_2c;
        *(uint128_t *)v3 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    }
L_14523c98e:
    *(uint8_t *)(((char *)(a3)) + 48) = a1->f0x98_32 - 3 < 4;
    v11 = ((char *)(a3)) + 49;
    *(uint8_t *)v11 = 0;
    v12 = ((char *)(a3)) + 32;
    *(uint128_t *)v12 = 0;
    v13 = a1->f0x98_32;
    if (__builtin_expect(!!(v13 != 1), 0)) {
        if (__builtin_expect(!!(v13 != 2), 0)) {
            v14 = v13;
            goto L_b7;
        }
        v14 = a2->f0x8_64 + 560;
    } else {
        v14 = a2->f0x0_64 + 576;
    }
    *(uint8_t *)v11 = 1;
    *(uint128_t *)v12 = *(uint128_t *)v14;
L_b7:
    v15 = a1->f0x90_f32;
    v16 = f32_unordered(v15, 1.0f);
    if (__builtin_expect(!!(f32_lessgreater(v15, 1.0f) || v16), 0)) {
        v17 = *(uint128_u *)(((char *)((void *)a1)) + 136);
        v18 = v_shuffle32x4(v_shuffle32x4(v17, (uint128_t)as_u32(v15), 0, 1, 4, 3), v17, 0, 1, 2, 4);
        v19 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v21 = v_fmuladd32x4(v20, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v19, 0x3f80000000000000));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        v27 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v19));
    } else {
        v26 = 0x3f800000;
        v27 = 0x3f80000000000000;
    }
    *(uint128_t *)(((char *)(a3)) + 64) = v26;
    *(uint128_t *)(((char *)(a3)) + 80) = v27;
    return v14;
}
