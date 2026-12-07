#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d6230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/weapons/weapons_1446b2ba0.h"

void sub_1444d6230(struct s_1444d6230_0 *a1, void *a2, uint32_t a3, int32_t a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1;
    struct s_1408a52a0_0 *v2;
    uint8_t v3, v4;
    struct s_1444d6230_32 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    void *v13, *v14, *v15, *v16;
    uint8_t local_60[16];
    uint64_t local_50;
    uint128_t local_48;

    if (((a4 != -1) & (a4 < 1)) != 0) {
        return;
    }
    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_60 = v1;
    *(uint64_u *)&local_60[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1408a52a0_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_60)));
    if (v2 == NULL) {
        return;
    }
    v3 = a6;
    v4 = a5;
    if (a1->f0x0_32 != 0 || a1->f0x4_32 != 0 || a1->f0x8_32 != 0 || a1->f0xc_32 != 0) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                ((struct class_146663530 *)((struct class_146663530 *)v14))->ctor(v2, a3, (uint32_t)a4);
                if (v4 != 0) {
                    v15 = ((char *)(v14)) + 296;
                    *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                }
                if (v3 != 0) {
                    v16 = ((char *)(v14)) + 296;
                    *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
                }
                local_48 = *(uint128_u *)a1;
                sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v14)), 219, 0.0, 0, 0, 0, 0, 0);
                return;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    *(uint8_t *)&local_60[8] = 0;
    *(uint32_u *)local_60 = a3;
    *(uint32_u *)&local_60[4] = a4 > 0 ? a4 : -1;
    if ((v4 | v3) == 1) {
        *(uint8_t *)&local_60[8] = v3 != 0 ? (uint32_t)(v4 | 2) : 1;
    }
    local_50 = ((uint64_t)(sub_140379cb0(((struct s_14006aff0_33 *)(local_60)), 0)));
    sub_1412129f0(v2, &local_50);
    return;
}
