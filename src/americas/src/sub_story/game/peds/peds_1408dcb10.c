#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140a613e0.h"
#include "americas/src/sub_story/game/script/script_1429e5f60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int8_t sub_1408dcb10(struct s_1408dcb10_0 *a1, void *a2, void *a3)
{
    struct s_1408dcb10_33 *v1;
    uint64_t v2, v5, v7, v9, v11, v14, v16, v19;
    uint16_t v3, v12;
    struct s_1408dcb10_34 *v4, *v6;
    void *v8, *v17;
    uint8_t v10;
    struct s_1408dcb10_35 *v13, *v15;
    int32_t v18;
    uint128_t local_48;
    uint8_t local_38[24];

    if (a1 != NULL && a1->f0x30_8 == 4) {
        v1 = (struct s_1408dcb10_33 *)sub_144e929d0(*(uint32_u *)(a1->f0x20_64 + 92));
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x60_64;
        }
        v3 = *(uint16_u *)&g_147bc4f28;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_147bc4f20;
            v5 = v3;
            v6 = v4;
            do {
                v7 = v5 >> 1;
                v8 = (void *)v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
                v9 = *(uint64_u *)v8;
                v5 = v9 >= v2 ? v7 : ~v7 + v5;
                v6 = (struct s_1408dcb10_34 *)(v9 < v2 ? (uint64_t)v8 + 24 : (uint64_t)v6);
            } while ((int64_t)v5 > 0);
            if ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v3 * 24 && v6->f0x0_64 == v2) {
                *(uint8_t *)a2 = v6->f0x10_8;
                v10 = v6->f0x11_8;
                *(uint8_t *)a3 = v10;
                return 1;
            }
        }
        v11 = sub_140a613e0(a1);
        if ((uint32_t)v11 != 0) {
            v12 = *(uint16_u *)&g_147bc4f48;
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_147bc4f40;
                v14 = v12;
                v15 = v13;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)v15 + ((v16 + (v14 & 0xfffffffffffffffe)) << 2);
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= (int32_t)v11 ? v16 : ~v16 + v14;
                    v15 = (struct s_1408dcb10_35 *)(v18 < (int32_t)v11 ? (uint64_t)v17 + 12 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 != (uint64_t)v13 + (uint64_t)v12 * 12 && v15->f0x0_32 == (uint32_t)v11) {
                    *(uint8_t *)a2 = v15->f0x8_8;
                    v10 = v15->f0x9_8;
                    *(uint8_t *)a3 = v10;
                    return 1;
                }
            }
        }
        if (*(uint32_u *)&g_147bc4f08 != 0) {
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, local_38);
            v19 = sub_1429e5fa0(local_38);
            if ((uint8_t)v19 != 0) {
                *(uint8_t *)a2 = *(uint8_t *)&g_147bc4f10;
                v10 = *(uint8_t *)&g_147bc4f12;
                *(uint8_t *)a3 = v10;
                return 1;
            }
        }
        return 0;
    }
    *(uint8_t *)a2 = 1;
    v10 = 1;
    *(uint8_t *)a3 = v10;
    return 1;
}
