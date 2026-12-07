#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e917f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400586d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144e917f0(struct s_144e917f0_0 *a1, struct s_144e917f0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v45, v47, v48, v49, v50, v51, v54, v57, v58;
    void *v2, *v11, *v26, *v41, *v43, *v46, *v52;
    uint8_t v9;
    uint128_t v12, v53, v56;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v55, v59;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = *(uint32_u *)a3;
            v5 = v1 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v5;
            for (;;) {
                v11 = v2 + (uint64_t)v10 * 80;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) != v4) goto continue_144e9190c;
                        v17 = v15 | (v10 << 4);
                        v16 = v1 << 4;
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_144e9190c:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v5;
            }
            v23 = v1 * 1392 / 100;
            if (a1->f0x4_32 != v23) {
                v24 = ctz32(v22);
                *(uint8_t *)(v11 + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v23;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 & 0xfffffffffffffff0) * 5;
        v38 = sub_144d9c140(16, v37);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 80;
        } while (v37 != v39);
        if (v1 != 0) {
            v40 = (uint64_t)v1 * 80 + (uint64_t)v2;
            v41 = v2;
            for (;;) {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b30;
                    v44 = (uint64_t)v41 + (v42 << 2) + 16;
                    v45 = *(uint32_u *)v44;
                    v46 = (void *)a1->f0x8_64;
                    v47 = a1->f0x0_32 - 1;
                    v48 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (v50 >> 7) & v47;
                    v52 = v46 + v51 * 80;
                    v53 = *(uint128_t *)v52;
                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                    if (v54 == 0) {
                        v55 = v51;
                        for (;;) {
                            v55 = ((uint32_t)v55 + 1) & v47;
                            v52 = v46 + v55 * 80;
                            v56 = *(uint128_t *)v52;
                            v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v57 != 0) {
                                v58 = v57;
                                break;
                            }
                        }
                    } else {
                        v58 = v54;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(v52 + v59) = (uint8_t)v50 & 0x7f;
                    *(uint32_u *)(v52 + (v59 << 2) + 16) = *(uint32_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b30:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 80;
                if ((uint64_t)v41 == v40) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
