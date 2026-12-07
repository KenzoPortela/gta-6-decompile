#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026b1f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14026b1f0(struct s_14026b1f0_0 *a1, struct s_14026b1f0_1 *a2, void *a3)
{
    void *v1, *v19, *v22, *v36, *v51, *v52, *v54, *v55, *v63, *v69, *v76;
    uint32_t v2, v3, v4, v15, v16, v18, v21, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v37, v38, v39, v40, v66, v67, v71, v73, v74;
    uint128_t v5, v20, v25, v70, v72;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v53, v56, v57, v58, v59, v60, v61, v62, v64, v65, v68, v75;
    uint8_t v17;
    uint64_t local_80;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_80 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint128_u *)a3;
            v6 = (uint32_t)(v5 >> 96);
            v7 = (uint32_t)(v5 >> 32);
            v8 = (((uint64_t)(uint32_t)(v5 >> 64) + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
            v10 = ((uint32_t)(v9 >> 47) ^ (uint32_t)v9) * 0xeb382d69;
            v11 = (((uint64_t)(uint32_t)v5 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v12 = ((v11 >> 47) ^ (v7 ^ v11)) * 0x9ddfea08eb382d69;
            v13 = (((uint64_t)(((uint32_t)(v12 >> 47) ^ (uint32_t)v12) * 0xeb382d69) + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
            v14 = ((v13 >> 47) ^ (v10 ^ v13)) * 0x9ddfea08eb382d69;
            v15 = v2 - 1;
            v16 = ((v14 >> 47) ^ v14) * 0xeb382d69;
            v17 = (uint8_t)v16 & 0x7f;
            v18 = (v16 >> 7) & v15;
            for (;;) {
                v19 = v1 + (uint64_t)v18 * 336;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = v19 + 16;
                    v23 = (uint16_t)v21;
                    for (;;) {
                        v24 = ctz32(v23);
                        v25 = *(uint128_u *)(v22 + (uint64_t)v24 * 20);
                        if ((v_eq32x4(v25, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            if (v25 == v5 && (uint32_t)v5 != 0 && (uint32_t)(v5 >> 32) != 0 && (uint32_t)(v5 >> 64) != 0 && (uint32_t)(v5 >> 96) != 0) {
                                v26 = v2 << 4;
                                v27 = v24 | (v18 << 4);
                                if (v27 == v26) {
                                    v28 = v26;
                                } else {
                                    v29 = v27;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v29 >> 4) * 336 + (v29 & 0xf)))) {
                                            v28 = v29;
                                            goto L_b37;
                                        }
                                        v30 = v29 + 1;
                                        v29 = v30;
                                    } while (v26 != v29);
                                    v28 = v26;
                                }
                            L_b37:
                                a2->f0x8_32 = v26;
                                a2->f0xc_32 = v28;
                                a2->f0x10_8 = 0;
                                a2->f0x0_64 = (uint64_t)v1;
                                return;
                            }
                        }
                        v31 = (v23 - 1) & v23;
                        if (v31 == 0) break;
                        v23 = v31;
                    }
                }
                v32 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v32 != 0) break;
                v18 = (v18 + 1) & v15;
            }
            v33 = a1->f0x4_32;
            if (v33 != v2 * 1392 / 100) {
                v34 = ctz32(v32);
                *(uint8_t *)(v19 + v34) = v17;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v35 = (v18 << 4) | v34;
                v36 = (void *)a1->f0x8_64;
                v37 = a1->f0x0_32 << 4;
                if (v35 == v37) {
                    v38 = v35;
                } else {
                    v38 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v38 >> 4) * 336 + (v38 & 0xf)))) break;
                        v39 = v38 + 1;
                        if (v37 == v39) {
                            v38 = v37;
                            break;
                        }
                        v38 = v39;
                    }
                }
                a2->f0x0_64 = (uint64_t)v36;
                a2->f0x8_32 = v37;
                a2->f0xc_32 = v38;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v33;
            v4 = v2;
        }
        v40 = v3 << 1;
        v41 = mulhi_u64((uint64_t)(v40 > 16 ? v40 : 16) * 100 + 86, 0x2f149902f149903) - 1;
        v42 = (v41 >> 1) | v41;
        v43 = (v42 >> 2) | v42;
        v44 = (v43 >> 4) | v43;
        v45 = (v44 >> 8) | v44;
        v46 = ((v45 >> 16) | v45) + 1;
        v47 = (v46 >> 4) * 336;
        v48 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(16, v47, __noarg);
        a1->f0x8_64 = v48;
        a1->f0x0_32 = (uint32_t)(v46 >> 4);
        v49 = 0;
        do {
            *(uint64_u *)(v48 + v49) = 0x8080808080808080;
            *(uint64_u *)((void *)(v48 + v49) + 8) = 0x8080808080808080;
            v49 = v49 + 336;
        } while (v47 != v49);
        if (v4 != 0) {
            v50 = (uint64_t)v4 * 336 + (uint64_t)v1;
            v51 = v1;
            do {
                v52 = v51 + 16;
                v53 = 0;
                do {
                    v54 = v51 + v53;
                    if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b24;
                    v55 = v52 + v53 * 20;
                    v56 = *(uint32_u *)(v55 + 12);
                    v57 = (((uint64_t)*(uint32_u *)(v55 + 8) + 0x651e95c4d06fbfb1) ^ v56) * 0x9ddfea08eb382d69;
                    v58 = ((v57 >> 47) ^ (v56 ^ v57)) * 0x9ddfea08eb382d69;
                    v59 = *(uint32_u *)(v55 + 4);
                    v60 = ((uint32_t)(v58 >> 47) ^ (uint32_t)v58) * 0xeb382d69;
                    v61 = (((uint64_t)*(uint32_u *)v55 + 0x651e95c4d06fbfb1) ^ v59) * 0x9ddfea08eb382d69;
                    v62 = ((v61 >> 47) ^ (v59 ^ v61)) * 0x9ddfea08eb382d69;
                    v63 = (void *)a1->f0x8_64;
                    v64 = (((uint64_t)(((uint32_t)(v62 >> 47) ^ (uint32_t)v62) * 0xeb382d69) + 0x651e95c4d06fbfb1) ^ v60) * 0x9ddfea08eb382d69;
                    v65 = ((v64 >> 47) ^ (v60 ^ v64)) * 0x9ddfea08eb382d69;
                    v66 = ((v65 >> 47) ^ v65) * 0xeb382d69;
                    v67 = a1->f0x0_32 - 1;
                    v68 = (v66 >> 7) & v67;
                    v69 = v63 + v68 * 336;
                    v70 = *(uint128_t *)v69;
                    v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                    if (v71 == 0) {
                        for (;;) {
                            v68 = ((uint32_t)v68 + 1) & v67;
                            v69 = v63 + v68 * 336;
                            v72 = *(uint128_t *)v69;
                            v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                            if (v73 != 0) {
                                v74 = v73;
                                break;
                            }
                        }
                    } else {
                        v74 = v71;
                    }
                    v75 = ctz32(v74);
                    *(uint8_t *)(v69 + v75) = (uint8_t)v66 & 0x7f;
                    v76 = v69 + v75 * 20;
                    *(uint32_u *)(v76 + 32) = *(uint32_u *)(v55 + 16);
                    *(uint128_u *)(v76 + 16) = *(uint128_u *)v55;
                    *(uint8_t *)v54 = 128;
                continue_b24:
                    v53 = v53 + 1;
                } while (v53 != 16);
                v51 = v51 + 336;
            } while ((uint64_t)v51 != v50);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}
