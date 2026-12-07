#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14237a930.h"
#include "americas/src/sub_story/game/audio/audio_141cc3860.h"
#include "americas/src/sub_story/game/streaming/streaming_1422af630.h"

void sub_14237a930(uint64_t a1, void *a2)
{
    struct s_14237a930_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v10, v13, v15, v16, v17, v18, v20, v21, v24, v26, v27, v28, v29, v30,
        v31, v37, v38, v39, v42, v47, v48, v50, v51, v52;
    void *v4, *v11, *v14, *v19, *v22, *v25, *v35, *v40, *v45;
    uint128_t v7, v8, v12, v23, v36, v46;
    uint64_t v32, v33, v34, v41, v43, v44, v49;

    v1 = *(ptr_u *)&g_147528468;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)v1->f0x10_64;
    v5 = v2 - 1;
    v6 = v3 >> 7;
    v7 = (uint8_t)v3 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & v5;
        v11 = v4 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != v3) goto continue_14237a9b1;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                if (*(uint64_u *)(v4 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24) != (uint64_t)a2) {
                    return;
                }
                VCALL(v1, 2)(v1, v3, a2, v14);
                v18 = v1->f0x8_32;
                if (v18 == 0) {
                    return;
                }
                v19 = (void *)v1->f0x10_64;
                v20 = v18 - 1;
                for (;;) {
                    v21 = v6 & v20;
                    v22 = v19 + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v8));
                    if (v24 != 0) {
                        v25 = v22 + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(v25 + (v27 << 4)) != v3) goto continue_14237aa55;
                            v28 = (v21 << 4) | v27;
                            if (v28 == -1) {
                                return;
                            }
                            v29 = v28 >> 4;
                            v30 = v29;
                            v31 = v27 & 0xf;
                            v32 = v18;
                            for (;;) {
                                v33 = v29;
                                v34 = v33 * 272;
                                v35 = v19 + v34;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                v38 = v37 == 0 ? 16 : ctz32(v37);
                                if (v29 != v30) {
                                    if (v38 == 0) break;
                                    v39 = v32 + 0x1ffffff;
                                    v40 = v35 + 16;
                                    v41 = 0;
                                    while ((v42 = (*(uint32_u *)v40 >> 7) & v39, (v30 < v42 ? (uint32_t)v32 : 0) + (v30 - v42) > v29 - v42 + (v29 < v42 ? (uint32_t)v32 : 0))) {
                                        v41 = v41 + 1;
                                        if (__builtin_expect(!!(v38 == v41), 0)) {
                                            v43 = v38;
                                            goto L_b31;
                                        }
                                        v40 = v40 + 16;
                                    }
                                    v44 = v31;
                                    v45 = v19 + (uint64_t)v30 * 272;
                                    *(uint8_t *)(v45 + v44) = *(uint8_t *)(v35 + v41);
                                    *(uint128_u *)(v45 + (v44 << 4) + 16) = *(uint128_u *)v40;
                                    v19 = (void *)v1->f0x10_64;
                                    v35 = v19 + v34;
                                    v46 = *(uint128_t *)v35;
                                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                    v43 = v47 == 0 ? 16 : ctz32(v47);
                                } else {
                                    v43 = v38;
                                    v41 = v31;
                                }
                                v48 = v43 - 1;
                                if (v48 != (uint32_t)v41) {
                                    v49 = (uint32_t)v41;
                                    *(uint8_t *)(v35 + v49) = *(uint8_t *)(v35 + v48);
                                    *(uint128_u *)(v35 + (v49 << 4) + 16) = *(uint128_u *)(v35 + ((uint64_t)v48 << 4) + 16);
                                    v19 = (void *)v1->f0x10_64;
                                    v30 = v33;
                                    v31 = v48;
                                } else {
                                    v30 = v33;
                                    v31 = v41;
                                }
                            L_b31:
                                if ((uint32_t)v43 != 16) break;
                                v50 = v1->f0x8_32;
                                v29 = (v29 + 1) & (v50 - 1);
                                v32 = v50;
                            }
                            *(uint8_t *)(v19 + (uint64_t)v30 * 272 + v31) = 128;
                            v1->f0xc_32 = v1->f0xc_32 - 1;
                            return;
                        continue_14237aa55:
                            v51 = (v26 - 1) & v26;
                            v26 = v51;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                        return;
                    }
                    v6 = v21 + 1;
                }
            continue_14237a9b1:
                v52 = (v15 - 1) & v15;
                v15 = v52;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
