#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14282e840.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

struct s_143cafaa0_0 *sub_14282e840(void *a1)
{
    struct s_143cafaa0_0 *v1;

    v1 = (struct s_143cafaa0_0 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_143cafaa0(v1);
}
