#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9090.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/animation/animation_1426ac070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145eb9090(struct s_145eb9090_0 *a1)
{
    int32_t v1, v4;
    void *v2, *v5;
    int64_t v3;
    v256_t v6, v7, v8, v9, v10, v11, v12, v13;

    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0xa0c_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + ((uint32_t)*(uint16_u *)((void *)a1 + (v3 << 1) + 2316) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0xa0c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = *(v256_t *)&g_14615b500;
    v7 = *(v256_t *)&g_14615b520;
    a1->f0xa0c_32 = 0;
    a1->f0x808_16 = 0;
    v8 = *(v256_t *)&g_14615e320;
    *(v256_u *)((void *)a1 + 2058) = v6;
    *(v256_u *)((void *)a1 + 2090) = v7;
    v9 = *(v256_t *)&g_14615e340;
    *(v256_u *)((void *)a1 + 2122) = v8;
    v10 = *(v256_t *)&g_146161740;
    *(v256_u *)((void *)a1 + 2154) = v9;
    v11 = *(v256_t *)&g_146161760;
    *(v256_u *)((void *)a1 + 2186) = v10;
    v12 = *(v256_t *)&g_146161780;
    *(v256_u *)((void *)a1 + 2218) = v11;
    v13 = *(v256_t *)&g_1461617a0;
    *(v256_u *)((void *)a1 + 2250) = v12;
    *(v256_u *)((void *)a1 + 2282) = v13;
    return sub_144d9dab0(&g_14ab7f9a0);
}
