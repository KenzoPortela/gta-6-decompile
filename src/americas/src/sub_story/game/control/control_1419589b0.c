#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1419589b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_14501bdd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_1419589b0(struct s_1419589b0_0 *a1, void *a2)
{
    struct s_141958a20_0 *v1;
    uint8_t local_38[32];

    sub_140004b40(&g_14ab77b98);
    v1 = (struct s_141958a20_0 *)sub_14501bdd0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, a1->f0x0_16, a1->f0x2_8);
    if (v1 != NULL) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        sub_141958a20(v1, local_38);
    }
    sub_144d9dab0(&g_14ab77b98); return;
}

void sub_141958a20(struct s_141958a20_0 *a1, struct s_141958a20_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v10, *v11;
    uint64_t v3, v5, v6, v7, v8, v9;

    v1 = a1->f0x84_32;
    v2 = (void *)a1->f0x88_64;
    v3 = (uint64_t)v1 << 5;
    if (v1 == 0) {
        v4 = v2;
    } else {
        v5 = a2->f0x0_64;
        v6 = a2->f0x10_64;
        v7 = v3 - 32;
        v8 = 0;
        for (;;) {
            v4 = v2 + v8;
            if ((uint8_t)sub_145227dc0(*(uint64_u *)v4, *(uint64_u *)(v4 + 16), v5, v6) != 0) break;
            v8 = v8 + 32;
            if (v3 == v8) {
                return;
            }
        }
        if (v7 != v8) {
            v9 = v8 + 32;
            do {
                v10 = v2 + v9;
                if ((uint8_t)sub_145227dc0(*(uint64_u *)v10, *(uint64_u *)(v10 + 16), v5, a2->f0x10_64) == 0) {
                    *(v256_u *)v4 = *(v256_u *)v10;
                    v5 = a2->f0x0_64;
                    v4 = v4 + 32;
                }
                v9 = v9 + 32;
            } while (v3 != v9);
        }
    }
    v11 = v2 + v3;
    if (v4 == v11) {
        return;
    }
    memmove(v4, v11, ((uint64_t)a1->f0x84_32 << 5) + a1->f0x88_64 - (uint64_t)v11);
    a1->f0x84_32 = a1->f0x84_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v4) >> 5);
    return;
}
