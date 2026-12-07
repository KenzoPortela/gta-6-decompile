#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc4e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142cc4de0.h"
#include "americas/src/sub_story/game/task/ai_14343a750.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct s_1400016d0_33 *class_1463662a0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_14343a750_0 *v1;

    v1 = (struct s_14343a750_0 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1400016d0_33 *)(uint64_t)(sub_14343a750(v1, this->f0xc_32)).reg[0]);
}
