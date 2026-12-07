#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

struct s_140acb6b0_16 *sub_140acb6b0(uint32_t a1)
{
    struct s_140acb6b0_16 *v1;
    uint32_t v2;

    v1 = (struct s_140acb6b0_16 *)sub_144da0df0(a1);
    v2 = atomic_or32((uint64_t)&v1->f0x14_32, 32);
    return v1;
}
