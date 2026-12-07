#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442be0f0.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/game/audio/audio_1442be300.h"

int8_t sub_1442be0f0(struct s_1442be100_0 *a1, struct s_1442be100_1 *a2, void *a3, uint64_t a4)
{
    return sub_1442be100(a1, a2, a3, a4);
}

int8_t sub_1442be100(struct s_1442be100_0 *a1, struct s_1442be100_1 *a2, void *a3, uint64_t a4)
{
    uint128_t xmm9;
    uint128_t ymm9h;
    uint64_t v1, v10, v12, v17;
    struct s_1442be300_2 *v2;
    struct s_1442be100_32 *v3;
    uint32_t v4, v5, v29;
    v256_t v6, v7, v8, v9, v11, v13, v14, v15, v16, v19, v20, v23, v24, v26;
    uint128_t v18, v21, v22, v25, v27, v28;
    uint64_t local_b8;
    uint32_t local_ac;

    if (a4 == 0) {
        v1 = a1->f0x24_32;
        v2 = (struct s_1442be300_2 *)a1->f0x28_64;
        local_b8 = 0;
    } else {
        v3 = (struct s_1442be100_32 *)a2->f0x90_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = a1->f0x14_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = zext256_64(v3->f0x8_64);
            v7 = zext256_64(v3->f0x10_64);
            v8 = zext256_64(v3->f0x20_64);
            v9 = zext256_64(v3->f0x18_64);
            v10 = a1->f0x18_64;
            v11 = concat256_128(ymm9h, xmm9);
            v12 = ((uint64_t)v4 + 3) & 0xfffffffffffffffc;
            v13 = zext256_64((uint64_t)v4 - 1);
            v14 = zext256_64(v3->f0x0_64);
            v15 = v_shuffle64x4(v14, v14, 0, 0, 0, 0);
            v16 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            v18 = 0;
            for (;;) {
                v19 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v20 = xor256(v19, v_eq32x8(v11, v11));
                __unknown("unlifted vpmaskmovq mem=read",   v10,   v17,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
                v17 = v17 + 4;
                v23 = concat256_128(v21, v22);
                v24 = or256(or256(or256(v_eq64x4(v23, v15), v_eq64x4(v23, v_shuffle64x4(v6, v6, 0, 0, 0, 0))), or256(v_eq64x4(v23, v_shuffle64x4(v7, v7, 0, 0, 0, 0)), v_eq64x4(v23, v_shuffle64x4(v8, v8, 0, 0, 0, 0)))), v_eq64x4(v23, v_shuffle64x4(v9, v9, 0, 0, 0, 0)));
                v25 = v_sub32x4(v18, ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
                if (v12 != v17) {
                    v18 = v25;
                } else {
                    break;
                }
            }
            v26 = xor256(v19, v_eq32x8(v15, v15));
            v27 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)), v25, v18);
            v28 = v_add32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v5 = v_add32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        }
        if (v5 != v4) {
            return 0;
        }
        v1 = a1->f0x24_32;
        v2 = (struct s_1442be300_2 *)a1->f0x28_64;
        local_b8 = a4;
    }
    sub_1442be300(&local_ac, v1, v2, a2, local_b8);
    v29 = local_ac;
    *(uint32_u *)a3 = v29;
    return v29 != 0;
}
