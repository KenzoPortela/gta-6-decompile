#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406c9b00.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c3c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14537ac60.h"

void class_14653f390::sub_1406c9b00(struct s_1406c9b00_1 *a2)
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6, v7;

    v1 = a2->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            this->sub_1406c9b70(((struct s_14537ac60_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a2->f0x30_16;
    if (v5 != 0) {
        v6 = a2->f0x28_64;
        v7 = (uint64_t)v5 * 56;
        do {
            this->sub_1406c9b00(((struct s_1406c9b00_1 *)(v6)));
            v6 = v6 + 56;
            v7 = v7 - 56;
        } while (v7 != 0);
    }
    return;
}

void class_14653f390::sub_1406c9b70(struct s_14537ac60_0 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_14537ac60(a2) != 0), 0)) {
        sub_1406c9bb0(((struct s_1406c9bb0_0 *)(((char *)((void *)this)) + 16)), ((uint64_t)(a2))); return;
    }
    return;
}

void sub_1406c9bb0(struct s_1406c9bb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v23, v33, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v47, v50, v53, v55, v56,
        v59;
    void *v2, *v8, *v14, *v17, *v29, *v43, *v48, *v49, *v51, *v52, *v57, *v60;
    uint32_t v4, v5, v7, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28,
        v30, v31, v32, v34, v44, v54, v58, v62, v64, v65, v66;
    uint8_t v6;
    uint128_t v15, v61, v63;

    v1 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v2 = ((char *)((void *)a1)) + 208;
    v3 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v7 = a1->f0xb0_32;
        v8 = (void *)a1->f0xc0_64;
        if (v7 == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v7 - 1;
            v12 = v5;
            for (;;) {
                v13 = v12 & v11;
                v14 = ((char *)(v8)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(((char *)(v17)) + (v19 << 4)) == a2) {
                            v20 = v7 << 4;
                            v21 = v19 | (v13 << 4);
                            if (v21 == v20) {
                                return;
                            }
                            v22 = v20 - 1;
                            v23 = v21;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)((uint32_t)v23 >> 4) * 272 + ((uint32_t)v23 & 0xf)))) {
                                    return;
                                }
                                if (v22 != (uint32_t)v23) {
                                    v23 = (uint32_t)(v23 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v24 = (v18 - 1) & v18;
                        if (v24 == 0) break;
                        v18 = v24;
                    }
                }
                v25 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v25 != 0) break;
                v12 = v13 + 1;
            }
            v26 = a1->f0xb4_32;
            if (v26 != v7 * 1392 / 100) {
                v27 = ctz32(v25);
                *(uint8_t *)(((char *)(v14)) + v27) = v6;
                a1->f0xb4_32 = a1->f0xb4_32 + 1;
                v28 = (v13 << 4) | v27;
                v29 = (void *)a1->f0xc0_64;
                v30 = a1->f0xb0_32 << 4;
                if (v28 == v30) {
                    v31 = v28;
                } else {
                    v31 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                        v32 = v31 + 1;
                        if (v30 == v32) {
                            v31 = v30;
                            break;
                        }
                        v31 = v32;
                    }
                }
                v33 = ((v31 & 0xf) << 4) + ((uint64_t)v29 + (uint64_t)(v31 >> 4) * 272);
                *(uint64_u *)(v33 + 16) = a2;
                *(uint8_t *)(v33 + 24) = 0;
                break;
            }
            v9 = v26;
            v10 = v7;
        }
        v34 = v9 << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = (v39 >> 16) | v39;
        v41 = v40 + 1;
        v42 = v41 >> 4;
        if (v40 < 31) {
            v43 = v2;
            v44 = 1;
        } else {
            v43 = (void *)sub_144d9c140(16, v42 * 272);
            v44 = (uint32_t)(v41 >> 4);
        }
        v45 = v42 * 272;
        v46 = (uint64_t)v10 * 272 + (uint64_t)v8;
        a1->f0xc0_64 = (uint64_t)v43;
        a1->f0xb0_32 = v44;
        v47 = 0;
        do {
            *(uint64_u *)(((char *)(v43)) + v47) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v43)) + v47 + 8) = 0x8080808080808080;
            v47 = v47 + 272;
        } while (v45 != v47);
        if (v10 != 0) {
            v48 = v8;
            do {
                v49 = ((char *)(v48)) + 16;
                v50 = 0;
                do {
                    v51 = ((char *)(v48)) + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b14;
                    v52 = ((char *)(v49)) + (v50 << 4);
                    v53 = *(uint64_u *)v52;
                    v54 = a1->f0xb0_32 - 1;
                    v55 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
                    v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                    v57 = (void *)a1->f0xc0_64;
                    v58 = (v56 >> 33) ^ v56;
                    v59 = (v58 >> 7) & v54;
                    v60 = ((char *)(v57)) + v59 * 272;
                    v61 = *(uint128_t *)v60;
                    v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                    if (v62 == 0) {
                        for (;;) {
                            v59 = ((uint32_t)v59 + 1) & v54;
                            v60 = ((char *)(v57)) + v59 * 272;
                            v63 = *(uint128_t *)v60;
                            v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                            if (v64 != 0) {
                                v65 = v64;
                                break;
                            }
                        }
                    } else {
                        v65 = v62;
                    }
                    v66 = ctz32(v65);
                    *(uint8_t *)(((char *)(v60)) + v66) = (uint8_t)v58 & 0x7f;
                    *(uint128_u *)(((char *)(v60)) + (v66 << 4) + 16) = *(uint128_u *)v52;
                    *(uint8_t *)v51 = 128;
                continue_b14:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v48 = ((char *)(v48)) + 272;
            } while ((uint64_t)v48 != v46);
        }
        if (__builtin_expect(!!(((v8 == NULL) | (v2 == v8)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    return;
}
