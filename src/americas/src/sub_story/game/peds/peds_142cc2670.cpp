#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc2670.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142cc2610.h"
#include "americas/src/sub_story/game/task/ai_142dee630.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146367300::vf19(struct s_14004dc20_0 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x8_32)));
    if (v1 == 0) {
        return v1;
    }
    return sub_142deeec0(((void *)(v1)), ((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0xc_32))));
}
