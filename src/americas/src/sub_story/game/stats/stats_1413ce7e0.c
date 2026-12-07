#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413ce7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140865eb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void sub_1413ce7e0(struct class_1465cf020 *a1, void *a2, struct s_1413ce7e0_2 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v12, v13, v14, v15;
    void *v3;
    float v8, v9, v10, v16, v18, v21;
    bool v11;
    int32_t v17, v19, v20;
    uint128_t local_78;
    uint128_t local_68;

    local_78 = *(uint128_t *)a2;
    sub_144dc3790(&local_78, &local_68);
    v1 = v_fadd32x4(local_68, u128(0x3f800000, 0x0));
    v2 = *(uint128_t *)(sub_1453aaf60(1) + 48);
    v3 = (void *)a1->f0x8_64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2), v1, 0, 1, 6, 3), v1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8;
    v11 = 1.1754944e-38f <= v8;
    ((void (*)(FD_ANYARGS))sub_1413ce9c0)(v3, 1,   &v12);
    a3->f0x4_32 = v12;
    ((void (*)(FD_ANYARGS))sub_1413ce9d0)(v3, 1,   &v13);
    a3->f0x0_32 = v13;
    ((void (*)(FD_ANYARGS))sub_1413ce9c0)(v3, 0,   &v14);
    a3->f0xc_32 = v14;
    ((void (*)(FD_ANYARGS))sub_1413ce9d0)(v3, 0,   &v15);
    v16 = as_f32((uint32_t)-(int32_t)v11 & as_u32(v10));
    a3->f0x8_32 = v15;
    a3->f0x10_32 = 0;
    if (__builtin_expect(!!(as_f32((uint32_t)v12) >= v16), 1)) {
        v17 = 0x3f800000;
        a3->f0x10_32 = v17;
    } else if (as_f32((uint32_t)v13) > v16) {
        v18 = (as_f32((uint32_t)v12) - v16) / (as_f32((uint32_t)v13) - as_f32((uint32_t)v12)) + 1.0f;
        v19 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18));
        a3->f0x10_32 = v19;
    }
    a3->f0x14_32 = 0;
    if (__builtin_expect(!!(as_f32((uint32_t)v14) >= v16), 1)) {
        v20 = 0x3f800000;
    } else {
        if (!(as_f32((uint32_t)v15) > v16)) {
            return;
        }
        v21 = (as_f32((uint32_t)v14) - v16) / (as_f32((uint32_t)v15) - as_f32((uint32_t)v14)) + 1.0f;
        v20 = ~insert128(v14, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
    }
    a3->f0x14_32 = v20;
    return;
}

void sub_1413ce9c0(void *a1, uint64_t a2)
{
    return;
}

void sub_1413ce9d0(void *a1, uint64_t a2)
{
    return;
}
