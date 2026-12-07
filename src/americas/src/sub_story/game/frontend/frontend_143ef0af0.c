#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0af0.h"

void sub_143ef0af0(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    void *v4, *v6;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;

    if (a4 >= 8) {
        v1 = (uint64_t)(a4 >> 3) << 4;
        v2 = 0;
        do {
            v3 = (uint32_t)v2 & 0xfffffff0;
            v4 = a2 + v3;
            v5 = *(uint128_u *)v4;
            v6 = a3 + v3;
            v7 = *(uint128_u *)v6;
            v8 = *(uint16_u *)(v6 + 4);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0),   &v9);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v5, v5, 1, 1, 1, 1, 4, 5, 6, 7),   &v10);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v7, v7, 1, 1, 1, 1, 4, 5, 6, 7),   &v11);
            __unknown("unlifted vcvtph2ps",   v5,   &v12);
            __unknown("unlifted vcvtph2ps",   v7,   &v13);
            v14 = *(uint16_u *)(v4 + 4);
            v15 = insert128((uint128_t)(as_f32((uint32_t)v13) > as_f32((uint32_t)v12) ? (uint32_t)0xffff : 0), (uint16_t)(as_f32((uint32_t)v11) > as_f32((uint32_t)v10) ? (uint32_t)0xffff : 0), 16, 16);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0),   &v16);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v5, v5, 3, 3, 3, 3, 4, 5, 6, 7),   &v17);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v7, v7, 3, 3, 3, 3, 4, 5, 6, 7),   &v18);
            v19 = *(uint16_u *)(v4 + 8);
            v20 = *(uint16_u *)(v6 + 8);
            v21 = insert128(insert128(v15, (uint16_t)(as_f32((uint32_t)v9) > as_f32((uint32_t)v16) ? (uint32_t)0xffff : 0), 32, 16), (uint16_t)(as_f32((uint32_t)v18) > as_f32((uint32_t)v17) ? (uint32_t)0xffff : 0), 48, 16);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0),   &v22);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0),   &v23);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v5, v5, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v24);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v7, v7, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v25);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v5, v5, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v26);
            __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v7, v7, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v27);
            v28 = *(uint16_u *)(v4 + 12);
            v29 = *(uint16_u *)(v6 + 12);
            v30 = insert128(insert128(v21, (uint16_t)(as_f32((uint32_t)v23) > as_f32((uint32_t)v22) ? (uint32_t)0xffff : 0), 64, 16), (uint16_t)(as_f32((uint32_t)v25) > as_f32((uint32_t)v24) ? (uint32_t)0xffff : 0), 80, 16);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0),   &v31);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0),   &v32);
            v2 = v2 + 16;
            *(uint64_u *)a1 = v_truncsats16to8x8(insert128(insert128(v30, (uint16_t)(as_f32((uint32_t)v32) > as_f32((uint32_t)v31) ? (uint32_t)0xffff : 0), 96, 16), (uint16_t)(as_f32((uint32_t)v27) > as_f32((uint32_t)v26) ? (uint32_t)0xffff : 0), 112, 16)) & 0x101010101010101;
            a1 = a1 + 8;
        } while (v1 != v2);
    }
    return;
}
