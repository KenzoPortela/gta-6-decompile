#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d816c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/stats/stats_144e73fd0.h"

void sub_143d816c0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144e73fe0_0 *v5;

    v1 = *(ptr_u *)&g_1499f7050;
    v2 = *(uint32_u *)&g_1499f704c;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (struct s_144e73fe0_0 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)(v1 + v4) + 156));
        if (v5 != NULL) {
            sub_144e73fd0(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
