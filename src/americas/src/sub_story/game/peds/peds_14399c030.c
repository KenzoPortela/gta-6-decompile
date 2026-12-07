#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14399c030(struct s_14399c030_0 *a1, struct s_14399c030_1 *a2)
{
    uint32_t v1, v3, v8, v11, v12, v13, v14;
    struct s_14399c030_32 *v2;
    void *v4, *v15, *v16;
    uint64_t v5, v6, v7, v9, v17, v18;
    struct s_14399c030_33 *v10;
    uint8_t local_50[16];

    v1 = a1->f0x680_32;
    if (v1 == 0) {
        return;
    }
    sub_140865e00(local_50, v1);
    v2 = *(ptr_u *)&local_50[8];
    if (v2 != NULL) {
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = (uint64_t)v3 << 2;
            v6 = a1->f0x8_64 & 0xfffffffffffffff0;
            v7 = 0;
            do {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) goto continue_b15;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) goto continue_b15;
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v12 = (v11 >> 17) & 0x3ff;
                if (v12 != v8 >> 22) goto continue_b15;
                v13 = v10->f0x30_32;
                v14 = v11 & v13;
                if (v14 != v13) goto continue_b15;
                v15 = (void *)v10->f0x0_64;
                if (v15 == NULL) goto continue_b15;
                v16 = v15 + (uint32_t)v9 * v10->f0x8_32;
                if (*(uint8_t *)(v16 + 48) != 3 || (uint64_t)v16 == v6) goto continue_b15;
                v17 = a2->f0x0_64;
                v18 = a2->f0x8_64;
                if (v17 == 0) {
                    ((fn_t)v18)(v16, v16, v14, v12);
                } else {
                    ((fn_t)v18)(v17, v16, v14, v12);
                }
            continue_b15:
                v7 = v7 + 4;
            } while (v5 != v7);
        }
    }
    if (*(uint8_t *)local_50 == 1) {
        sub_144d9dab0(&g_14ab565a8);
    }
    return;
}
