#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b28e0.h"

int32_t sub_1455b28e0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v7, v13, v18;
    void *v3, *v8, *v9, *v10, *v15, *v20;
    uint32_t v4, v11, v16;
    float v5, v12, v17;
    uint128_t v6, v14, v19;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a1 + v1;
        if (*(uint8_t *)(v3 + 92) == 1) {
            v4 = *(uint32_u *)(v3 + 108);
            v5 = 0.003921569f * *(float_u *)(v3 + 112);
            v6 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff));
            v7 = (uint64_t)(uint32_t)v2 << 4;
            *(uint128_t *)(a2 + v7) = v_shuffle32x4(v_shuffle32x4(insert128(insert128(0x3b808081, as_u32(v5 * (float)(int32_t)(v4 & 0xff)), 0, 32), (uint64_t)v6, 64, 64), v6, 0, 2, 5, 7), insert128(0x3f800000, as_u32(1.0f / *(float_u *)(v3 + 116)), 0, 32), 0, 1, 2, 4);
            v8 = v3 + 96;
            v9 = a3 + v7;
            *(uint32_u *)v9 = *(uint32_u *)v8;
            *(uint32_u *)(v9 + 4) = *(uint32_u *)(v3 + 120);
            v10 = v3 + 100;
            *(uint64_u *)(v9 + 8) = v_fadd32x4((uint128_t)*(uint64_u *)v10, (uint128_t)*(uint64_u *)(v3 + 124));
            v11 = *(uint32_u *)(v3 + 132);
            v12 = 0.003921569f * *(float_u *)(v3 + 136);
            v13 = (uint64_t)(uint32_t)(v2 + 1) << 4;
            v14 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff));
            *(uint128_t *)(a2 + v13) = v_shuffle32x4(v_shuffle32x4(insert128(insert128(0x3b808081, as_u32(v12 * (float)(int32_t)(v11 & 0xff)), 0, 32), (uint64_t)v14, 64, 64), v14, 0, 2, 5, 7), insert128(0x3f800000, as_u32(1.0f / *(float_u *)(v3 + 140)), 0, 32), 0, 1, 2, 4);
            v15 = a3 + v13;
            *(uint32_u *)v15 = *(uint32_u *)v8;
            *(uint32_u *)(v15 + 4) = *(uint32_u *)(v3 + 144);
            *(uint64_u *)(v15 + 8) = v_fadd32x4((uint128_t)*(uint64_u *)v10, (uint128_t)*(uint64_u *)(v3 + 148));
            v16 = *(uint32_u *)(v3 + 156);
            v17 = 0.003921569f * *(float_u *)(v3 + 160);
            v18 = (uint64_t)(uint32_t)(v2 + 2) << 4;
            v19 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff));
            *(uint128_t *)(a2 + v18) = v_shuffle32x4(v_shuffle32x4(insert128(insert128(0x3b808081, as_u32(v17 * (float)(int32_t)(v16 & 0xff)), 0, 32), (uint64_t)v19, 64, 64), v19, 0, 2, 5, 7), insert128(0x3f800000, as_u32(1.0f / *(float_u *)(v3 + 164)), 0, 32), 0, 1, 2, 4);
            v20 = a3 + v18;
            *(uint32_u *)v20 = *(uint32_u *)v8;
            *(uint32_u *)(v20 + 4) = *(uint32_u *)(v3 + 168);
            *(uint64_u *)(v20 + 8) = v_fadd32x4((uint128_t)*(uint64_u *)v10, (uint128_t)*(uint64_u *)(v3 + 172));
            v2 = (uint32_t)v2 + 3;
        }
        v1 = v1 + 88;
    } while (v1 != 1408);
    return v2;
}
