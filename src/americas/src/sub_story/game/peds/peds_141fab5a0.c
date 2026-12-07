#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fab5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/peds/peds_1427cbda0.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/scene/scene_145449de0.h"

struct s_141fab5a0_0 *sub_141fab5a0(struct s_141fab5a0_0 *a1, struct s_141fab5a0_1 *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v4, v11;
    void *v3, *v5;
    uint16_t v6, v7;
    struct s_145449de0_1 *v9, *v12;
    struct s_145449de0_0 *v10, *v13;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 88;
        v3 = (void *)a1 + 16;
        v4 = 0;
        for (;;) {
            v5 = (void *)a1 + v4;
            v6 = *(uint16_u *)(v5 + 90);
            if (v6 != 0) {
                sub_140155dd0(*(uint64_u *)(v5 + 80), v6);
            }
            v7 = *(uint16_u *)(v5 + 66);
            if (v7 != 0) {
                sub_140155dd0(*(uint64_u *)(v5 + 56), v7);
            }
            sub_14512ab80(v3 + v4);
            v4 = v4 + 88;
            if (v2 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v8 = a2->f0x4_32;
    if (v8 == 0) {
        return a1;
    }
    if (a1->f0x0_32 < v8) {
        a1->f0x0_32 = v8;
    }
    v9 = (void *)a2 + 8;
    v10 = (void *)a1 + 8;
    v11 = (uint64_t)v8 * 88;
    do {
        v12 = (void *)v9 + 88;
        v13 = (void *)v10 + 88;
        sub_145449de0(v10, v9);
        v9 = v12;
        v10 = v13;
        v11 = v11 - 88;
    } while (v11 != 0);
    a1->f0x4_32 = v8;
    return a1;
}
