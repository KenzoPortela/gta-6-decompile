#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd0be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14286d720.h"
#include "americas/src/sub_story/game/task/ai_142cd0b60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

uint64_t class_146360f20::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd0be0_32 *v1;
    struct s_142cd0be0_33 *v2;
    uint64_t v3;
    struct s_142cd0be0_34 *v4;

    v1 = (struct s_142cd0be0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_142cd0be0_33 *)sub_144e6ea20(a2, this->f0xc_32);
    if ((void *)v1 == v2) {
        return (uint64_t)v2;
    }
    if (v1 == NULL || v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_144da28f0(v1->f0x9c_32);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    if (this->f0x10_8 == 1 && v2->f0x30_8 == 3) {
        v4 = (struct s_142cd0be0_34 *)sub_144ef6280(v2->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x34_8 = v4->f0x34_8 & 0xef;
        }
    }
    return sub_14286d720(v2);
}
