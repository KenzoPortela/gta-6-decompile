#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145211b40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/task/ai_14178e580.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1456b46b0.h"

void sub_145211b40(void)
{
    int32_t v1, v6, v7;
    void *v2, *v8, *v11;
    uint64_t v3;
    struct s_145211b40_32 *v4, *v5;
    int64_t v9;
    struct s_145211b40_33 *v10, *v12;
    uint128_t local_38;

    sub_140004b40(&g_14aa27c68);
    v1 = *(uint32_u *)&g_14aa27c90;
    if (v1 < 1) {
        sub_144d9dab0(&g_14aa27c68); return;
    }
    v2 = *(ptr_u *)&g_14aa27c88;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            sub_144d9dab0(&g_14aa27c68); return;
        }
    }
    for (;;) {
        v5 = (struct s_145211b40_32 *)v4->f0xa0_64;
        if (v5 == NULL) {
            v6 = *(uint32_u *)&g_14aa27c90;
            v7 = v3 + 1;
            if (v7 < v6) {
                v8 = *(ptr_u *)&g_14aa27c88;
                v9 = (int64_t)v7 + 1;
                for (;;) {
                    v5 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                    if (((v5 == NULL) & (v9 < v6)) != 0) {
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v9 - 1;
            }
        }
        if (v4->f0x97_8 == 1) {
            sub_1456b46b0(v4->f0x0_64);
        } else {
            v10 = (struct s_145211b40_33 *)v4->f0x30_64;
            v11 = (void *)v4 + 16;
            if (v4->f0x98_8 == 1) {
                local_38 = *(uint128_t *)((void *)v4 + 112);
                sub_1443dff70(v11, &local_38);
                v4->f0x98_8 = 0;
                v12 = (struct s_145211b40_33 *)v4->f0x30_64;
            } else {
                v12 = v10;
            }
            if ((uint32_t)sub_14178e580(v12) == 4) {
                sub_1443e0040(v11, v10->f0xa0_32);
            }
        }
        if (v5 == NULL) break;
        v4 = v5;
    }
    sub_144d9dab0(&g_14aa27c68); return;
}
