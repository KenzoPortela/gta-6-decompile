#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe2fb0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c169f0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"

void sub_141fe2fb0(struct s_141fe2fb0_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23;
    uint16_t v15;
    uint64_t v20, v24;
    uint8_t local_a8[48];
    uint128_t local_78;

    v1 = (void *)a1->f0x28_64;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(v1 + 16);
    v4 = *(uint128_t *)(v1 + 32);
    v5 = *(uint128_t *)(v1 + 48);
    v6 = *(uint128_t *)a1->f0x30_64;
    v7 = (uint128_t)as_u32(0.0f * *(float_u *)&g_14abbef4c);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_fmul32x4(v8, *(uint128_u *)a1->f0x38_64);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
    local_78 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v14, v9);
    sub_145058cd0(local_a8, &local_78, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v12)), 0, 32));
    v15 = a1->f0x0_16;
    if (v15 <= 63) {
        v16 = *(uint128_t *)local_a8;
        v17 = *(uint128_t *)&local_a8[16];
        v18 = (uint32_t)v4;
        v19 = *(uint128_t *)&local_a8[32];
        v20 = (uint32_t)v15 << 6;
        v21 = (uint32_t)v3;
        v22 = (uint32_t)v2;
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(g_147ec61a0 + v20) = v_fmuladd32x4(v19, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16)));
        *(uint128_t *)(g_147ec61b0 + v20) = v_fmuladd32x4(v19, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16)));
        *(uint128_t *)(g_147ec61c0 + v20) = v_fmuladd32x4(v19, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
        *(uint128_t *)(g_147ec61d0 + v20) = v_fmuladd32x4(v8, v6, v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v5));
        *(uint128_t *)(g_147ec71a0 + ((int64_t)(int16_t)a1->f0x0_16 << 4)) = *(uint128_t *)a1->f0x30_64;
        *(uint128_t *)(g_147ec75a0 + ((int64_t)(int16_t)a1->f0x0_16 << 4)) = *(uint128_t *)a1->f0x38_64;
        v24 = (int64_t)(int16_t)a1->f0x0_16 << 5;
        *(uint64_u *)(g_147ec79a0 + v24) = a1->f0x74_64;
        *(uint32_u *)(g_147ec79a8 + v24) = a1->f0x70_32;
        *(uint32_u *)(g_147ec79ac + v24) = *(uint32_u *)a1->f0x40_64;
        *(uint128_u *)(g_147ec79b0 + v24) = *(uint128_u *)((void *)a1 + 124);
    }
    return;
}
