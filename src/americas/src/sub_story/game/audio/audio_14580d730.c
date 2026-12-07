#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580d730.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3bff0.h"

int32_t sub_14580d730(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15;
    float v11;
    uint64_t v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_fadd32x4(v1, u128(0x3f400000, 0x0));
    v4 = v_fadd32x4(v2, u128(0x3f400000, 0x0));
    v5 = v_fsub32x4(v2, v1);
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = f32_min_x86(1.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)) & as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8))));
    if (v11 > 1e-6f) {
        v12 = v_fmul32x4(v_fmul32x4(v10, v5), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0));
    } else {
        v12 = 0;
    }
    local_58 = v3;
    v13 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))));
    v14 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fadd32x4(v12, v1), 4, 5, 2, 3);
    local_48 = v14;
    if ((uint8_t)sub_141a3bff0(*(uint64_u *)a1, &local_58, &local_48, a4) != 0) {
        local_68 = v4;
        local_78 = v14;
        if ((uint8_t)sub_141a3bff0(*(uint64_u *)a1, &local_78, &local_68, a4) != 0) {
            v15 = v_fadd32x4(*(uint128_t *)a3, u128(0x3ecccccd, 0x0));
            local_98 = v4;
            local_88 = v15;
            v16 = sub_141a3bff0(*(uint64_u *)a1, &local_98, &local_88, a4);
            return v16;
        }
    }
    return 0;
}
