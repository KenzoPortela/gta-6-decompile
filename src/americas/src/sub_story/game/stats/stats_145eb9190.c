#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9190.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/script/script_140aebe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/scene/scene_141331fb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145eb9190(struct s_145eb9190_0 *a1)
{
    int32_t v1, v4;
    void *v2, *v5;
    int64_t v3;
    v256_t v6, v7, v8, v9;

    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0x50c_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + ((uint32_t)*(uint16_u *)((void *)a1 + (v3 << 1) + 1164) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0x50c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    a1->f0x50c_32 = 0;
    v8 = *(v256_t *)&g_1461617c0;
    *(v256_u *)((void *)a1 + 1032) = v6;
    *(v256_u *)((void *)a1 + 1064) = v7;
    v9 = *(v256_t *)&g_1461617e0;
    *(v256_u *)((void *)a1 + 1096) = v8;
    *(v256_u *)((void *)a1 + 1128) = v9;
    a1->f0x488_16 = 64;
    return sub_144d9dab0(&g_14ab7f9a0);
}
