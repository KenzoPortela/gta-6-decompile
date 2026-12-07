#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4840.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"

uint64_t sub_142bf4840(struct s_142bf4840_0 *a1, struct s_142bf4840_1 *a2)
{
    struct s_142bf4840_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    float v11, v12;

    v1 = (struct s_142bf4840_32 *)sub_140e77fd0(a1);
    if (v1 == NULL || v1->f0x42_8 != 1) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)((void *)a1 + 128);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = a2->f0x8_32;
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v10 = v_shuffle64x2(v9, v9, 1, 2);
        v11 = -as_f32((uint32_t)v10);
        v12 = f32_fma(v11, v1->f0x30_f32, a1->f0x58_f32);
        v2 = (uint32_t)(v_fcmp_ole32x4(v8, (uint128_t)as_u32(v12)) & v_fcmp_ole32x4(insert128(v10, as_u32(f32_fma(v11, v1->f0x34_f32, v12)), 0, 32), v8));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
