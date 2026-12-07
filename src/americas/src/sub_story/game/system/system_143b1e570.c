#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b1e570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_143b1ddc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b1e570(struct s_143b1e570_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v56, v58;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53, *v54, *v55, *v57, *v59, *v60,
        *v62;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52, v61;

    for (;;) {
        v1 = *(uint32_u *)&g_1492e1dc8;
        v2 = *(ptr_u *)&g_1492e1dd0;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v6) goto continue_143b1e627;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b36;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b36:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_143b1e627:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_1492e1dcc;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                *(uint32_u *)&g_1492e1dcc = *(uint32_u *)&g_1492e1dcc + 1;
                v24 = (v8 << 4) | v23;
                v25 = *(ptr_u *)&g_1492e1dd0;
                v26 = *(uint32_u *)&g_1492e1dc8 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 400;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_1492e1dd0 = v37;
        *(uint32_u *)&g_1492e1dc8 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 400;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                    v44 = *(ptr_u *)&g_1492e1dd0;
                    v45 = v41 + v42 * 24;
                    v46 = *(uint32_u *)v45;
                    v47 = *(uint32_u *)&g_1492e1dc8 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 400;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    v53 = v49 + v52 * 24;
                    *(uint32_u *)(v53 + 16) = *(uint32_u *)v45;
                    v54 = v53 + 24;
                    *(uint128_u *)v54 = 0;
                    v55 = v45 + 12;
                    v56 = *(uint32_u *)v55;
                    v57 = v45 + 8;
                    v58 = *(uint32_u *)v57;
                    if (((v58 != 0) | (v56 == 0)) != 1) {
                        v59 = (void *)sub_144d9c140(16, (uint64_t)v56 << 5);
                        v60 = v53 + 32;
                        *(ptr_u *)v60 = v59;
                        if (v59 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v54 = v56;
                        memcpy(v59, *(uint64_u *)(v45 + 16), (uint64_t)*(uint32_u *)v55 << 5);
                        v61 = *(uint64_u *)v60;
                        *(uint64_u *)v54 = *(uint64_u *)v57;
                        *(uint64_u *)v57 = 0;
                        if (v61 != 0) {
                            sub_144d9c130(v61);
                        }
                    } else {
                        *(uint32_u *)v54 = v58;
                        *(uint32_u *)(v53 + 28) = v56;
                        *(uint32_u *)v55 = 0;
                    }
                    v62 = v53 + 32;
                    *(uint64_u *)v62 = 0;
                    *(uint64_u *)v62 = *(uint64_u *)(v45 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v57 = 0;
                continue_b25:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 400;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
