#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8260.h"

void sub_1455c8260(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint128_t v5, v6, v8, v10, v11, v13, v15, v16, v18, v20, v21, v23, v25, v26;
    uint16_t v7, v12, v14, v17, v19, v22, v24;
    uint32_t v9;

    if (a3 < 8) {
        return;
    }
    v1 = (uint64_t)(a3 >> 3) << 4;
    v2 = 0;
    do {
        v3 = (uint32_t)v2 & 0xfffffff0;
        v4 = a2 + v3;
        v5 = *(uint128_u *)v4;
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v5, v5, 1, 1, 1, 1, 4, 5, 6, 7),   &v6);
        if (as_f32((uint32_t)v6) > 0.0f) {
            v7 = 0xffff;
        } else {
            v7 = 0;
        }
        __unknown("unlifted vcvtph2ps",   v5,   &v8);
        if (as_f32((uint32_t)v8) > 0.0f) {
            v9 = 0xffff;
        } else {
            v9 = 0;
        }
        v10 = *(uint16_u *)(v4 + 4);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0),   &v11);
        if (as_f32((uint32_t)v11) > 0.0f) {
            v12 = 0xffff;
        } else {
            v12 = 0;
        }
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v5, v5, 3, 3, 3, 3, 4, 5, 6, 7),   &v13);
        if (as_f32((uint32_t)v13) > 0.0f) {
            v14 = 0xffff;
        } else {
            v14 = 0;
        }
        v15 = *(uint16_u *)(v4 + 8);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0),   &v16);
        if (as_f32((uint32_t)v16) > 0.0f) {
            v17 = 0xffff;
        } else {
            v17 = 0;
        }
        __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v5, v5, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v18);
        if (as_f32((uint32_t)v18) > 0.0f) {
            v19 = 0xffff;
        } else {
            v19 = 0;
        }
        v20 = *(uint16_u *)(v4 + 12);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0),   &v21);
        if (as_f32((uint32_t)v21) > 0.0f) {
            v22 = 0xffff;
        } else {
            v22 = 0;
        }
        __unknown("unlifted vcvtph2ps",   v_shuffle8x16(v5, v5, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1),   &v23);
        if (as_f32((uint32_t)v23) > 0.0f) {
            v24 = 0xffff;
        } else {
            v24 = 0;
        }
        v2 = v2 + 16;
        __unknown("unlifted vcvtph2ps",   insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v9, v7, 16, 16), v12, 32, 16), v14, 48, 16), v17, 64, 16), v19, 80, 16), v22, 96, 16), v24, 112, 16) & v5,   &v25,   &v26);
        __unknown("unlifted vcvtps2ph mem=rw",   a1,   v3,   v26,   v25);
    } while (v1 != v2);
    return;
}
