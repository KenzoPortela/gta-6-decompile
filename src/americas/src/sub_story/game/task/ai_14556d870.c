#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14556d870.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14556d870(struct s_14556d870_0 *a1, struct s_14556d870_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v34, v51, v52, v53, v54, v55, v59, v61, v62, v63;
    void *v2, *v13, *v16, *v29, *v45, *v46, *v48, *v49, *v50, *v57, *v66;
    uint8_t v10;
    uint128_t v14, v58, v60;
    uint64_t v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v56;
    v256_t v64, v65;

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
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = v2 + (uint64_t)v12 * 1552;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + v18 * 96) != v5) goto continue_14556d967;
                        v19 = v1 << 4;
                        v20 = v18 | (v12 << 4);
                        if (v20 == v19) {
                            v21 = v19;
                        } else {
                            v22 = v20;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 1552 + (v22 & 0xf)))) {
                                    v21 = v22;
                                    goto L_b10;
                                }
                                v23 = v22 + 1;
                                v22 = v23;
                            } while (v19 != v22);
                            v21 = v19;
                        }
                    L_b10:
                        a2->f0x8_32 = v19;
                        a2->f0xc_32 = v21;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14556d967:
                        v24 = (v17 - 1) & v17;
                        v17 = v24;
                    } while (v17 != 0);
                }
                v25 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v25 != 0) break;
                v11 = v12 + 1;
            }
            v26 = a1->f0x4_32;
            if (v26 != v1 * 1392 / 100) {
                v27 = ctz32(v25);
                *(uint8_t *)(v13 + v27) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v28 = (v12 << 4) | v27;
                v29 = (void *)a1->f0x8_64;
                v30 = a1->f0x0_32 << 4;
                if (v28 == v30) {
                    v31 = v28;
                } else {
                    v31 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 1552 + (v31 & 0xf)))) break;
                        v32 = v31 + 1;
                        if (v30 == v32) {
                            v31 = v30;
                            break;
                        }
                        v31 = v32;
                    }
                }
                a2->f0x0_64 = (uint64_t)v29;
                a2->f0x8_32 = v30;
                a2->f0xc_32 = v31;
                a2->f0x10_8 = 1;
                v33 = (v31 & 0xf) * 96 + ((uint64_t)(v31 >> 4) * 1552 + (uint64_t)v29);
                *(uint32_u *)(v33 + 16) = *(uint32_u *)a3;
                *(uint64_u *)(v33 + 32) = 0x7fc000007fc00000;
                *(uint64_u *)((void *)(v33 + 32) + 8) = 0x7fc000007fc00000;
                *(uint64_u *)(v33 + 48) = 0;
                *(uint64_u *)((void *)(v33 + 48) + 8) = 0x3f80000000000000;
                *(uint128_t *)(v33 + 64) = 0;
                *(uint128_u *)(v33 + 76) = 0;
                *(uint64_u *)(v33 + 92) = 17;
                break;
            }
            v3 = v26;
            v4 = v1;
        }
        v34 = v3 << 1;
        v35 = mulhi_u64((uint64_t)(v34 > 16 ? v34 : 16) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 1552;
        v42 = sub_144d9c140(16, v41);
        a1->f0x8_64 = v42;
        a1->f0x0_32 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)((void *)(v42 + v43) + 8) = 0x8080808080808080;
            v43 = v43 + 1552;
        } while (v41 != v43);
        if (v4 != 0) {
            v44 = (uint64_t)v4 * 1552 + (uint64_t)v2;
            v45 = v2;
            for (;;) {
                v46 = v45 + 16;
                v47 = 0;
                do {
                    v48 = v45 + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b31;
                    v49 = (void *)a1->f0x8_64;
                    v50 = v46 + v47 * 96;
                    v51 = *(uint32_u *)v50;
                    v52 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                    v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                    v54 = a1->f0x0_32 - 1;
                    v55 = (v53 >> 16) ^ v53;
                    v56 = (v55 >> 7) & v54;
                    v57 = v49 + v56 * 1552;
                    v58 = *(uint128_t *)v57;
                    v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                    if (v59 == 0) {
                        for (;;) {
                            v56 = ((uint32_t)v56 + 1) & v54;
                            v57 = v49 + v56 * 1552;
                            v60 = *(uint128_t *)v57;
                            v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                            if (v61 != 0) {
                                v62 = v61;
                                break;
                            }
                        }
                    } else {
                        v62 = v59;
                    }
                    v63 = ctz32(v62);
                    *(uint8_t *)(v57 + v63) = (uint8_t)v55 & 0x7f;
                    v64 = *(v256_u *)v50;
                    v65 = *(v256_u *)(v50 + 32);
                    v66 = v57 + v63 * 96;
                    *(v256_u *)(v66 + 80) = *(v256_u *)(v50 + 64);
                    *(v256_u *)(v66 + 48) = v65;
                    *(v256_u *)(v66 + 16) = v64;
                    *(uint8_t *)v48 = 128;
                continue_b31:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v45 = v45 + 1552;
                if ((uint64_t)v45 == v44) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
