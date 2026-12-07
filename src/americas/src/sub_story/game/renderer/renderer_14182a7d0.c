#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182aa60.h"

void sub_14182a7d0(struct s_14182a7d0_0 *a1, struct s_14182a7d0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;
    uint8_t local_48[32];

    a2->f0x1c_32 = 2;
    a2->f0x17_16 = 257;
    v1 = a1->f0xf0_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0xe8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 1)(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a2->f0x0_64;
    *(uint64_u *)local_48 = v6;
    *(uint64_u *)&local_48[8] = v6;
    *(uint64_u *)&local_48[16] = 0;
    *(uint8_t *)&local_48[24] = 0;
    *(uint32_u *)&local_48[28] = 4;
    sub_14182a870(a1->f0xf8_64, a1->f0x100_16, local_48);
    return;
}

void sub_14182a870(void *a1, uint16_t a2, struct s_14182a870_2 *a3)
{
    uint64_t v1, v2;
    void *v3, *v8, *v13, *v16;
    struct s_14182a870_32 *v4;
    struct s_14182a870_33 *v5;
    uint32_t v6, v7, v9, v11, v12, v15, v17, v18, v19, v21;
    uint128_t v10, v14;
    struct s_14182a870_34 *v20;
    uint8_t local_40[32];

    a3->f0x1c_32 = 2;
    a3->f0x17_16 = 257;
    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1 + v2);
            if (v3 != NULL) {
                VCALL(v3, 1)(v3, a3);
            }
            v2 = v2 + 8;
            if (v1 == v2) break;
        }
    }
    v4 = (struct s_14182a870_32 *)a3->f0x0_64;
    v5 = (struct s_14182a870_33 *)sub_140d23460(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x280_32;
    if (v6 == 0) {
        return;
    }
    v7 = *(uint32_u *)&g_1492ab2e0;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&g_1492ab2e8;
    v9 = v7 - 1;
    v10 = (uint8_t)v6 & 0x7f;
    v11 = v6 >> 7;
    for (;;) {
        v12 = v11 & v9;
        v13 = v8 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v16 + (v18 << 4)) != v6) goto continue_14182a91a;
                v19 = (v12 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = *(ptr_u *)(v8 + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24);
                if (v20 == NULL) {
                    return;
                }
                if ((uint8_t)sub_14182a9e0(v5) == 0) {
                    return;
                }
                *(ptr_u *)local_40 = v4;
                *(ptr_u *)&local_40[8] = v4;
                *(uint64_u *)&local_40[16] = 0;
                *(uint8_t *)&local_40[24] = 0;
                *(uint32_u *)&local_40[28] = 4;
                sub_14182aa60(v20->f0x2c_32, local_40);
                return;
            continue_14182a91a:
                v21 = (v17 - 1) & v17;
                v17 = v21;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
