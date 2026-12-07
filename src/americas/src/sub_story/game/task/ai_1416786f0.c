#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416786f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140060540.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"

void sub_1416786f0(uint64_t a1)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v25, v26, v32, v38, v39,
        v45, v47, v49, v51;
    bool v3, v48, v53, v57;
    uint64_t v6, v7, v12, v15, v22, v23, v28, v29, v30, v31, v33, v34, v35, v36, v40, v43, v44, v46;
    uint128_t v9, v13, v24, v37;
    void *v27, *v41, *v42;
    int64_t v50, v52, v54, v55, v56;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1492d7c58;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492d7c58, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1492d7c48;
            if (v4 == 0) {
                sub_140465670(&g_1492d7c58); return;
            }
            v5 = v4 - 1;
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            local_50 = *(uint64_u *)&g_1492d7c50;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v5;
                v12 = (uint64_t)v11 * 272;
                v13 = *(uint128_t *)(local_50 + v12);
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + local_50 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v15 + (v17 << 4)) != a1) goto continue_1416788ac;
                        v18 = (v11 << 4) | v17;
                        if (v18 == -1) {
                            sub_140465670(&g_1492d7c58); return;
                        }
                        v19 = v18 >> 4;
                        v20 = v19;
                        v21 = v17 & 0xf;
                        for (;;) {
                            v22 = v19;
                            v23 = local_50 + v22 * 272;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                            v26 = v25 == 0 ? 16 : ctz32(v25);
                            if (v19 != v20) {
                                if (v26 == 0) break;
                                v27 = (void *)(v23 + 16);
                                v28 = 0;
                                for (;;) {
                                    v29 = *(uint64_u *)v27;
                                    v30 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd;
                                    v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
                                    v32 = (((uint32_t)(v31 >> 33) ^ (uint32_t)v31) >> 7) & v5;
                                    if (v20 - v32 + (v20 < v32 ? v4 : 0) <= (v19 < v32 ? v4 : 0) + (v19 - v32)) break;
                                    v28 = v28 + 1;
                                    if (v26 == v28) {
                                        v33 = v26;
                                        goto L_b39;
                                    }
                                    v27 = v27 + 16;
                                }
                                v34 = v21;
                                v35 = (uint64_t)v20 * 272 + local_50;
                                *(uint8_t *)(v34 + v35) = *(uint8_t *)(v23 + v28);
                                v36 = (v34 << 4) + v35;
                                *(uint64_u *)(v36 + 16) = *(uint64_u *)v27;
                                sub_1450c0820(v36 + 24, v27 + 8);
                                v37 = *(uint128_t *)v23;
                                v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                v33 = v38 == 0 ? 16 : ctz32(v38);
                            } else {
                                v33 = v26;
                                v28 = v21;
                            }
                            v39 = v33 - 1;
                            if (v39 != (uint32_t)v28) {
                                v40 = (uint32_t)v28;
                                v41 = (void *)(v23 + ((uint64_t)v39 << 4));
                                *(uint8_t *)(v23 + v40) = *(uint8_t *)(v23 + v39);
                                v42 = (void *)(v23 + (v40 << 4));
                                *(uint64_u *)(v42 + 16) = *(uint64_u *)(v41 + 16);
                                sub_1450c0820(v42 + 24, v41 + 24);
                                v20 = v22;
                                v21 = v39;
                            } else {
                                v20 = v22;
                                v21 = v28;
                            }
                        L_b39:
                            if ((uint32_t)v33 != 16) break;
                            v19 = (v19 + 1) & v5;
                        }
                        v43 = local_50 + (uint64_t)v20 * 272;
                        v44 = v21;
                        *(uint8_t *)(v44 + v43) = 128;
                        sub_144e3af50((v44 << 4) + v43 + 24);
                        *(uint32_u *)&g_1492d7c4c = *(uint32_u *)&g_1492d7c4c - 1;
                        sub_140465670(&g_1492d7c58); return;
                    continue_1416788ac:
                        v45 = (v16 - 1) & v16;
                        v16 = v45;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140465670(&g_1492d7c58); return;
        }
        v46 = v1;
        v47 = atomic_cas32((uint64_t)&g_1492d7c58, v1, v1 + 0x10000);
        v48 = v1 == v47;
        if (v1 != v47) {
            v1 = v48 ? v46 : (uint64_t)v47;
            continue;
        }
        v49 = ((uint32_t)*(uint64_u *)&g_1492d7c68 >> 7) & 0xffffff;
        if (v49 != 0) {
            v50 = *(uint64_u *)&g_1492d7c68;
            v51 = v49;
            for (;;) {
                if (v50 < 4294967296) {
                    pause();
                    v50 = *(uint64_u *)&g_1492d7c68;
                } else {
                    v52 = atomic_cas64((uint64_t)&g_1492d7c68, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                    v53 = v50 == v52;
                    v54 = v53 ? v50 : v52;
                    if (v50 == v54) goto L_b17;
                    v50 = v54;
                }
                if (v51 == 1) break;
                v51 = v51 - 1;
            }
        }
        v55 = *(uint64_u *)&g_1492d7c68;
        do {
            local_48 = v55;
            for (; v55 <= 4294967295; v55 = local_48) {
                if ((uint8_t)sub_140006180(&g_1492d7c68, 1, &local_48) != 0) goto L_b17;
            }
            v56 = atomic_cas64((uint64_t)&g_1492d7c68, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
            v57 = v55 == v56;
            v55 = v57 ? v55 : v56;
        } while (local_48 != (uint64_t)v55);
    L_b17:
        v1 = v46;
    }
}
