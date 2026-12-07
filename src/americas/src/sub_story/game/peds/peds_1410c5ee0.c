#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1410c5ee0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1427c8570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1410c5ee0(struct s_1410c5ee0_0 *a1, struct s_1410c5ee0_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v7, *v8, *v9, *v10, *v11, *v12;
    uint64_t v5, v6;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 < 5) {
        sub_1427c8570(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (v7 != NULL) {
                    v8 = v3 + v6;
                    *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 + 8);
                    *(ptr_u *)v7 = (void *)&g_1462feb60;
                    *(uint32_u *)(v7 + 16) = *(uint32_u *)(v8 + 16);
                }
                v6 = v6 + 24;
            } while (v5 != v6);
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = v3 + 24;
                v5 = v5 - 24;
            } while (v5 != 0);
        }
    }
    v9 = (void *)a1 + 16;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = (void *)a1->f0x8_64;
    if (v9 != v10 && v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v9;
    v11 = (void *)a2 + 16;
    v12 = (void *)a2->f0x8_64;
    if (v11 != v12) {
        a1->f0x8_64 = (uint64_t)v12;
        a2->f0x8_64 = (uint64_t)v11;
    }
    a2->f0x0_32 = 4;
    return;
}
