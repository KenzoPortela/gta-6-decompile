#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a4260.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"

int8_t sub_1456a4260(struct s_1456a4260_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1456a4260_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v7, v15;
    uint128_t v6, v10, v12, v13, v14, v16, v17, v18, v19, v23, v30, v31, v35;
    v256_t v8, v9, v11, v20, v21, v22, v24, v25, v26, v27, v28, v29, v32, v33, v34;

    v1 = (struct s_1456a4260_32 *)a1->f0x0_64;
    v2 = v1->f0xb0_32;
    if (v2 < 1) {
        if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
            return 0;
        }
        v3 = 0;
    } else {
        v4 = 0;
        do {
            if (__builtin_expect(!!((*(uint64_u *)((void *)v1 + (v4 << 3)) & a2) != 0), 0)) {
                v5 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8;
                *(uint64_u *)v5 = *(uint64_u *)v5 & rol64(0xfffffffffffffffe, (uint8_t)v4 & 0x3f);
            }
            v4 = v4 + 1;
        } while ((uint64_t)v2 != v4);
        if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
            return 0;
        }
        v6 = v_eq32x4(a4, a4);
        v7 = (uint32_t)(v2 + 3) & 0xfffffffc;
        v8 = zext256_64((uint64_t)((int64_t)v2 - 1));
        v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
        v10 = trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000);
        v11 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        v14 = u128(0x1, 0x0);
        v15 = 0;
        v16 = u128(0x3, 0x2);
        do {
            v17 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v10);
            if (((uint8_t)~(uint32_t)v17 & 1) == 0) {
                v18 = v17;
            } else {
                v18 = *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 8);
            }
            if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v17, v17, 2, 2, 2, 2) ^ v6) >> 32) & 1) == 0), 0)) {
                v19 = 0;
            } else {
                v20 = v_shuffle32x8(zext256_128(v18), zext256_128(insert128(v18, *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                v18 = trunc128_256(v20);
                v19 = extract128_256(v20, 128);
            }
            v21 = concat256_128(v16, v14);
            v22 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11);
            v23 = extract64_256(v22, 128);
            if (((uint8_t)((v_shuffle64x2(v23, v23, 0, 0) ^ v6) >> 64) & 1) != 0) {
                v24 = zext256_64(*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 8));
                v25 = v_shuffle32x8(concat256_128(v19, v18), v_shuffle64x4(v24, v24, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                v18 = trunc128_256(v25);
                v19 = extract128_256(v25, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v22, 128), extract128_256(v22, 128), 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
                v26 = zext256_64(*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 8));
                v27 = v_shuffle32x8(concat256_128(v19, v18), v_shuffle64x4(v26, v26, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                v18 = trunc128_256(v27);
                v19 = extract128_256(v27, 128);
            }
            v28 = v_add64x4(v21, v256(0x4, 0x4, 0x4, 0x4));
            v29 = and256(not256(v22), v_shl64x4(v_lshrv64x4(concat256_128(v19, v18), and256(v21, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
            __unknown("unlifted vpmaskmovq mem=read",   v1,   v15,   trunc128_256(v29),   extract128_256(v29, 128),   &v30,   &v31);
            v15 = v15 + 4;
            v32 = concat256_128(v13, v12);
            v33 = or256(v32, concat256_128(v30, v31));
            v12 = trunc128_256(v33);
            v13 = extract128_256(v33, 128);
            v14 = trunc128_256(v28);
            v16 = extract128_256(v28, 128);
        } while (v7 != v15);
        v34 = v_select64x4(v22, v32, v33);
        v35 = trunc128_256(v34) | extract128_256(v34, 128);
        v3 = v35 | v_shuffle32x4(v35, v35, 2, 3, 6, 7);
    }
    a1->f0x10_64 = v3;
    return 1;
}
