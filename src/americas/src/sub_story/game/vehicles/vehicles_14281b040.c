#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281b040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_14281b040(struct class_1462f8ca0 *a1, struct s_14281b040_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v10, v12, v14;
    struct s_14281b040_32 *v3;
    struct s_14281b040_34 *v6;
    struct s_14281b040_35 *v8;
    void *v9;
    uint64_t v11;
    struct s_14281b040_33 *v13;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x6b0_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                    return;
                }
            }
        }
        v5 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v5) == 0) {
            v6 = (struct s_14281b040_34 *)sub_145226dc0(v5);
            if (v6 == NULL) {
                return;
            }
            v7 = v6->f0x664_32;
            if (v7 == 0x1ffff) {
                return;
            }
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = (void *)v8->f0x28_64;
            v10 = *(uint32_u *)(v9 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                return;
            }
            v11 = v8->f0x0_64;
            if (v11 == 0) {
                return;
            }
            v12 = ((uint64_t)a2 - v11) / v8->f0x8_32;
        } else {
            v13 = *(ptr_u *)&g_14abb6918;
            v12 = ((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32;
            v9 = (void *)v13->f0x28_64;
        }
        v14 = v12 & 0x1ffff;
        v1 = (*(uint32_u *)(v9 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    a1->f0x6b0_32 = v1;
    return;
}
