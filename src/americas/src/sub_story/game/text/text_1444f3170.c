#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3170.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_1444bb430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1444f3170(struct s_1444f3170_0 *a1, void *a2)
{
    void *v1, *v12, *v15, *v41, *v45, *v46, *v48, *v49, *v56;
    uint64_t v2, v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v47, v50, v51, v52;
    bool v3;
    uint32_t v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v43, v53, v54, v55, v58, v59;
    uint8_t v10;
    uint128_t v13, v57;

    v1 = *(ptr_u *)&g_149e24910;
    v2 = *(uint32_u *)&g_149e24908;
    for (;;) {
        v3 = (uint32_t)v2 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v15 + (v17 << 4)) != v6) goto continue_1444f3250;
                        v18 = (uint32_t)v2 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b30;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b30:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_1444f3250:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_149e2490c;
            if (v25 != (uint32_t)v2 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = (uint32_t)v2 << 4;
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_149e2490c = v25 + 1;
                v28 = (v11 << 4) | v26;
                if (v28 == v27) {
                    v29 = v27;
                } else {
                    v30 = v28;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                            v29 = v30;
                            goto L_b38;
                        }
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v27 != v30);
                    v29 = v27;
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v25;
        }
        v32 = v4 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = v38 >> 4;
        v40 = v39 * 272;
        v41 = (void *)sub_144d9c140(16, v40);
        *(ptr_u *)&g_149e24910 = v41;
        *(uint32_u *)&g_149e24908 = (uint32_t)(v38 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(v41 + v42 + 8) = 0x8080808080808080;
            v42 = v42 + 272;
        } while (v40 != v42);
        if (!v3) {
            v43 = v39 - 1;
            v44 = (uint64_t)(uint32_t)v2 * 272 + (uint64_t)v1;
            v45 = v1;
            do {
                v46 = v45 + 16;
                v47 = 0;
                do {
                    v48 = v45 + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b20;
                    v49 = v46 + (v47 << 4);
                    v50 = *(uint64_u *)v49;
                    v51 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                    v52 = ((v51 >> 33) ^ v51) * 0xc4ceb9fe1a85ec53;
                    v53 = (v52 >> 33) ^ v52;
                    v54 = v53 >> 7;
                    for (;;) {
                        v55 = v54 & v43;
                        v56 = v41 + (uint64_t)v55 * 272;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v54 = v55 + 1;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(v56 + v59) = (uint8_t)v53 & 0x7f;
                    *(uint128_u *)(v56 + (v59 << 4) + 16) = *(uint128_u *)v49;
                    *(uint8_t *)v48 = 128;
                continue_b20:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v45 = v45 + 272;
            } while ((uint64_t)v45 != v44);
        }
        if (v1 == NULL) {
            v1 = v41;
            v2 = (uint32_t)(v38 >> 4);
        } else {
            sub_144d9c130(v1);
            v1 = *(ptr_u *)&g_149e24910;
            v2 = *(uint32_u *)&g_149e24908;
        }
    }
    return;
}
