#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da21a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"

uint64_t sub_142da21a0(uint64_t a1, uint64_t a2, uint8_t a3)
{
    struct s_142da21a0_32 *v1;
    struct s_142c8b720_2 *v2;

    v1 = *(ptr_u *)&g_149dc62c0;
    v2 = (struct s_142c8b720_2 *)sub_140e872e0(a1, a2);
    return sub_142c8b720(v1->f0x80_64, v1->f0x88_16, v2, a3);
}
