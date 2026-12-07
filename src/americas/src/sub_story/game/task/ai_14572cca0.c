#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572cca0.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/physics/physics_141080d70.h"
#include "americas/src/sub_story/game/physics/physics_141080de0.h"

struct s_14572cca0_0 *sub_14572cca0(struct s_14572cca0_0 *a1, struct s_14572cca0_1 *a2)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0;
    a1->f0x10_64 = 0;
    sub_141080d70(a1);
    a1->f0x10_64 = a2->f0x10_64;
    a2->f0x10_64 = 0;
    return a1;
}
