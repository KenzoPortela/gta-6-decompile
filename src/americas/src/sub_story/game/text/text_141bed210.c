#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bed210.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bed210(struct s_141bed270_0 *a1, struct s_141bed210_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_141bed270(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 336 + a2->f0x0_64 + (uint64_t)(v1 & 0xf) * 20;
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint64_u *)(v2 + 20) = 0x200000000;
        *(uint32_u *)(v2 + 28) = 0x1ffff;
        *(uint8_t *)(v2 + 32) = 0;
    }
    return;
}

void sub_141bed270(struct s_141bed270_0 *a1, struct s_141bed270_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v48, v49, v50, v51, v52, v56;
    void *v2, *v12, *v27, *v42, *v43, *v45, *v46, *v47, *v54, *v58;
    uint8_t v10;
    uint128_t v13, v55;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v53, v57;
    uint64_t local_60;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 336;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + (uint64_t)v16 * 20 + 16) == v5) {
                            v17 = v1 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 != v17) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 336 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b21;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b21:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 336 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 336;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 336;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 336 + (uint64_t)v2;
            v42 = v2;
            for (;;) {
                v43 = v42 + 16;
                local_60 = (uint64_t)v43;
                v44 = 0;
                do {
                    v45 = v42 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b36;
                    v46 = (void *)a1->f0x8_64;
                    v47 = v43 + v44 * 20;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (v52 >> 7) & v49;
                    for (;;) {
                        v54 = v46 + v53 * 336;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v49;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(v54 + v57) = (uint8_t)v52 & 0x7f;
                    v58 = v54 + v57 * 20;
                    *(uint32_u *)(v58 + 16) = *(uint32_u *)v47;
                    *(uint32_u *)(v58 + 20) = *(uint32_u *)(v47 + 4);
                    *(uint32_u *)(v58 + 24) = *(uint32_u *)(v47 + 8);
                    *(uint32_u *)(v58 + 28) = *(uint32_u *)(v47 + 12);
                    *(uint8_t *)(v58 + 32) = *(uint8_t *)(v47 + 16);
                    *(uint8_t *)v45 = 128;
                continue_b36:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = v42 + 336;
                if ((uint64_t)v42 == v41) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
