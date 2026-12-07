#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef29a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"

void sub_143ef29a0(uint64_t a1, void *a2, uint64_t a3, struct s_143ef29a0_3 *a4)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v4, v6, v11, v16, v17, v23, v24, v26, v28, v35;
    uint64_t v5, v7, v8, v18, v19, v20, v25, v29;
    uint128_t v9, v10, v21, v22, v27, v30, v31, v32;
    v256_t v12, v13, v14, v15, v33, v34;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    v1 = a4->f0x0_32;
    v2 = a4->f0x8_32;
    *(uint32_u *)&local_48[4] = v1;
    v3 = (v2 + 7) & 0xfffffff8;
    if (((v3 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v4 = a4->f0x4_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = 0;
            do {
                v8 = (uint32_t)(v5 + v7);
                v7 = v7 + 8;
                __unknown("unlifted vcvtph2ps mem=read",   v8,   a1,   &v9,   &v10);
                __unknown("unlifted vcvtps2ph mem=rw",   v8,   a1,   v10,   v9);
            } while (v7 < v3);
            v11 = v6 + 1;
            if (v11 == *(uint32_u *)&local_48[4]) {
                return;
            }
            v5 = v5 + v2;
            v6 = v11;
        }
    }
    v12 = zext256_128(pshufb((uint128_t)v2, u128(0x302010003020100, 0x302010080808080)));
    v13 = v_shuffle64x4(v12, v12, 0, 1, 1, 1);
    v14 = not256(v_eq32x8(v13, v_umin32x8(v13, v_shuffle32x8(zext256_32(v2), *(v256_u *)&g_145f43820, 0, 9, 10, 11, 12, 13, 14, 15))));
    v15 = v_sitof32x8(and256(v_zext16to32x8(v_shuffle16x8(((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)), ~v_eq32x4((uint128_t)v2, 0), 8, 1, 2, 3, 4, 5, 6, 7)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)));
    v16 = 0;
    v17 = 0;
    do {
        v18 = v16 * v2;
        v19 = 0;
        do {
            v20 = (uint32_t)(v18 + v19);
            __unknown("unlifted vcvtph2ps mem=read",   a1,   v20,   &v21,   &v22);
            v23 = v17;
            v24 = v19;
            v25 = v4;
            for (;;) {
                v26 = v23 + 1;
                v27 = *(uint16_u *)(a2 + ((uint64_t)v23 << 1));
                v28 = v24 + v2;
                v29 = v25 - 1;
                __unknown("unlifted vcvtph2ps mem=read",   v24,   a3,   &v30,   &v31);
                __unknown("unlifted vcvtph2ps",   v27,   &v32);
                v33 = zext256_32((uint32_t)v32);
                v34 = v_fmuladd32x8(v_fmul32x8(v_shuffle32x8(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0), v15), concat256_128(v30, v31), concat256_128(v21, v22));
                if (v25 != 1) {
                    v23 = v26;
                    v24 = v28;
                    v25 = v29;
                    v22 = trunc128_256(v34);
                    v21 = extract128_256(v34, 128);
                } else {
                    break;
                }
            }
            v19 = v19 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v20,   trunc128_256(v34),   extract128_256(v34, 128));
        } while (v19 < v3);
        v35 = v16 + 1;
        v16 = v35;
        v17 = v17 + v4;
    } while (v16 != *(uint32_u *)&local_48[4]);
    return;
}
