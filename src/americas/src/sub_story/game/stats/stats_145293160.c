#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145293160.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/stats/stats_1404696c0.h"
#include "americas/src/sub_story/game/stats/stats_1404696d0.h"
#include "americas/src/sub_story/game/stats/stats_1404699e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1420619e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/stats/stats_1452933e0.h"
#include "americas/src/sub_story/game/peds/peds_145293400.h"
#include "americas/src/sub_story/game/peds/peds_145293720.h"

void sub_145293160(struct s_145293160_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v8, v14, v23;
    void *v2, *v4, *v24;
    struct s_145293400_0 *v5;
    uint8_t v6, v10, v11, v12, v15, v25, v26;
    struct s_145293400_0 *v7;
    struct s_145293400_0 *v9;
    struct s_145293160_32 *v13;
    uint32_t v16, v18;
    struct s_145293160_33 *v17;
    struct s_1435adb40_1 *v19;
    uint128_t v20, v21, v22;
    uint8_t local_7d;
    uint8_t local_7c;
    uint8_t local_7b;
    uint8_t local_7a;
    uint8_t local_79[5];
    uint8_t local_74[12];

    a1->f0x3c_8 = 0;
    a1->f0x3d_8 = a1->f0x3d_8 & 0xb7;
    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)a1->f0x30_64;
        v3 = v1 * 80;
        local_7c = 0;
        local_7d = 0;
        local_7a = 0;
        v4 = v2 + v3;
        v5 = *(ptr_u *)(v4 + 48);
        if (v5 != NULL) {
            sub_145293400(v5, &local_7a, &local_7c, &local_7d);
            v6 = local_7a;
        } else {
            v6 = 0;
        }
        *(uint8_t *)local_79 = 0;
        v7 = *(ptr_u *)(v4 + 24);
        if (v7 != NULL) {
            sub_145293400(v7, local_79, &local_7c, &local_7d);
            v8 = (rbp & 0xffffffffffffff00) | *(uint8_t *)local_79;
        } else {
            v8 = 0;
        }
        local_7b = 0;
        v9 = *(ptr_u *)v4;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            sub_145293400(v9, &local_7b, &local_7c, &local_7d);
            v10 = local_7b;
        }
        v11 = (((uint8_t)v8 << 1) & 6) | (v6 & 1);
        rbp = (v8 & 0xffffffffffffff00) | v11;
        v12 = ((v10 << 3) & 8) | v11;
        v13 = *(ptr_u *)(a1->f0x20_64 + v1 * 272 + 8);
        if (v13 != NULL) {
            v14 = sub_1452933e0(v13->f0x8_64, 9);
            v15 = local_7d;
            if ((uint8_t)v14 == 0) goto continue_b9;
            v16 = 0;
            for (;;) {
                v17 = (struct s_145293160_33 *)sub_145293720(v13->f0x8_64, v16);
                if (v17 == NULL) goto continue_b15;
                v18 = v17->f0x4_32;
                v19 = (struct s_1435adb40_1 *)v17->f0x8_64;
                *(uint32_u *)&local_79[1] = v18;
                *(ptr_u *)&local_74[4] = v19;
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(v18, v19, 0xafe8596a,   &v20);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(*(uint32_u *)&local_79[1], *(uint64_u *)&local_74[4], 0xc0f51a84,   &v21);
                ((uint64_t (*)(FD_ANYARGS))sub_1404696c0)(*(uint32_u *)&local_79[1], *(uint64_u *)&local_74[4], 0x8b443c2a,   &v22);
                v12 = (uint8_t)sub_1404696f0(v20, v22, 0.0, v21) == 0 ? (uint32_t)v12 : (uint32_t)(v12 | 7);
                v23 = sub_1404696e0(v17->f0x24_32, v17->f0x28_64);
                sub_1404699e0(local_74, (uint32_t)v23);
                if ((*(uint8_t *)local_74 & 1) == 0) {
                    if (!(as_f32((uint32_t)v20) > as_f32((uint32_t)sub_1404696d0()))) goto continue_b15;
                }
                v15 = 1;
            continue_b15:
                rbp = v16 + 1;
                if (v16 != 7) {
                    v16 = rbp;
                } else {
                    break;
                }
            }
        } else {
            v15 = local_7d;
        }
    continue_b9:
        v24 = v4 + 74;
        v25 = v12 & 0xf;
        v1 = v1 + 1;
        *(uint8_t *)v24 = (v15 << 4) | (*(uint8_t *)v24 & 0xe0) | v25;
        a1->f0x3c_8 = a1->f0x3c_8 | v25;
        v26 = a1->f0x3d_8;
        a1->f0x3d_8 = (v26 & 0xf7) | ((*(uint8_t *)v24 << 2) & 0x40) | ((v26 & 8) | (local_7c << 3));
    } while (v1 < a1->f0x1c_32);
    return;
}
