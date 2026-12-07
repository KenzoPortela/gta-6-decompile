#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8650.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_1455c8650(uint64_t a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_1455c8650_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v18, v19, v21, v23, v30;
    uint64_t v8, v9, v10, v13, v14, v15, v20, v24;
    uint128_t v11, v12, v16, v17, v22, v25, v26, v27;
    v256_t v28, v29;

    v1 = (struct s_1455c8650_32 *)a5;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x8_32;
    v4 = (v3 + 7) & 0xfffffff8;
    if (v4 == 0) {
        return;
    }
    v5 = v1->f0x4_32;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        if (v5 == 0) {
            v9 = 0;
            do {
                v10 = (uint32_t)(v8 + v9);
                v9 = v9 + 8;
                __unknown("unlifted vcvtph2ps mem=read",   a2,   v10,   &v11,   &v12);
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   v10,   v12,   v11);
            } while (v9 < v4);
        } else {
            v13 = v6 * v3;
            v14 = 0;
            do {
                v15 = (uint32_t)(v13 + v14);
                __unknown("unlifted vcvtph2ps mem=read",   a2,   v15,   &v16,   &v17);
                v18 = v7;
                v19 = v14;
                v20 = v5;
                for (;;) {
                    v21 = v18 + 1;
                    v22 = *(uint16_u *)(a3 + ((uint64_t)v18 << 1));
                    v23 = v19 + v3;
                    v24 = v20 - 1;
                    __unknown("unlifted vcvtph2ps mem=read",   v19,   a4,   &v25,   &v26);
                    __unknown("unlifted vcvtph2ps",   v22,   &v27);
                    v28 = zext256_32((uint32_t)v27);
                    v29 = v_fmuladd32x8(v_shuffle32x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v25, v26), concat256_128(v16, v17));
                    if (v20 != 1) {
                        v18 = v21;
                        v19 = v23;
                        v20 = v24;
                        v17 = trunc128_256(v29);
                        v16 = extract128_256(v29, 128);
                    } else {
                        break;
                    }
                }
                v14 = v14 + 8;
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   v15,   trunc128_256(v29),   extract128_256(v29, 128));
            } while (v14 < v4);
        }
        v30 = v6 + 1;
        v6 = v30;
        v7 = v7 + v5;
        v8 = v8 + v3;
    } while (v6 != v2);
    return;
}
