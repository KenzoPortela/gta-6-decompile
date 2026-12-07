#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c195c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/audio/audio_141d0c960.h"
#include "americas/src/sub_story/game/task/ai_145c19700.h"

struct s_145c195c0_0 *sub_145c195c0(struct s_145c195c0_0 *a1, struct s_145c195c0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v6, v9, v11;
    void *v2, *v5, *v10, *v13;
    uint64_t v4, v7, v8, v12;

    sub_1406f8830(a1);
    *(uint128_u *)&a1->f0x8_32 = 0;
    sub_14012e600(a1);
    v1 = a2->f0x4_32;
    v2 = (void *)a2->f0x8_64;
    if (((v1 > 1) & a3) != 1) {
        sub_145c19700((void *)a1 + 8, a1->f0x10_64, v2, v2 + ((uint64_t)v1 << 3));
    } else {
        v3 = a1->f0xc_32;
        if (v3 != a1->f0x8_32) {
            v4 = v3;
        } else {
            sub_141d0c960((void *)a1 + 8, (v3 > 1 ? v3 >> 1 : 1) + v3);
            v4 = a1->f0xc_32;
        }
        v5 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v4 + 1;
        *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = *(uint64_u *)v2;
        v6 = a2->f0x4_32;
        if (v6 < 2) {
            return a1;
        }
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = 1;
        v9 = v6;
        for (;;) {
            v7 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            if (((uint32_t)v7 & 0x7fff) < 0x3fff) {
                v10 = (void *)a2->f0x8_64;
                v11 = a1->f0xc_32;
                if (v11 != a1->f0x8_32) {
                    v12 = v11;
                } else {
                    sub_141d0c960((void *)a1 + 8, (v11 > 1 ? v11 >> 1 : 1) + v11);
                    v12 = a1->f0xc_32;
                }
                v13 = (void *)a1->f0x10_64;
                a1->f0xc_32 = v12 + 1;
                *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = *(uint64_u *)(v10 + (v8 << 3));
                v9 = a2->f0x4_32;
                v7 = *(uint64_u *)&g_146df5b88;
            }
            v8 = v8 + 1;
            if (v8 >= v9) break;
        }
    }
    return a1;
}
