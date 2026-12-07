#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b1490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0870.h"

void sub_1452b1490(uint32_t a1, void *a2, struct s_1452b1490_2 *a3, uint64_t a4)
{
    struct s_1452b1490_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v11, v12, v14, v15, v17, v19, v20, v23, v25, v26, v27, v29, v32, v34,
        v37, v38, v39;
    uint64_t v3, v5, v7, v9, v13, v28, v33, v36, v40;
    void *v16, *v21, *v24, *v31;
    uint128_t v18, v22;
    struct s_1452b1490_33 *v30;
    uint8_t v35;

    v1 = (struct s_1452b1490_32 *)sub_1404a0870(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        if ((uint8_t)a4 != 0) {
            v3 = 0;
            v4 = v2;
            for (;;) {
                v5 = v1->f0x18_64 + (v3 << 3);
                if (*(uint8_t *)(v5 + 5) == 1) {
                    if (*(uint8_t *)(v5 + 4) == 0) {
                        v6 = a3->f0x4_32;
                        a3->f0x4_32 = v6 + 1;
                        *(uint32_u *)((void *)a3 + ((uint64_t)v6 << 2) + 8) = *(uint32_u *)v5;
                        v4 = v1->f0x14_32;
                    }
                }
                v3 = v3 + 1;
                if (v3 >= v4) break;
            }
        } else {
            v7 = 0;
            v8 = v2;
            do {
                v9 = v1->f0x18_64 + (v7 << 3);
                if (*(uint8_t *)(v9 + 5) == 1) {
                    v10 = a3->f0x4_32;
                    a3->f0x4_32 = v10 + 1;
                    *(uint32_u *)((void *)a3 + ((uint64_t)v10 << 2) + 8) = *(uint32_u *)v9;
                    v8 = v1->f0x14_32;
                }
                v7 = v7 + 1;
            } while (v7 < v8);
        }
    }
    v11 = v1->f0x0_32;
    if (v11 == 0) {
        return;
    }
    v12 = v11;
    v13 = 0;
    v14 = a4;
    for (;;) {
        if (v12 != 0) {
            v15 = *(uint32_u *)(a2 + v13);
            v16 = (void *)v1->f0x8_64;
            v17 = v12 - 1;
            v18 = (uint8_t)v15 & 0x7f;
            v19 = v15 >> 7;
            for (;;) {
                v20 = v19 & v17;
                v21 = v16 + (uint64_t)v20 * 400;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = v21 + 16;
                    v25 = (uint16_t)v23;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(v24 + (uint64_t)v26 * 24) != v15) goto continue_1452b1569;
                        v27 = (v20 << 4) | v26;
                        if (v27 == -1) goto break_b15;
                        v28 = (uint64_t)v16 + (uint64_t)(v27 >> 4) * 400 + (uint64_t)(v26 & 0xf) * 24;
                        v29 = *(uint32_u *)(v28 + 28);
                        if (v29 == 0) goto break_b15;
                        v30 = *(ptr_u *)(v28 + 32);
                        v31 = (void *)v30 + ((uint64_t)v29 << 3);
                        v32 = a3->f0x4_32;
                        do {
                            if (v30->f0x5_8 != 1) goto continue_b25;
                            if ((uint8_t)v14 == 0 || v30->f0x4_8 == 0) {
                                v33 = (uint64_t)v32 << 2;
                                if (v32 != 0) {
                                    v34 = v30->f0x0_32 & 0x3fffff;
                                    v35 = v34 != 0x3fffff;
                                    v36 = 0;
                                    do {
                                        v37 = *(uint32_u *)((void *)a3 + v36 + 8) & 0x3fffff;
                                        if ((uint8_t)(v37 != 0x3fffff ? (uint32_t)((v34 == v37) & v35) : (uint32_t)(v34 == 0x3fffff)) != 0) goto L_b24;
                                        v36 = v36 + 4;
                                    } while (v33 != v36);
                                }
                                v38 = v32 + 1;
                                a3->f0x4_32 = v38;
                                *(uint32_u *)((void *)a3 + v33 + 8) = v30->f0x0_32;
                                v32 = v38;
                            L_b24:
                                v14 = v14;
                            }
                        continue_b25:
                            v30 = (void *)v30 + 8;
                        } while (v30 != v31);
                        goto break_b15;
                    continue_1452b1569:
                        v39 = (v25 - 1) & v25;
                        v25 = v39;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
        }
    break_b15:
        v40 = v13 + 8;
        if (v13 == 64) break;
        v12 = v1->f0x0_32;
        v13 = v40;
    }
    return;
}
