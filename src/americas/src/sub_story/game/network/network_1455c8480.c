#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8480.h"

void sub_1455c8480(uint64_t a1, float a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v6, v7, v8, v9, v13, v14;
    uint128_t v3, v10, v11, v15, v16;
    v256_t v4, v5, v12, v17;

    v1 = a5;
    if (a4 < 8) {
        return;
    }
    v2 = (uint64_t)(a4 >> 3) << 4;
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v3);
    v4 = zext256_32((uint32_t)v3);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    if (v1 == 0) {
        v6 = 0;
    } else {
        v7 = 0;
        for (;;) {
            v8 = v7 + 16;
            v9 = (uint32_t)v7 & 0xfffffff0;
            __unknown("unlifted vcvtph2ps mem=read",   v9,   a3,   &v10,   &v11);
            v12 = v_fsub32x8(concat256_128(v10, v11), v5);
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v9,   trunc128_256(v12),   extract128_256(v12, 128));
            if (v2 == v8) {
                return;
            }
            v7 = v8;
        }
    }
    do {
        v13 = v6 + 16;
        v14 = (uint32_t)v6 & 0xfffffff0;
        __unknown("unlifted vcvtph2ps mem=read",   v14,   a3,   &v15,   &v16);
        v17 = v_fsub32x8(v5, concat256_128(v15, v16));
        __unknown("unlifted vcvtps2ph mem=rw",   a1,   v14,   trunc128_256(v17),   extract128_256(v17, 128));
        v6 = v13;
    } while (v2 != v6);
    return;
}
