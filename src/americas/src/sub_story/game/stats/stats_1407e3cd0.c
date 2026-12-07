#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e3cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

void sub_1407e3cd0(struct s_1407e3cd0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v15, v16, v17, v22, v23, v24, v27, v28, v29, v30,
        v35, v36, v38, v39, v40, v41, v44, v46, v48;
    bool v3, v45, v50, v54;
    void *v5, *v20, *v25;
    uint64_t v9, v12, v18, v19, v26, v31, v32, v33, v37, v42, v43;
    struct s_1407e3cd0_32 *v10;
    uint128_t v21, v34;
    int64_t v47, v49, v51, v52, v53;
    uint8_t local_60[32];

    *(uint32_u *)&local_60[12] = *(uint32_u *)&g_14abbef40;
    v1 = *(uint32_u *)&g_147596418;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147596418, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x7340_32;
            v5 = (void *)a1->f0x7348_64;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 272) {
                sub_140465670(&g_147596418); return;
            }
            *(ptr_u *)&local_60[16] = a1;
            v10 = v5 + (v9 + 16);
            v11 = v6;
            v12 = v4;
            do {
                if (v10->f0x8_32 + 0x2710 >= *(uint32_u *)&local_60[12]) {
                    if (v7 != v11) {
                        for (;;) {
                            v13 = v7 + 1;
                            if (v13 >= v11) {
                                if (v13 == v11) break;
                                v7 = v13;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) {
                                    v7 = v13;
                                    goto continue_b57;
                                }
                                v7 = v13;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                } else {
                    if (v7 != v11) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                            v14 = v7 + 1;
                            if (v11 == v14) {
                                v7 = v11;
                                break;
                            }
                            v7 = v14;
                        }
                    }
                    v15 = v7 >> 4;
                    v16 = v15;
                    v17 = v7 & 0xf;
                    for (;;) {
                        v18 = v15;
                        v19 = v18 * 272;
                        v20 = v5 + v19;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        v23 = v22 == 0 ? 16 : ctz32(v22);
                        if (v15 != v16) {
                            if (v23 == 0) break;
                            *(ptr_u *)&local_60[24] = v5;
                            v24 = v12 - 1;
                            v25 = v20 + 16;
                            v26 = 0;
                            while ((v27 = *(uint32_u *)v25, v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b, v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35, v30 = ((v29 >> 7) ^ (v29 >> 23)) & v24, (v16 < v30 ? (uint32_t)v12 : 0) + (v16 - v30) > (v15 < v30 ? (uint32_t)v12 : 0) + (v15 - v30))) {
                                v26 = v26 + 1;
                                if (v23 == v26) {
                                    v31 = v23;
                                    a1 = *(ptr_u *)&local_60[16];
                                    v5 = *(ptr_u *)&local_60[24];
                                    goto L_b42;
                                }
                                v25 = v25 + 16;
                            }
                            v32 = v17;
                            a1 = *(ptr_u *)&local_60[16];
                            v33 = *(uint64_u *)&local_60[24] + (uint64_t)v16 * 272;
                            *(uint8_t *)(v32 + v33) = *(uint8_t *)(v20 + v26);
                            *(uint128_u *)((v32 << 4) + v33 + 16) = *(uint128_u *)v25;
                            v5 = (void *)a1->f0x7348_64;
                            v20 = v5 + v19;
                            v34 = *(uint128_t *)v20;
                            v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                            v31 = v35 == 0 ? 16 : ctz32(v35);
                        } else {
                            v31 = v23;
                            v26 = v17;
                        }
                        v36 = v31 - 1;
                        if (v36 != (uint32_t)v26) {
                            v37 = (uint32_t)v26;
                            *(uint8_t *)(v20 + v37) = *(uint8_t *)(v20 + v36);
                            *(uint128_u *)(v20 + (v37 << 4) + 16) = *(uint128_u *)(v20 + ((uint64_t)v36 << 4) + 16);
                            v5 = (void *)a1->f0x7348_64;
                            v16 = v18;
                            v17 = v36;
                        } else {
                            v16 = v18;
                            v17 = v26;
                        }
                    L_b42:
                        if ((uint32_t)v31 != 16) break;
                        v38 = a1->f0x7340_32;
                        v15 = (v15 + 1) & (v38 - 1);
                        v12 = v38;
                    }
                    *(uint8_t *)(v5 + (uint64_t)v16 * 272 + v17) = 128;
                    a1->f0x7344_32 = a1->f0x7344_32 - 1;
                    v39 = a1->f0x7340_32;
                    v5 = (void *)a1->f0x7348_64;
                    v40 = v39 << 4;
                    if (v7 != v40) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                v12 = v39;
                                v11 = v40;
                                break;
                            }
                            v41 = v7 + 1;
                            if (v40 == v41) {
                                v11 = v40;
                                v12 = v39;
                                v7 = v11;
                                break;
                            }
                            v7 = v41;
                        }
                    } else {
                        v12 = v39;
                        v11 = v7;
                    }
                }
            continue_b57:
                v42 = (uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272;
                v10 = v5 + v42 + 16;
            } while (v42 != (uint64_t)((uint32_t)v12 & 0xfffffff) * 272);
            sub_140465670(&g_147596418); return;
        }
        v43 = v1;
        v44 = atomic_cas32((uint64_t)&g_147596418, v1, v1 + 0x10000);
        v45 = v1 == v44;
        if (v1 != v44) {
            v1 = v45 ? v43 : (uint64_t)v44;
            continue;
        }
        v46 = ((uint32_t)*(uint64_u *)&g_147596428 >> 7) & 0xffffff;
        v47 = *(uint64_u *)&g_147596428;
        v48 = v46;
        while (v48 != 0) {
            if (v47 < 4294967296) {
                pause();
                v47 = *(uint64_u *)&g_147596428;
            } else {
                v49 = atomic_cas64((uint64_t)&g_147596428, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                v50 = v47 == v49;
                v51 = v50 ? v47 : v49;
                if (v47 == v51) {
                    v1 = v43;
                    goto continue_b1;
                }
                v47 = v51;
            }
            v48 = v48 - 1;
        }
        v52 = *(uint64_u *)&g_147596428;
        do {
            *(uint64_u *)local_60 = v52;
            for (; v52 <= 4294967295; v52 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_147596428, 1, local_60) != 0) {
                    v1 = v43;
                    goto continue_b1;
                }
            }
            v53 = atomic_cas64((uint64_t)&g_147596428, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
            v54 = v52 == v53;
            v52 = v54 ? v52 : v53;
        } while (*(uint64_u *)local_60 != (uint64_t)v52);
        v1 = v43;
    }
}
