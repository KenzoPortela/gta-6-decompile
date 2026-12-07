#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ebf560.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_144ebf560(void *a1)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e6da50), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(a1, sub_144e6da50);
    } else {
        v2 = a1 + 432;
    }
    return sub_144dd9c70(v2, 0x2d898a9);
}
