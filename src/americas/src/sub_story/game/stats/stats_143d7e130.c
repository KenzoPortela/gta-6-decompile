#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d7e130.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf7c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1451fd160.h"

uint64_t sub_143d7e130(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v7, v8;
    struct s_144ecf7c0_0 *v9;

    v1 = *(uint32_u *)&g_1499f704c;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = v3 >= a2 ? a2 : v3;
    v5 = (v3 > a2) + (uint32_t)v2;
    if (v5 == 0) {
        return (uint32_t)v2;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = ((int64_t)(v4 + v2 * a2) << 3) + *(uint64_u *)&g_1499f7050;
    v8 = 0;
    do {
        v9 = (struct s_144ecf7c0_0 *)sub_144fa1050(*(uint32_u *)(*(uint64_u *)(v7 + v8) + 156));
        if (v9 != NULL) {
            sub_1451fd160((void *)v9 + 16);
            v9 = (struct s_144ecf7c0_0 *)sub_144ecf7c0(v9);
        }
        v8 = v8 + 8;
    } while (v6 != v8);
    return (uint64_t)v9;
}
