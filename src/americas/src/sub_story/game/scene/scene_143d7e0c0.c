#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d7e0c0.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/physics/physics_1402e9420.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"

uint64_t sub_143d7e0c0(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v7, v8;
    struct s_1451a7ac0_0 *v9;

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
        v9 = (struct s_1451a7ac0_0 *)sub_144f62f60(*(uint32_u *)(*(uint64_u *)(v7 + v8) + 156));
        if (v9 != NULL) {
            v9 = (struct s_1451a7ac0_0 *)sub_1451a7ac0(v9);
        }
        v8 = v8 + 8;
    } while (v6 != v8);
    return (uint64_t)v9;
}
