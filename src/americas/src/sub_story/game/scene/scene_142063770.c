#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142063770.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

int32_t sub_142063770(uint32_t a1, void *a2, struct s_142063770_2 *a3)
{
    uint64_t v1, v4, v5, v13;
    uint32_t v2, v3, v6, v8, v9, v12, v15, v16, v27, v28;
    uint128_t v7, v11;
    void *v10, *v14, *v17;
    float v18, v19, v21, v22, v24, v25;
    bool v20, v23, v26;
    uint8_t local_48[24];

    if (a1 == 0) {
        return 0xffffffff;
    }
    *(uint64_u *)&local_48[16] = a3->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)a3;
    v1 = sub_144dd1900(&local_48[8], 12, 0);
    v2 = *(uint32_u *)&local_48[20];
    v3 = a1 - 1;
    v4 = ((v2 >> 1) ^ (((uint64_t)v2 << 32) | (uint32_t)v1)) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ *(uint64_u *)local_48 ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = a2 + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = a3->f0x0_64;
            v14 = v10 + 16;
            v15 = (uint16_t)v12;
            do {
                v16 = ctz32(v15);
                v17 = v14 + (v16 << 5);
                if (*(uint64_u *)v17 != v13) goto continue_14206389e;
                v18 = *(float_u *)(v17 + 8);
                v19 = a3->f0x8_f32;
                v20 = f32_unordered(v18, v19);
                if (f32_lessgreater(v18, v19) || v20) goto continue_14206389e;
                v21 = *(float_u *)(v17 + 12);
                v22 = a3->f0xc_f32;
                v23 = f32_unordered(v21, v22);
                if (f32_lessgreater(v21, v22) || v23) goto continue_14206389e;
                v24 = *(float_u *)(v17 + 16);
                v25 = a3->f0x10_f32;
                v26 = f32_unordered(v24, v25);
                if (!f32_lessgreater(v24, v25) && !v26 && *(uint32_u *)(v17 + 20) == a3->f0x14_32) {
                    return v16 | (v9 << 4);
                }
            continue_14206389e:
                v27 = (v15 - 1) & v15;
                v15 = v27;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v28 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v28;
}
