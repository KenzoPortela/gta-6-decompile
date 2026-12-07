#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fa830.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1413fa830(struct s_1413fa830_0 *a1, struct s_1413fa830_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v52, v53, v57, v59, v60, v61;
    void *v2, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v48, *v55;
    uint64_t v5, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v49, v50, v51, v54;
    uint8_t v10;
    uint128_t v13, v56, v58;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint64_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 528;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v15 + (v17 << 5)) == v5) {
                            v19 = v17 | (v11 << 4);
                            v18 = v1 << 4;
                            if (v19 == v18) {
                                v20 = v18;
                            } else {
                                v21 = v19;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) {
                                        v20 = v21;
                                        goto L_b32;
                                    }
                                    v22 = v21 + 1;
                                    v21 = v22;
                                } while (v18 != v21);
                                v20 = v18;
                            }
                        L_b32:
                            a2->f0x8_32 = v18;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v23 = (v16 - 1) & v16;
                        if (v23 == 0) break;
                        v16 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 528;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 528;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 528 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = v43 + 16;
                v45 = 0;
                do {
                    v46 = v43 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b19;
                    v47 = (void *)a1->f0x8_64;
                    v48 = v44 + (v45 << 5);
                    v49 = *(uint64_u *)v48;
                    v50 = ((v49 >> 33) ^ v49) * 0xff51afd7ed558ccd;
                    v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v52 = (v51 >> 33) ^ v51;
                    v53 = a1->f0x0_32 - 1;
                    v54 = (v52 >> 7) & v53;
                    v55 = v47 + v54 * 528;
                    v56 = *(uint128_t *)v55;
                    v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                    if (v57 == 0) {
                        for (;;) {
                            v54 = ((uint32_t)v54 + 1) & v53;
                            v55 = v47 + v54 * 528;
                            v58 = *(uint128_t *)v55;
                            v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                            if (v59 != 0) {
                                v60 = v59;
                                break;
                            }
                        }
                    } else {
                        v60 = v57;
                    }
                    v61 = ctz32(v60);
                    *(uint8_t *)(v55 + v61) = (uint8_t)v52 & 0x7f;
                    *(v256_u *)(v55 + (v61 << 5) + 16) = *(v256_u *)v48;
                    *(uint8_t *)v46 = 128;
                continue_b19:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = v43 + 528;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
