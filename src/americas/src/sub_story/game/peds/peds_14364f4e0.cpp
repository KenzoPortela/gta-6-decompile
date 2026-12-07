#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364f4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_14364f4b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"

uint64_t class_14647c090::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364f4e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14364f4e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_145264770(v1->f0x9c_32, 3);
        if ((uint8_t)v2 != 0) {
            return sub_142b82c80(v1, 3);
        }
        v1 = (struct s_14364f4e0_32 *)v2;
    }
    return (uint64_t)v1;
}
