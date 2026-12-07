#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b2250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"

void sub_1452b2250(uint32_t a1, void *a2, struct s_1452b2250_2 *a3)
{
    struct s_1452b2250_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v10, v12, v14, v15, v18, v20, v21, v22, v24, v27, v29, v32, v33, v34;
    uint64_t v3, v5, v9, v23, v28, v31, v35;
    void *v11, *v16, *v19, *v26;
    uint128_t v13, v17;
    struct s_1452b2250_33 *v25;
    uint8_t v30;

    v1 = (struct s_1452b2250_32 *)sub_140f69c70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = v1->f0x18_64 + (v3 << 3);
            if (*(uint8_t *)(v5 + 5) == 1) {
                v6 = a3->f0x4_32;
                a3->f0x4_32 = v6 + 1;
                *(uint32_u *)((void *)a3 + ((uint64_t)v6 << 2) + 8) = *(uint32_u *)v5;
                v4 = v1->f0x14_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = v1->f0x0_32;
    if (v7 == 0) {
        return;
    }
    v8 = v7;
    v9 = 0;
    for (;;) {
        if (v8 != 0) {
            v10 = *(uint32_u *)(a2 + v9);
            v11 = (void *)v1->f0x8_64;
            v12 = v8 - 1;
            v13 = (uint8_t)v10 & 0x7f;
            v14 = v10 >> 7;
            for (;;) {
                v15 = v14 & v12;
                v16 = v11 + (uint64_t)v15 * 400;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = v16 + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v19 + (uint64_t)v21 * 24) != v10) goto continue_1452b2319;
                        v22 = (v15 << 4) | v21;
                        if (v22 == -1) goto break_b15;
                        v23 = (uint64_t)v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v21 & 0xf) * 24;
                        v24 = *(uint32_u *)(v23 + 28);
                        if (v24 == 0) goto break_b15;
                        v25 = *(ptr_u *)(v23 + 32);
                        v26 = (void *)v25 + ((uint64_t)v24 << 3);
                        v27 = a3->f0x4_32;
                        do {
                            if (v25->f0x5_8 != 1) goto continue_b25;
                            v28 = (uint64_t)v27 << 2;
                            if (v27 != 0) {
                                v29 = v25->f0x0_32 & 0x3fffff;
                                v30 = v29 != 0x3fffff;
                                v31 = 0;
                                do {
                                    v32 = *(uint32_u *)((void *)a3 + v31 + 8) & 0x3fffff;
                                    if ((uint8_t)(v32 != 0x3fffff ? (uint32_t)((v29 == v32) & v30) : (uint32_t)(v29 == 0x3fffff)) != 0) goto continue_b25;
                                    v31 = v31 + 4;
                                } while (v28 != v31);
                            }
                            v33 = v27 + 1;
                            a3->f0x4_32 = v33;
                            *(uint32_u *)((void *)a3 + v28 + 8) = v25->f0x0_32;
                            v27 = v33;
                        continue_b25:
                            v25 = (void *)v25 + 8;
                        } while (v25 != v26);
                        goto break_b15;
                    continue_1452b2319:
                        v34 = (v20 - 1) & v20;
                        v20 = v34;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    break_b15:
        v35 = v9 + 8;
        if (v9 == 64) break;
        v8 = v1->f0x0_32;
        v9 = v35;
    }
    return;
}
