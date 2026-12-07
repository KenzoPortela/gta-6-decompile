#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144854850.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/streaming/streaming_141a18740.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/text/text_1458b5580.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26430.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73a00.h"

void sub_144854850(struct s_144854850_0 *a1, uint64_t a2, struct s_144854850_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v10, v14, v19, v20, v21, v22, v23, v27, v29, v30, v33, v36, v37, v40, v43, v46, v48,
        v51, v54;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v16, v18, v24, v31, v32, v39, v42, v45, v50, v53, v56;
    void *v12, *v15, *v17, *v25, *v34, *v35, *v41, *v52;
    uint128_t v26, v28;
    struct s_1410f5110_1 *v38;
    struct s_141a18740_1 *v44;
    struct s_141998d00_0 *v47;
    struct s_1410f5110_1 *v49;
    struct s_141a18740_1 *v55;
    uint64_t local_d0;
    uint32_t local_c4;
    uint8_t local_c0[44];
    uint8_t local_80[44];

    v1 = a5;
    a1->f0x388_64 = a2;
    if ((void *)a3 != a1) {
        sub_1407b0760(a1);
        v2 = a3->f0x4_32;
        if (v2 > a1->f0x0_32 * 1392 / 100) {
            if (v2 < 14) {
                v3 = 1;
            } else {
                v4 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
                v5 = (v4 >> 1) | v4;
                v6 = (v5 >> 2) | v5;
                v7 = (v6 >> 4) | v6;
                v8 = (v7 >> 8) | v7;
                v9 = (v8 >> 16) | v8;
                v3 = (((v9 >> 32) | v9) + 1) >> 4;
            }
            sub_145e73a00(a1, v3);
            v10 = a1->f0x0_32;
            if (v10 != 0) {
                v11 = (uint64_t)v10 * 400;
                v12 = (void *)a1->f0x8_64;
                v13 = 0;
                do {
                    *(uint64_u *)(v12 + v13) = 0x8080808080808080;
                    *(uint64_u *)(v12 + v13 + 8) = 0x8080808080808080;
                    v13 = v13 + 400;
                } while (v11 != v13);
            }
            v14 = a3->f0x4_32;
        } else {
            v14 = v2;
        }
        if (v14 != 0) {
            v15 = (void *)a3->f0x8_64;
            do {
                local_d0 = (uint64_t)v15 + 16;
                v16 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v15 + v16))) goto continue_b27;
                    v17 = (void *)a1->f0x8_64;
                    v18 = v16 * 24;
                    v19 = *(uint32_u *)(local_d0 + v18);
                    v20 = a1->f0x0_32 - 1;
                    v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                    v23 = (v22 >> 16) ^ v22;
                    v24 = (v23 >> 7) & v20;
                    v25 = v17 + v24 * 400;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    if (v27 == 0) {
                        for (;;) {
                            v24 = ((uint32_t)v24 + 1) & v20;
                            v25 = v17 + v24 * 400;
                            v28 = *(uint128_t *)v25;
                            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                            if (v29 != 0) {
                                v30 = v29;
                                break;
                            }
                        }
                    } else {
                        v30 = v27;
                    }
                    v31 = local_d0 + v18;
                    v32 = ctz32(v30);
                    *(uint8_t *)(v25 + v32) = (uint8_t)v23 & 0x7f;
                    v33 = *(uint32_u *)v31;
                    v34 = v25 + v32 * 24;
                    v35 = v34 + 24;
                    *(uint32_u *)(v34 + 16) = v33;
                    *(uint64_u *)v35 = 0;
                    *(uint32_u *)(v34 + 32) = 0;
                    ((void (*)(FD_ANYARGS))sub_1458b5580)(v35, v31 + 8, v33);
                    v14 = v14 - 1;
                continue_b27:
                    v16 = v16 + 1;
                } while (v16 != 16);
                v15 = v15 + 400;
            } while (v14 != 0);
            v36 = a3->f0x4_32;
        } else {
            v36 = 0;
        }
        a1->f0x4_32 = v36;
    }
    a1->f0x398_32 = a4;
    a1->f0x3b7_8 = v1;
    sub_144854c10(a1);
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_80[40] = 0;
    sub_141998d00(a1->f0x370_64, local_80);
    v37 = *(uint32_u *)&local_80[8];
    if (v37 != 0) {
        v38 = *(ptr_u *)local_80;
        v39 = v37;
        do {
            sub_1410f5110(a1, v38, 0, a4);
            v38 = (void *)v38 + 12;
            v39 = v39 - 1;
        } while (v39 != 0);
    }
    v40 = *(uint32_u *)&local_80[24];
    if (v40 != 0) {
        v41 = *(ptr_u *)&local_80[16];
        v42 = v40;
        do {
            sub_145a26430(a1, v41);
            v41 = v41 + 4;
            v42 = v42 - 1;
        } while (v42 != 0);
    }
    v43 = *(uint32_u *)&local_80[40];
    if (v43 != 0) {
        v44 = *(ptr_u *)&local_80[32];
        v45 = v43;
        do {
            sub_141a18740(a1, v44, 0);
            v44 = (void *)v44 + 12;
            v45 = v45 - 1;
        } while (v45 != 0);
    }
    sub_144dd3330(*(uint32_u *)(a1->f0x370_64 + 13), &local_c4);
    v46 = local_c4;
    v47 = (struct s_141998d00_0 *)sub_144dd3550(sub_144ddb100(6), v46, 3);
    if (v47 == NULL) {
        return;
    }
    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    *(uint64_u *)&local_c0[16] = 0;
    *(uint32_u *)&local_c0[24] = 0;
    *(uint64_u *)&local_c0[32] = 0;
    *(uint32_u *)&local_c0[40] = 0;
    sub_141998d00(v47, local_c0);
    v48 = *(uint32_u *)&local_c0[8];
    if (v48 != 0) {
        v49 = *(ptr_u *)local_c0;
        v50 = v48;
        do {
            sub_1410f5110(a1, v49, 0, a4);
            v49 = (void *)v49 + 12;
            v50 = v50 - 1;
        } while (v50 != 0);
    }
    v51 = *(uint32_u *)&local_c0[24];
    if (v51 != 0) {
        v52 = *(ptr_u *)&local_c0[16];
        v53 = v51;
        do {
            sub_145a26430(a1, v52);
            v52 = v52 + 4;
            v53 = v53 - 1;
        } while (v53 != 0);
    }
    v54 = *(uint32_u *)&local_c0[40];
    if (v54 != 0) {
        v55 = *(ptr_u *)&local_c0[32];
        v56 = v54;
        do {
            sub_141a18740(a1, v55, 0);
            v55 = (void *)v55 + 12;
            v56 = v56 - 1;
        } while (v56 != 0);
    }
    return;
}

void sub_144854c10(struct s_144854c10_0 *a1)
{
    a1->f0x3ac_32 = *(uint32_u *)&g_14aa31a7c;
    a1->f0x3b0_32 = *(uint32_u *)&g_14aa31a9c;
    return;
}
