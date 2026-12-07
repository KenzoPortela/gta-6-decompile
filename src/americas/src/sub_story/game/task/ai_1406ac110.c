#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406ac110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_145371b20.h"

void sub_1406ac110(struct s_1406ac110_0 *a1)
{
    sub_1406ac150(*(uint64_u *)&g_14a9b3e18);
    if (a1->f0xa2_8 == 1) {
        a1->f0x43e_8 = 0;
    }
    sub_1450bc1b0((void *)a1 + 256, 0);
    sub_1406ac160(a1); return;
}

void sub_1406ac150(struct s_145371b20_0 *a1)
{
    sub_145371b20(a1); return;
}

void sub_1406ac160(struct s_1406ac160_0 *a1)
{
    uint32_t v1, v3, v5, v8, v9, v10;
    int32_t v2;
    void *v4;
    uint64_t v6;
    struct s_1406ac160_32 *v7;

    v1 = a1->f0xb8_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0xb0_64 + ((int64_t)v2 << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)v4;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                        v9 = v7->f0x30_32;
                        if ((v8 & v9) == v9) {
                            if (v7->f0x0_64 != 0) goto L_b6;
                        }
                    }
                }
            }
            sub_142239eb0((void *)a1 + 176, v5);
            v2 = v2 - 1;
            v3 = a1->f0xb8_32;
        }
    L_b6:
        v10 = v2 + 1;
        if (v10 >= v3) break;
        v2 = v10;
    }
    return;
}
