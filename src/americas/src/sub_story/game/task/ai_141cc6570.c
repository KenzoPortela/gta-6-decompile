#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cc6570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_141cc6570(struct class_146660100 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_141cc6570_32 *v2;
    void *v6;
    uint8_t local_20[16];

    if (a1->f0x518_32 == 0x1ffff) {
        return;
    }
    *(uint32_u *)local_20 = 0;
    *(uint64_u *)&local_20[8] = 0;
    sub_1453b7790(local_20);
    v1 = a1->f0x518_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab7f648;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    sub_1453b7c70(v6 + v3 * v2->f0x8_32, 4);
                }
            }
        }
    }
    a1->f0x518_32 = 0x1ffff;
    while (*(uint32_u *)local_20 != 0) {
        sub_1453b77c0(local_20);
    }
    return;
}
