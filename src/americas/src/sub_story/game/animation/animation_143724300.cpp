#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143724300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/task/ai_142dee630.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464f37d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142debda0_0 *v1;

    v1 = (struct s_142debda0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x18_8 != 1) {
        return sub_142deedb0(v1);
    }
    return sub_142debda0(v1, this->f0x14_32);
}
