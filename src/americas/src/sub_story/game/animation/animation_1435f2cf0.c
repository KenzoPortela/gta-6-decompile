#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f2cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_14018a490.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

void sub_1435f2cf0(struct s_1435f2cf0_0 *a1)
{
    uint32_t v1, v2, v4, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v27, v28, v34, v40, v41,
        v43, v45, v47, v49;
    bool v3, v46, v51, v55;
    uint64_t v5, v6, v8, v24, v30, v31, v32, v33, v35, v37, v38, v42, v44;
    void *v7, *v14, *v17, *v25, *v29, *v36;
    uint128_t v11, v15, v26, v39;
    int64_t v48, v50, v52, v53, v54;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_148ef7d38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148ef7d38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148ef7d50;
            if (v4 == 0) {
                sub_140465670(&g_148ef7d38); return;
            }
            v5 = a1->f0xa8_64;
            v6 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
            v7 = *(ptr_u *)&g_148ef7d58;
            v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = v4 - 1;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v10;
                v14 = v7 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v17 + (v19 << 4)) != v5) goto continue_1435f2e97;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) {
                            sub_140465670(&g_148ef7d38); return;
                        }
                        v21 = v20 >> 4;
                        v22 = v21;
                        v23 = v19 & 0xf;
                        for (;;) {
                            v24 = v21;
                            v25 = v7 + v24 * 272;
                            v26 = *(uint128_t *)v25;
                            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                            v28 = v27 == 0 ? 16 : ctz32(v27);
                            if (v21 != v22) {
                                if (v28 == 0) break;
                                *(uint64_u *)&local_58[16] = v28;
                                v29 = v25 + 16;
                                v30 = 0;
                                for (;;) {
                                    v31 = *(uint64_u *)v29;
                                    *(ptr_u *)&local_58[8] = v29;
                                    v32 = ((v31 >> 33) ^ v31) * 0xff51afd7ed558ccd;
                                    v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
                                    v34 = (((uint32_t)(v33 >> 33) ^ (uint32_t)v33) >> 7) & v10;
                                    if ((v22 < v34 ? v4 : 0) + (v22 - v34) <= (v21 < v34 ? v4 : 0) + (v21 - v34)) break;
                                    v30 = v30 + 1;
                                    if (*(uint64_u *)&local_58[16] == v30) {
                                        v35 = v28;
                                        goto L_b32;
                                    }
                                    v29 = (void *)(*(uint64_u *)&local_58[8] + 16);
                                }
                                v36 = *(ptr_u *)&local_58[8];
                                v37 = v23;
                                v38 = (uint64_t)v22 * 272 + (uint64_t)v7;
                                *(uint8_t *)(v37 + v38) = *(uint8_t *)(v25 + v30);
                                *(uint128_u *)((v37 << 4) + v38 + 16) = *(uint128_u *)v36;
                                v39 = *(uint128_t *)v25;
                                v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                v35 = v40 == 0 ? 16 : ctz32(v40);
                            } else {
                                v35 = v28;
                                v30 = v23;
                            }
                            v41 = v35 - 1;
                            if (v41 == (uint32_t)v30) {
                                v22 = v24;
                                v23 = v30;
                            } else {
                                v42 = (uint32_t)v30;
                                *(uint8_t *)(v25 + v42) = *(uint8_t *)(v25 + v41);
                                *(uint128_u *)(v25 + (v42 << 4) + 16) = *(uint128_u *)(v25 + ((uint64_t)v41 << 4) + 16);
                                v22 = v24;
                                v23 = v41;
                            }
                        L_b32:
                            if ((uint32_t)v35 != 16) break;
                            v21 = (v21 + 1) & v10;
                        }
                        *(uint8_t *)(v7 + (uint64_t)v22 * 272 + v23) = 128;
                        *(uint32_u *)&g_148ef7d54 = *(uint32_u *)&g_148ef7d54 - 1;
                        sub_140465670(&g_148ef7d38); return;
                    continue_1435f2e97:
                        v43 = (v18 - 1) & v18;
                        v18 = v43;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            sub_140465670(&g_148ef7d38); return;
        }
        v44 = v1;
        v45 = atomic_cas32((uint64_t)&g_148ef7d38, v1, v1 + 0x10000);
        v46 = v1 == v45;
        if (v1 != v45) {
            v1 = v46 ? v44 : (uint64_t)v45;
            continue;
        }
        v47 = ((uint32_t)*(uint64_u *)&g_148ef7d48 >> 7) & 0xffffff;
        if (v47 != 0) {
            v48 = *(uint64_u *)&g_148ef7d48;
            v49 = v47;
            for (;;) {
                if (v48 < 4294967296) {
                    pause();
                    v48 = *(uint64_u *)&g_148ef7d48;
                } else {
                    v50 = atomic_cas64((uint64_t)&g_148ef7d48, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                    v51 = v48 == v50;
                    v52 = v51 ? v48 : v50;
                    if (v48 == v52) goto L_b17;
                    v48 = v52;
                }
                if (v49 == 1) break;
                v49 = v49 - 1;
            }
        }
        v53 = *(uint64_u *)&g_148ef7d48;
        do {
            *(uint64_u *)local_58 = v53;
            for (; v53 <= 4294967295; v53 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_148ef7d48, 1, local_58) != 0) goto L_b17;
            }
            v54 = atomic_cas64((uint64_t)&g_148ef7d48, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
            v55 = v53 == v54;
            v53 = v55 ? v53 : v54;
        } while (*(uint64_u *)local_58 != (uint64_t)v53);
    L_b17:
        v1 = v44;
    }
}
