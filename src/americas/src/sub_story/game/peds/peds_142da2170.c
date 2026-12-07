#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da2170.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"

uint64_t sub_142da2170(uint64_t a1, uint64_t a2)
{
    struct s_142da2170_32 *v1;
    struct s_142c43460_2 *v2;

    v1 = *(ptr_u *)&g_149dc62c0;
    v2 = (struct s_142c43460_2 *)sub_140e872e0(a1, a2);
    return sub_142c43460(v1->f0x68_64, v1->f0x70_16, v2);
}
