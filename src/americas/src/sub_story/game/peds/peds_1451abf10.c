#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451abf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/peds/peds_140f49f50.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e17c0.h"

void sub_1451abf10(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v10, v14, v15, v16, v32, v35;
    struct s_1451abf10_33 *v2;
    uint32_t v3, v6, v7, v8, v11, v13, v17, v18, v20, v21, v24, v26, v27, v28, v29, v30, v31, v34;
    struct s_1451abf10_34 *v5;
    struct s_1451abf10_35 *v9;
    void *v12, *v22, *v25, *v33;
    uint128_t v19, v23;
    uint8_t v36;
    uint8_t local_64[20];
    uint8_t local_50[12];

    *(uint64_u *)&local_64[12] = a2;
    if (a3 >= a4) {
        return;
    }
    *(uint64_u *)&local_64[4] = a4;
    v1 = a3;
    do {
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_64[12] + 8) + (v1 << 3));
        if (v2 == NULL) goto continue_b23;
        if (v2->f0x7d_8 != 1) goto continue_b23;
        v3 = v2->f0x70_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b23;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b23;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b23;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7 || v5->f0x0_64 == 0) goto continue_b23;
        v8 = v2->f0x1c_32;
        if (v8 == 0) goto continue_b23;
        v9 = (struct s_1451abf10_35 *)v2->f0x20_64;
        v10 = ((uint64_t)v8 << 6) + (uint64_t)v9;
        do {
            if (v9->f0x3d_8 != 1) goto continue_b22;
            v11 = *(uint32_u *)&g_147129080;
            v12 = *(ptr_u *)&g_147129088;
            if (v11 == 0) {
                v13 = v11 << 4;
            } else {
                v14 = v9->f0x30_64;
                v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
                v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                v17 = (v16 >> 33) ^ v16;
                v18 = v11 - 1;
                v19 = (uint8_t)v17 & 0x7f;
                v20 = v17 >> 7;
                for (;;) {
                    v21 = v20 & v18;
                    v22 = v12 + (uint64_t)v21 * 400;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = v22 + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint64_u *)(v25 + (uint64_t)v27 * 24) != v14) goto continue_1451ac194;
                            v28 = v27 | (v21 << 4);
                            if (v28 == -1) {
                                v13 = v11 << 4;
                                goto L_b20;
                            }
                            v29 = v11 << 4;
                            if (v28 == v29) {
                                v13 = v28;
                                goto L_b20;
                            }
                            v13 = v28;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto L_b20;
                                v30 = v13 + 1;
                                if (v29 == v30) {
                                    v13 = v29;
                                    goto L_b20;
                                }
                                v13 = v30;
                            }
                        continue_1451ac194:
                            v31 = (v26 - 1) & v26;
                            v26 = v31;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
                v13 = v11 << 4;
            }
        L_b20:
            v32 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24;
            if (v32 != (uint64_t)(v11 & 0xfffffff) * 400) {
                *(uint32_u *)local_64 = 0x80000000;
                v33 = v12 + (v32 + 16) + 8;
                v34 = v9->f0x4_32;
                v35 = (v32 & 0xffffffffffffff00) | v2->f0x79_8;
                v36 = v9->f0x3c_8;
                *(uint64_u *)local_50 = v9->f0x8_64;
                *(uint32_u *)&local_50[8] = v34;
                sub_1402eaeb0(local_64, local_50, v36, v35, 0);
                sub_1451ac1f0(v33, local_64, v9->f0x3c_8, v2->f0x7b_8, a1, v9->f0x38_32, v2->f0x74_16);
                sub_144e3af50(local_64);
            }
        continue_b22:
            v9 = (void *)v9 + 64;
        } while ((uint64_t)v9 != v10);
    continue_b23:
        v1 = v1 + 1;
    } while (v1 != *(uint64_u *)&local_64[4]);
    return;
}

void sub_1451ac1f0(struct s_1451ac1f0_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint16_t a7)
{
    uint32_t v1, v3, v5;
    uint16_t v2;
    uint8_t v4, v6;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    sub_144e9e0a0(a1, a2);
    a1->f0xc_16 = 0;
    a1->f0x4_32 = v3;
    a1->f0x8_32 = v1;
    a1->f0xe_16 = v2;
    if (*(uint32_u *)sub_140037af0(a1->f0x0_32) < 0x40000) {
        return;
    }
    if (a4 != 0) {
        v4 = (uint8_t)sub_1451e17c0(a1->f0x0_32);
        v5 = (uint8_t)a3;
        v6 = v4 == 4 ? v5 : (v4 >= (uint8_t)a3 ? v5 : (uint32_t)v4);
    } else {
        v6 = a3;
    }
    sub_1451ac2a0(a1, v6); return;
}

void sub_1451ac2a0(void *a1, uint8_t a2)
{
    sub_1451ac2b0(a1, a2); return;
}
