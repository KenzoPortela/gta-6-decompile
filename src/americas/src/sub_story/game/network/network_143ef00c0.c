#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef00c0.h"

void sub_143ef00c0(uint64_t a1, void *a2, uint32_t a3, float a4)
{
    v256_t v1, v14, v25;
    uint64_t v2, v3, v4;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint16_t v13;
    uint32_t v15;

    if (a3 >= 8) {
        v1 = zext256_32(as_u32(a4));
        v2 = (uint64_t)(a3 >> 3) << 4;
        v3 = 0;
        do {
            v4 = (uint32_t)v3 & 0xfffffff0;
            v5 = a2 + v4;
            v6 = *(uint128_u *)v5;
            v7 = *(uint16_u *)(v5 + 4);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0),   &v8);
            __unknown("unlifted vcvtph2ps",   v6,   &v9,   &v10);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v6, v6, 1, 1, 1, 1, 4, 5, 6, 7),   &v11);
            __unknown("unlifted vcvtph2ps",   v6,   &v12);
            v13 = as_f32((uint32_t)v11) > 0.0f ? (uint32_t)0xffff : 0;
            v14 = concat256_128(v9, v10);
            v15 = as_f32((uint32_t)v12) > 0.0f ? (uint32_t)0xffff : 0;
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v6, v6, 3, 3, 3, 3, 4, 5, 6, 7),   &v16);
            v17 = *(uint16_u *)(v5 + 8);
            v18 = insert128(insert128(insert128((uint128_t)v15, v13, 16, 16), (uint16_t)(as_f32((uint32_t)v8) > 0.0f ? (uint32_t)0xffff : 0), 32, 16), (uint16_t)(as_f32((uint32_t)v16) > 0.0f ? (uint32_t)0xffff : 0), 48, 16);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0),   &v19);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v6, v6, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v20);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v6, v6, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v21);
            v22 = *(uint16_u *)(v5 + 12);
            v23 = insert128(insert128(v18, (uint16_t)(as_f32((uint32_t)v19) > 0.0f ? (uint32_t)0xffff : 0), 64, 16), (uint16_t)(as_f32((uint32_t)v20) > 0.0f ? (uint32_t)0xffff : 0), 80, 16);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0),   &v24);
            v3 = v3 + 16;
            v25 = v_select32x8(v_sext16to32x8(insert128(insert128(v23, (uint16_t)(as_f32((uint32_t)v24) > 0.0f ? (uint32_t)0xffff : 0), 96, 16), (uint16_t)(as_f32((uint32_t)v21) > 0.0f ? (uint32_t)0xffff : 0), 112, 16)), v14, v_fmul32x8(v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), v14));
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v4,   trunc128_256(v25),   extract128_256(v25, 128));
        } while (v2 != v3);
    }
    return;
}
