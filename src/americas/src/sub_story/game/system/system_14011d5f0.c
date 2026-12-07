#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14206be60.h"

void sub_14011d5f0(struct s_14011d5f0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v11, v12, v14, v15, v17, v18, v19, v22, v24, v25, v26, v27, v28, v29,
        v31, v34, v35, v36, v37, v38, v40, v41, v42, v45, v46, v48, v50, v52;
    uint64_t v4, v8, v9, v10, v32, v33, v43, v47;
    bool v7, v49, v54, v58;
    uint8_t v13;
    void *v16, *v20, *v23, *v39, *v44;
    uint128_t v21;
    struct s_14011d5f0_32 *v30;
    int64_t v51, v53, v55, v56, v57;
    uint8_t local_70[24];

    v1 = a1->f0x124_32;
    v2 = a1->f0x122_16;
    *(ptr_u *)&local_70[8] = a1;
    v3 = v2 >> 2;
    *(uint64_u *)&local_70[16] = (v1 >> 9) & 0x7ff;
    v4 = (uint64_t)(v1 >> 20) << 25;
    v5 = *(uint32_u *)&g_149fd6300;
    for (;;) {
        if ((v5 & 0x10000ff) == 0) {
            v6 = atomic_cas32((uint64_t)&g_149fd6300, v5, v5 | 0x1000000);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((v3 << 11) + *(uint64_u *)&local_70[16]) | v4;
            v9 = ((v1 >> 28) ^ v8) * 0xff51afd7ed558ccd;
            v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
            v11 = (v10 >> 33) ^ v10;
            v12 = v11 >> 7;
            v13 = (uint8_t)v11 & 0x7f;
            for (;;) {
                v14 = *(uint32_u *)&g_149fd62f0;
                if (v14 == 0) {
                    v15 = 0;
                } else {
                    v16 = *(ptr_u *)&g_149fd62f8;
                    v17 = v14 - 1;
                    v18 = v12;
                    for (;;) {
                        v19 = v18 & v17;
                        v20 = v16 + (uint64_t)v19 * 272;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = v20 + 16;
                            v24 = (uint16_t)v22;
                            for (;;) {
                                v25 = ctz32(v24);
                                if (*(uint64_u *)(v23 + (v25 << 4)) == v8) {
                                    v26 = v14 << 4;
                                    v27 = v25 | (v19 << 4);
                                    v28 = v27;
                                    while (v26 != v28) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                                        v29 = v28 + 1;
                                        v28 = v29;
                                    }
                                    sub_140465670(&g_149fd6300);
                                    v30 = *(ptr_u *)&local_70[8];
                                    v31 = v30->f0x124_32;
                                    v32 = ((uint64_t)((v31 >> 15) & 0x1f) << 3) + (uint64_t)g_149fd6318;
                                    v33 = atomic_or64(v32, (uint64_t)1 << ((uint8_t)(v31 >> 9) & 0x3f));
                                    return;
                                }
                                v34 = (v24 - 1) & v24;
                                if (v34 == 0) break;
                                v24 = v34;
                            }
                        }
                        v35 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        if (v35 != 0) break;
                        v18 = v19 + 1;
                    }
                    v36 = *(uint32_u *)&g_149fd62f4;
                    if (v36 != v14 * 1392 / 100) {
                        v37 = ctz32(v35);
                        *(uint8_t *)(v20 + v37) = v13;
                        *(uint32_u *)&g_149fd62f4 = *(uint32_u *)&g_149fd62f4 + 1;
                        v38 = (v19 << 4) | v37;
                        v39 = *(ptr_u *)&g_149fd62f8;
                        v40 = *(uint32_u *)&g_149fd62f0 << 4;
                        if (v38 == v40) {
                            v41 = v38;
                        } else {
                            v41 = v38;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v41 >> 4) * 272 + (v41 & 0xf)))) break;
                                v42 = v41 + 1;
                                if (v40 == v42) {
                                    v41 = v40;
                                    break;
                                }
                                v41 = v42;
                            }
                        }
                        v43 = ((v41 & 0xf) << 4) + ((uint64_t)v39 + (uint64_t)(v41 >> 4) * 272);
                        *(uint64_u *)(v43 + 16) = v8;
                        v44 = (void *)(v43 + 24);
                        *(uint32_u *)v44 = 0;
                        sub_140465670(&g_149fd6300);
                        v30 = *(ptr_u *)&local_70[8];
                        v45 = v30->f0x124_32 >> 20;
                        v46 = atomic_add32((uint64_t)&g_149fd6418, v45);
                        *(uint32_u *)v44 = v46;
                        break;
                    }
                    v15 = v36;
                }
                sub_14206be60(v15 << 1);
            }
            v31 = v30->f0x124_32;
            v32 = ((uint64_t)((v31 >> 15) & 0x1f) << 3) + (uint64_t)g_149fd6318;
            v33 = atomic_or64(v32, (uint64_t)1 << ((uint8_t)(v31 >> 9) & 0x3f));
            return;
        }
        v47 = v5;
        v48 = atomic_cas32((uint64_t)&g_149fd6300, v5, v5 + 0x10000);
        v49 = v5 == v48;
        if (v5 != v48) {
            v5 = v49 ? v47 : (uint64_t)v48;
            continue;
        }
        v50 = ((uint32_t)*(uint64_u *)&g_149fd6310 >> 7) & 0xffffff;
        if (v50 != 0) {
            v51 = *(uint64_u *)&g_149fd6310;
            v52 = v50;
            for (;;) {
                if (v51 < 4294967296) {
                    pause();
                    v51 = *(uint64_u *)&g_149fd6310;
                } else {
                    v53 = atomic_cas64((uint64_t)&g_149fd6310, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                    v54 = v51 == v53;
                    v55 = v54 ? v51 : v53;
                    if (v51 == v55) goto L_b17;
                    v51 = v55;
                }
                if (v52 == 1) break;
                v52 = v52 - 1;
            }
        }
        v56 = *(uint64_u *)&g_149fd6310;
        do {
            *(uint64_u *)local_70 = v56;
            for (; v56 <= 4294967295; v56 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_149fd6310, 1, local_70) != 0) goto L_b17;
            }
            v57 = atomic_cas64((uint64_t)&g_149fd6310, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
            v58 = v56 == v57;
            v56 = v58 ? v56 : v57;
        } while (*(uint64_u *)local_70 != (uint64_t)v56);
    L_b17:
        v5 = v47;
    }
}
