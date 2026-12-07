#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142221d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142221d20(uint32_t a1, struct class_1461cf6b0 *a2)
{
    uint32_t v1, v2, v3, v4, v9, v10, v11, v12, v15, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v51, v58, v59, v60, v61, v62,
        v63, v66, v67;
    uint8_t v5;
    void *v6, *v13, *v16, *v49, *v53, *v54, *v56, *v57, *v64;
    uint64_t v7, v22, v41, v42, v43, v44, v45, v46, v47, v48, v50, v52, v55;
    bool v8;
    uint128_t v14, v65;

    if (*(int32_u *)&g_1474464a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474464a0);
        if (*(uint32_u *)&g_1474464a0 == -1) {
            *(uint128_u *)&g_147446490 = 0;
            atexit(sub_1422220f0);
            sub_1455db934(&g_1474464a0);
        }
    }
    v1 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = *(ptr_u *)&g_147446498;
    v7 = *(uint32_u *)&g_147446490;
    for (;;) {
        v8 = (uint32_t)v7 == 0;
        if (v8) {
            v9 = 0;
        } else {
            v10 = v7 - 1;
            v11 = v4;
            for (;;) {
                v12 = v11 & v10;
                v13 = v6 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (v18 << 4)) != a1) goto continue_142221e11;
                        v19 = (uint32_t)v7 << 4;
                        v20 = v18 | (v12 << 4);
                        if (v20 == v19) {
                            v21 = v19;
                            v22 = v21 >> 4;
                            v23 = v21 & 0xf;
                            *(ptr_u *)(v6 + v22 * 272 + (v23 << 4) + 24) = a2;
                            return;
                        }
                        v24 = v20;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) {
                                v21 = v24;
                                v22 = v21 >> 4;
                                v23 = v21 & 0xf;
                                *(ptr_u *)(v6 + v22 * 272 + (v23 << 4) + 24) = a2;
                                return;
                            }
                            v25 = v24 + 1;
                            v24 = v25;
                        } while (v19 != v24);
                        v21 = v19;
                        v22 = v21 >> 4;
                        v23 = v21 & 0xf;
                        *(ptr_u *)(v6 + v22 * 272 + (v23 << 4) + 24) = a2;
                        return;
                    continue_142221e11:
                        v26 = (v17 - 1) & v17;
                        v17 = v26;
                    } while (v17 != 0);
                }
                v27 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v27 != 0) break;
                v11 = v12 + 1;
            }
            v28 = *(uint32_u *)&g_147446494;
            if (v28 != (uint32_t)v7 * 1392 / 100) {
                v29 = ctz32(v27);
                v30 = (uint32_t)v7 << 4;
                v31 = (v12 << 4) | v29;
                *(uint8_t *)(v13 + v29) = v5;
                *(uint32_u *)&g_147446494 = v28 + 1;
                if (v31 == v30) {
                    v32 = v30;
                    v33 = v32 & 0xf;
                    v22 = v32 >> 4;
                    *(uint32_u *)(v6 + v22 * 272 + (v33 << 4) + 16) = a1;
                    v23 = v33;
                    break;
                }
                v34 = v31;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) goto continue_14222207d;
                    v35 = v34;
                    v36 = v35 & 0xf;
                    v22 = v35 >> 4;
                    *(uint32_u *)(v6 + v22 * 272 + (v36 << 4) + 16) = a1;
                    v23 = v36;
                    *(ptr_u *)(v6 + v22 * 272 + (v23 << 4) + 24) = a2;
                    return;
                continue_14222207d:
                    v37 = v34 + 1;
                    v34 = v37;
                } while (v30 != v34);
                v38 = v30;
                v39 = v38 & 0xf;
                v22 = v38 >> 4;
                *(uint32_u *)(v6 + v22 * 272 + (v39 << 4) + 16) = a1;
                v23 = v39;
                break;
            }
            v9 = v28;
        }
        v40 = v9 << 1;
        v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
        v42 = (v41 >> 1) | v41;
        v43 = (v42 >> 2) | v42;
        v44 = (v43 >> 4) | v43;
        v45 = (v44 >> 8) | v44;
        v46 = ((v45 >> 16) | v45) + 1;
        v47 = v46 >> 4;
        v48 = v47 * 272;
        v49 = (void *)sub_144d9c140(16, v48);
        *(ptr_u *)&g_147446498 = v49;
        *(uint32_u *)&g_147446490 = (uint32_t)(v46 >> 4);
        v50 = 0;
        do {
            *(uint64_u *)(v49 + v50) = 0x8080808080808080;
            *(uint64_u *)(v49 + v50 + 8) = 0x8080808080808080;
            v50 = v50 + 272;
        } while (v48 != v50);
        if (!v8) {
            v51 = v47 - 1;
            v52 = (uint64_t)(uint32_t)v7 * 272 + (uint64_t)v6;
            v53 = v6;
            do {
                v54 = v53 + 16;
                v55 = 0;
                do {
                    v56 = v53 + v55;
                    if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b21;
                    v57 = v54 + (v55 << 4);
                    v58 = *(uint32_u *)v57;
                    v59 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
                    v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                    v61 = (v60 >> 16) ^ v60;
                    v62 = v61 >> 7;
                    for (;;) {
                        v63 = v62 & v51;
                        v64 = v49 + (uint64_t)v63 * 272;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        if (v66 != 0) break;
                        v62 = v63 + 1;
                    }
                    v67 = ctz32(v66);
                    *(uint8_t *)(v64 + v67) = (uint8_t)v61 & 0x7f;
                    *(uint128_u *)(v64 + (v67 << 4) + 16) = *(uint128_u *)v57;
                    *(uint8_t *)v56 = 128;
                continue_b21:
                    v55 = v55 + 1;
                } while (v55 != 16);
                v53 = v53 + 272;
            } while ((uint64_t)v53 != v52);
        }
        if (v6 == NULL) {
            v6 = v49;
            v7 = (uint32_t)(v46 >> 4);
        } else {
            sub_144d9c130(v6);
            v6 = *(ptr_u *)&g_147446498;
            v7 = *(uint32_u *)&g_147446490;
        }
    }
    *(ptr_u *)(v6 + v22 * 272 + (v23 << 4) + 24) = a2;
    return;
}

void sub_1422220f0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147446498;
    v2 = *(uint32_u *)&g_147446490;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147446494 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147446490 = 0;
    *(uint64_u *)&g_147446498 = 0;
    return;
}
