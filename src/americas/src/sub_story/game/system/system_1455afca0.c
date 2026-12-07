#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455afca0.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/scene/scene_1408766e0.h"
#include "americas/src/sub_story/game/system/system_141e67ed0.h"

void sub_1455afca0(void)
{
    uint32_t v1, v3, v4, v5, v11, v14, v18, v21, v22, v25, v27, v28, v29, v30, v31, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v49;
    void *v2, *v12, *v16, *v23, *v26, *v45;
    uint64_t v6, v7, v8, v9, v10, v13, v15, v17, v20, v43, v44;
    uint8_t v19, v32, v47, v48;
    uint128_t v24;
    int8_t v46;

    v1 = *(uint32_u *)&g_1476611f8;
    v2 = *(ptr_u *)&g_147661200;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v1;
    v10 = v7 + 16;
    for (;;) {
    continue_b5:
        if ((uint32_t)v9 == 0) {
            v11 = 0;
            sub_141e67ed0(v11 << 1);
            v9 = *(uint32_u *)&g_1476611f8;
        } else {
            v12 = v2 + v10;
            v13 = *(uint64_u *)v12;
            v14 = v9 - 1;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v16 = *(ptr_u *)&g_147661200;
            v17 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (uint8_t)v18 & 0x7f;
            v20 = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
            v21 = v18 >> 7;
            for (;;) {
                v22 = v21 & v14;
                v23 = v16 + (uint64_t)v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = v23 + 16;
                    v27 = (uint16_t)v25;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint64_u *)(v26 + (v28 << 4)) != v13) goto continue_1455afead;
                        v29 = (uint32_t)v9 << 4;
                        v30 = v28 | (v22 << 4);
                        if (v30 == v29) {
                            v31 = v29;
                            v32 = 0;
                            goto break_b13;
                        }
                        v33 = v30;
                        do {
                            v20 = (uint64_t)(v33 >> 4) * 272 + (uint64_t)v16;
                            if (!sub_overflow_s8(0, *(uint8_t *)((v33 & 0xf) + v20))) {
                                v31 = v33;
                                v32 = 0;
                                goto break_b13;
                            }
                            v34 = v33 + 1;
                            v33 = v34;
                        } while (v29 != v33);
                        v31 = v29;
                        v32 = 0;
                        goto break_b13;
                    continue_1455afead:
                        v35 = (v27 - 1) & v27;
                        v27 = v35;
                    } while (v27 != 0);
                }
                v36 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v36 == 0) goto continue_1455afec6;
                v37 = *(uint32_u *)&g_1476611fc;
                if (v37 == (uint32_t)v9 * 1392 / 100) {
                    v38 = v37;
                    sub_141e67ed0(v38 << 1);
                    v9 = *(uint32_u *)&g_1476611f8;
                    goto continue_b5;
                }
                v39 = ctz32(v36);
                *(uint8_t *)(v23 + v39) = v19;
                *(uint32_u *)&g_1476611fc = v37 + 1;
                v40 = (v22 << 4) | v39;
                v41 = (uint32_t)v9 << 4;
                if (v40 == v41) {
                    v31 = v40;
                } else {
                    v31 = v40;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                        v42 = v31 + 1;
                        if (v41 == v42) {
                            v31 = v41;
                            break;
                        }
                        v31 = v42;
                    }
                }
                v20 = (v31 & 0xf) << 4;
                v43 = v20 + ((uint64_t)(v31 >> 4) * 272 + (uint64_t)v16);
                *(uint64_u *)(v43 + 16) = *(uint64_u *)v12;
                *(uint16_u *)(v43 + 24) = 0;
                v32 = 0;
                break;
            continue_1455afec6:
                v21 = v22 + 1;
            }
        break_b13:
            v44 = ((v31 & 0xf) << 4) + ((uint64_t)v16 + (uint64_t)(v31 >> 4) * 272);
            v45 = (void *)(v44 + 24);
            v46 = *(uint8_t *)v45;
            if (*(uint8_t *)(v44 + 25) != 1) {
                if (v46 > -8) {
                    v47 = 255;
                    *(uint8_t *)v45 = v46 + v47;
                }
            } else if (v46 < 8) {
                v48 = 1;
                *(uint8_t *)v45 = v46 + v48;
            }
            if (v4 == v3) {
                v49 = v3;
            } else {
                v49 = v4 + 1;
                for (;;) {
                    if (v49 >= v3) {
                        if (v49 == v3) {
                            v49 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(v32, *(uint8_t *)(v2 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) break;
                    v49 = v49 + 1;
                }
            }
            v10 = (uint64_t)(v49 >> 4) * 272 + (uint8_t)(v49 << 4) + 16;
            if (v10 == v8) break;
            v4 = v49;
        }
    }
    return;
}
