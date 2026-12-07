#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14211e920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/audio/audio_14179e730.h"
#include "americas/src/sub_story/game/frontend/frontend_141998790.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d80.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1457f2fc0.h"

void sub_14211e920(struct s_141998b40_0 *a1, uint32_t a2, struct s_141998c30_2 *a3, struct s_14211e920_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14211e920_32 *v1;
    void *v2, *v28, *v30, *v35, *v49, *v52;
    uint64_t v3, v5, v6, v8, v9, v12, v13, v15, v17, v23, v24, v26, v29, v32, v33, v34, v36, v37, v40,
        v41, v44, v50, v54, v56, v57, v58;
    struct s_14211e920_33 *v4;
    uint32_t v7, v10, v14, v25, v27, v31, v39, v42, v51, v53;
    struct s_14211e920_43 *v11;
    struct s_144dd3550_0 *v16;
    float v18, v47;
    bool v19, v48;
    struct s_140f31c50_0 *v20;
    uint8_t v21, v22;
    struct s_14211e920_34 *v38;
    struct s_14211e920_37 *v43;
    struct s_144dd3550_0 *v45;
    struct s_14211e920_40 *v46;
    struct s_14211e920_36 *v55;
    uint8_t local_b2;
    uint8_t local_b1[17];
    uint8_t local_9c[44];
    uint32_t local_70;
    uint8_t local_6c[20];

    v1 = (struct s_14211e920_32 *)a5;
    v2 = (void *)a1 + 216;
    *(uint32_u *)&local_9c[36] = a2;
    v3 = 0;
    do {
        if ((*(uint32_u *)a4->f0x10_64 >> ((uint32_t)v3 & 0x1f)) & 1) goto continue_b3;
        v4 = *(ptr_u *)(v2 + (v3 << 4));
        *(uint32_u *)local_9c = 0;
        if ((uint8_t)sub_141998b40(a1, v4, a3, local_9c) == 0) goto continue_b3;
        if (*(uint32_u *)(a6 + 4) == 0) goto continue_b3;
        v5 = v4->f0x20_64;
        v6 = a6;
        v7 = *(uint32_u *)local_9c;
        *(uint64_u *)&local_b1[9] = 0;
        *(uint32_u *)&local_9c[40] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
        *(uint64_u *)&local_6c[4] = v5;
        *(uint32_u *)&local_9c[16] = v7;
        *(uint64_u *)&local_9c[28] = v6 + 8;
        *(uint64_u *)&local_6c[12] = v5 + 71;
        do {
            v8 = *(uint64_u *)&local_b1[9];
            v9 = v8 >> 5;
            v10 = *(uint32_u *)(a4->f0x20_64 + (v9 << 2));
            *(uint64_u *)&local_9c[4] = v9;
            if ((v10 >> ((uint32_t)v8 & 0x1f)) & 1) goto continue_b30;
            v11 = (struct s_14211e920_43 *)v4->f0x330_64;
            if (v11 == NULL) {
                *(uint32_u *)&local_b1[1] = 0;
            } else {
                *(uint32_u *)&local_b1[1] = v11->f0xc_32;
            }
            v12 = *(uint64_u *)&local_b1[9] * 12;
            if (*(uint32_u *)(*(uint64_u *)&local_9c[28] + v12 + 8) != *(uint32_u *)&local_9c[16]) goto continue_b30;
            v13 = *(uint64_u *)&local_9c[28] + v12;
            v14 = *(uint32_u *)v13;
            *(uint64_u *)&local_9c[20] = v13;
            if ((uint32_t)sub_144e66270(v14) == 0x7d3cd2f7) goto continue_b30;
            v15 = sub_144e66270(*(uint32_u *)(*(uint64_u *)&local_9c[20] + 4));
            if (*(uint32_u *)&local_b1[1] != (uint32_t)v15) goto continue_b30;
            sub_144dd3330(*(uint32_u *)*(uint64_u *)&local_9c[20], local_6c);
            *(uint32_u *)&local_b1[1] = *(uint32_u *)local_6c;
            v16 = (struct s_144dd3550_0 *)sub_144ddb100(6);
            v17 = sub_144dd3550(v16, *(uint32_u *)&local_b1[1], 1);
            *(uint64_u *)&local_b1[1] = v17;
            if (v17 == 0) goto continue_b30;
            v18 = *(float_u *)(*(uint64_u *)&local_b1[1] + 9);
            v19 = f32_unordered(v18, 0.0f);
            if (f32_lessgreater(v18, 0.0f) || v19) goto continue_b30;
            v20 = *(ptr_u *)&local_6c[4];
            *(uint8_t *)local_b1 = 0;
            local_b2 = 0;
            sub_140f31c50(v20, local_b1);
            sub_140f31c50(*(uint64_u *)&local_b1[1], &local_b2);
            if (*(uint8_t *)local_b1 == 0 || local_b2 == 0) {
                v21 = *(uint8_t *)(*(uint64_u *)&local_6c[4] + 70);
                if (v21 == 0) goto continue_b30;
                v22 = *(uint8_t *)(*(uint64_u *)&local_b1[1] + 70);
                if (v22 == 0) goto continue_b30;
                v23 = (uint64_t)v22 * 9 + (uint64_t)v22 * 18 + v22;
                v24 = 0;
                for (;;) {
                    v25 = *(uint32_u *)(*(uint64_u *)&local_6c[12] + (v24 * 9 + v24 * 18 + v24));
                    v26 = 0;
                    do {
                        if (v25 == *(uint32_u *)(*(uint64_u *)&local_b1[1] + v26 + 71)) goto break_b42;
                        v26 = v26 + 28;
                    } while (v23 != v26);
                    v24 = v24 + 1;
                    if (v24 == v21) goto continue_b30;
                }
            }
        break_b42:
            v27 = (uint32_t)1 << ((uint8_t)*(uint64_u *)&local_b1[9] & 0x1f);
            v28 = (void *)a4->f0x0_64;
            v29 = *(uint64_u *)&local_9c[4];
            *(uint32_u *)&local_b1[1] = v27;
            if ((*(uint32_u *)(v28 + (v29 << 2)) & v27) == 0) {
                sub_141998d80(v4, *(uint32_u *)*(uint64_u *)&local_9c[20]);
                sub_141998bb0(v4, *(uint32_u *)&local_9c[36]);
                v30 = (void *)a4->f0x10_64;
                v31 = *(uint32_u *)&local_b1[1];
                *(uint32_u *)v30 = *(uint32_u *)v30 | *(uint32_u *)&local_9c[40];
                v32 = a4->f0x0_64 + (*(uint64_u *)&local_9c[4] << 2);
                *(uint32_u *)v32 = *(uint32_u *)v32 | v31;
            }
        continue_b30:
            v33 = *(uint32_u *)(a6 + 4);
            v34 = *(uint64_u *)&local_b1[9] + 1;
            *(uint64_u *)&local_b1[9] = v34;
        } while (v34 < v33);
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != 16);
    v35 = (void *)a1 + 472;
    v36 = a7 + 8;
    v37 = 0;
    do {
        if ((*(uint32_u *)v1->f0x10_64 >> ((uint32_t)v37 & 0x1f)) & 1) goto continue_b7;
        v38 = *(ptr_u *)(v35 + (v37 << 4));
        if (v38 == NULL) goto continue_b7;
        if ((uint8_t)sub_14179e730(v38->f0x8_64) == 0) goto continue_b7;
        *(uint32_u *)local_9c = 0;
        if ((uint8_t)sub_1457f2fc0(a1, v38, a3, local_9c) == 0) goto continue_b7;
        if (*(uint32_u *)(a7 + 4) == 0) goto continue_b7;
        v39 = *(uint32_u *)local_9c;
        *(uint64_u *)&local_b1[9] = 0;
        *(uint64_u *)&local_9c[4] = v36;
        *(uint32_u *)&local_9c[20] = (uint32_t)1 << ((uint8_t)v37 & 0x1f);
        *(uint32_u *)&local_9c[16] = v39;
        do {
            v40 = *(uint64_u *)&local_b1[9];
            v41 = v40 >> 5;
            v42 = *(uint32_u *)(v1->f0x20_64 + (v41 << 2));
            *(uint64_u *)&local_9c[28] = v41;
            if ((v42 >> ((uint32_t)v40 & 0x1f)) & 1) goto continue_b14;
            v43 = (struct s_14211e920_37 *)v38->f0x10_64;
            if (v43 == NULL) {
                *(uint32_u *)&local_b1[1] = 0;
            } else {
                *(uint32_u *)&local_b1[1] = v43->f0xc_32;
            }
            if (*(uint32_u *)(*(uint64_u *)&local_9c[4] + 8) != *(uint32_u *)&local_9c[16]) goto continue_b14;
            v44 = sub_144e66270(*(uint32_u *)(*(uint64_u *)&local_9c[4] + 4));
            if (*(uint32_u *)&local_b1[1] != (uint32_t)v44) goto continue_b14;
            sub_144dd3330(*(uint32_u *)*(uint64_u *)&local_9c[4], &local_70);
            *(uint32_u *)&local_b1[1] = local_70;
            v45 = (struct s_144dd3550_0 *)sub_144ddb100(6);
            v46 = (struct s_14211e920_40 *)sub_144dd3550(v45, *(uint32_u *)&local_b1[1], 0);
            if (v46 == NULL) goto continue_b14;
            v47 = v46->f0x9_f32;
            v48 = f32_unordered(v47, 0.0f);
            if (f32_lessgreater(v47, 0.0f) || v48) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 14))(v38, v46)   == 0) goto continue_b14;
            v49 = (void *)v1->f0x0_64;
            v50 = *(uint64_u *)&local_9c[28];
            v51 = (uint32_t)1 << ((uint8_t)*(uint64_u *)&local_b1[9] & 0x1f);
            *(uint32_u *)&local_b1[1] = v51;
            if ((*(uint32_u *)(v49 + (v50 << 2)) & v51) == 0) {
                VCALL(v38, 11)(v38, *(uint32_u *)*(uint64_u *)&local_9c[4], v49);
                VCALL(v38, 12)(v38, *(uint32_u *)&local_9c[36], 0xffffffff);
                v52 = (void *)v1->f0x10_64;
                v53 = *(uint32_u *)&local_b1[1];
                *(uint32_u *)v52 = *(uint32_u *)v52 | *(uint32_u *)&local_9c[20];
                v54 = v1->f0x0_64 + (*(uint64_u *)&local_9c[28] << 2);
                *(uint32_u *)v54 = *(uint32_u *)v54 | v53;
            }
        continue_b14:
            v55 = (struct s_14211e920_36 *)a7;
            v56 = *(uint64_u *)&local_b1[9];
            *(uint64_u *)&local_9c[4] = *(uint64_u *)&local_9c[4] + 12;
            v57 = v55->f0x4_32;
            v58 = v56 + 1;
            *(uint64_u *)&local_b1[9] = v58;
        } while (v58 < v57);
    continue_b7:
        v37 = v37 + 1;
    } while (v37 != 16);
    return;
}
