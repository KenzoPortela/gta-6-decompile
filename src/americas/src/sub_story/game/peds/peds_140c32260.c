#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c32260.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140c32260(struct s_140c32260_0 *a1, struct s_140c32260_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v13, *v26, *v39, *v43, *v44, *v46, *v47, *v48, *v52;
    uint32_t v2, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30, v49, v50, v54, v55;
    uint64_t v7, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v45, v51;
    uint8_t v8;
    uint128_t v11, v53;

    v1 = (void *)a1 + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = *(uint64_u *)a3;
            v6 = v2 - 1;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = ((uint32_t)v7 >> 7) & v6;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v13 + (v15 << 4)) != v7) goto continue_140c3230f;
                        v16 = v2 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b31;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b31:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_140c3230f:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v23 = a1->f0x4_32;
            if (v23 != v2 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v10 + v24) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v9 << 4) | v24;
                v27 = a1->f0x0_32 << 4;
                v26 = (void *)a1->f0x10_64;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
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
            v4 = v23;
            v5 = v2;
        }
        v30 = v4 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = (v35 >> 16) | v35;
        v37 = v36 + 1;
        v38 = v37 >> 4;
        if (v36 < 143) {
            v39 = v1;
        } else {
            v39 = (void *)sub_144d9c140(16, v38 * 272);
        }
        v40 = v38 * 272;
        a1->f0x10_64 = (uint64_t)v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v41 = (uint64_t)v5 * 272 + (uint64_t)v3;
        v42 = 0;
        do {
            *(uint64_u *)(v39 + v42) = 0x8080808080808080;
            *(uint64_u *)(v39 + v42 + 8) = 0x8080808080808080;
            v42 = v42 + 272;
        } while (v40 != v42);
        if (v5 != 0) {
            v43 = v3;
            do {
                v44 = v43 + 16;
                v45 = 0;
                do {
                    v46 = v43 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b21;
                    v47 = (void *)a1->f0x10_64;
                    v48 = v44 + (v45 << 4);
                    v49 = *(uint64_u *)v48;
                    v50 = a1->f0x0_32 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = v47 + v51 * 272;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v49 & 0x7f;
                    *(uint128_u *)(v52 + (v55 << 4) + 16) = *(uint128_u *)v48;
                    *(uint8_t *)v46 = 128;
                continue_b21:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = v43 + 272;
            } while ((uint64_t)v43 != v41);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}
