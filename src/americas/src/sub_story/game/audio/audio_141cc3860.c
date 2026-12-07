#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cc3860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141cc3860(struct s_141cc3860_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v6, v7, v8, v11, v13, v14, v15, v17, v21, v22, v23, v24, v27, v30, v31, v32, v33,
        v35, v36, v37, v38, v39, v40, v42, v43, v44, v46, v63, v64, v68, v69;
    uint8_t v3;
    uint128_t v4, v10, v26, v67;
    void *v5, *v9, *v12, *v16, *v19, *v25, *v28, *v41, *v57, *v58, *v60, *v61, *v62, *v66;
    uint64_t v18, v29, v34, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v65;
    bool v20;

    v1 = a1->f0x8_32;
    v2 = a2 >> 7;
    v3 = (uint8_t)a2 & 0x7f;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = (void *)a1->f0x10_64;
        v6 = v1 - 1;
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v2;
        for (;;) {
            v8 = v7 & v6;
            v9 = v5 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v4));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (v14 << 4)) != a2) goto continue_141cc38ec;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b9;
                    v16 = v5 + (uint64_t)(v15 >> 4) * 272;
                    if (*(uint64_u *)(v16 + ((v14 & 0xf) << 4) + 24) == 0) goto break_b9;
                    return v16;
                continue_141cc38ec:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    v18 = v1;
    for (;;) {
        v19 = (void *)a1->f0x10_64;
        v20 = (uint32_t)v18 == 0;
        if (v20) {
            v21 = 0;
        } else {
            v22 = v18 - 1;
            v23 = v2;
            for (;;) {
                v24 = v23 & v22;
                v25 = v19 + (uint64_t)v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v4));
                if (v27 != 0) {
                    v28 = v25 + 16;
                    v29 = (uint16_t)v27;
                    do {
                        v30 = ctz32((uint32_t)v29);
                        if (*(uint32_u *)(v28 + (v30 << 4)) != a2) goto continue_141cc3978;
                        v31 = (uint32_t)v18 << 4;
                        v32 = v30 | (v24 << 4);
                        if (v32 == v31) {
                            return VCALL(a1, 1)(a1, a2, a3, v29);
                        }
                        v33 = v31 - 1;
                        v34 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v34 >> 4) * 272 + ((uint32_t)v34 & 0xf)))) {
                                return VCALL(a1, 1)(a1, a2, a3, v29);
                            }
                            if (v33 != (uint32_t)v34) {
                                v34 = (uint32_t)(v34 + 1);
                            } else {
                                break;
                            }
                        }
                        return VCALL(a1, 1)(a1, a2, a3, v29);
                    continue_141cc3978:
                        v35 = ((uint32_t)v29 - 1) & (uint32_t)v29;
                        v29 = v35;
                    } while (v35 != 0);
                }
                v36 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v36 != 0) break;
                v23 = v24 + 1;
            }
            v38 = (uint32_t)v18 * 1392 / 100;
            v37 = a1->f0xc_32;
            if (__builtin_expect(!!(v37 != v38), 1)) {
                v39 = ctz32(v36);
                v40 = (v24 << 4) | v39;
                *(uint8_t *)(v25 + v39) = v3;
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v41 = (void *)a1->f0x10_64;
                v42 = a1->f0x8_32 << 4;
                if (v40 != v42) {
                    v43 = v40;
                    for (;;) {
                        v29 = v43 & 0xf;
                        if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v43 >> 4) * 272 + v29))) break;
                        v44 = v43 + 1;
                        if (v42 == v44) {
                            v43 = v42;
                            break;
                        }
                        v43 = v44;
                    }
                } else {
                    v43 = v40;
                    v29 = v38;
                }
                v45 = ((v43 & 0xf) << 4) + ((uint64_t)v41 + (uint64_t)(v43 >> 4) * 272);
                *(uint32_u *)(v45 + 16) = a2;
                *(ptr_u *)(v45 + 24) = a3;
                break;
            }
            v21 = v37;
        }
        v46 = v21 << 1;
        v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
        v48 = (v47 >> 1) | v47;
        v49 = (v48 >> 2) | v48;
        v50 = (v49 >> 4) | v49;
        v51 = (v50 >> 8) | v50;
        v52 = ((v51 >> 16) | v51) + 1;
        v53 = (v52 >> 4) * 272;
        v54 = sub_144d9c140(16, v53);
        a1->f0x10_64 = v54;
        a1->f0x8_32 = (uint32_t)(v52 >> 4);
        v55 = 0;
        do {
            *(uint64_u *)(v54 + v55) = 0x8080808080808080;
            *(uint64_u *)((void *)(v54 + v55) + 8) = 0x8080808080808080;
            v55 = v55 + 272;
        } while (v53 != v55);
        if (!v20) {
            v56 = (uint64_t)(uint32_t)v18 * 272 + (uint64_t)v19;
            v57 = v19;
            do {
                v58 = v57 + 16;
                v59 = 0;
                do {
                    v60 = v57 + v59;
                    if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b29;
                    v61 = (void *)a1->f0x10_64;
                    v62 = v58 + (v59 << 4);
                    v63 = *(uint32_u *)v62;
                    v64 = a1->f0x8_32 - 1;
                    v65 = (v63 >> 7) & v64;
                    for (;;) {
                        v66 = v61 + v65 * 272;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        if (v68 != 0) break;
                        v65 = ((uint32_t)v65 + 1) & v64;
                    }
                    v69 = ctz32(v68);
                    *(uint8_t *)(v66 + v69) = (uint8_t)v63 & 0x7f;
                    *(uint128_u *)(v66 + (v69 << 4) + 16) = *(uint128_u *)v62;
                    *(uint8_t *)v60 = 128;
                continue_b29:
                    v59 = v59 + 1;
                } while (v59 != 16);
                v57 = v57 + 272;
            } while ((uint64_t)v57 != v56);
        }
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        v18 = a1->f0x8_32;
    }
    return VCALL(a1, 1)(a1, a2, a3, v29);
}
