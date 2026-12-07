#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144412c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/weapons/weapons_144412b60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

uint64_t class_14660d610::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144412c10_32 *v1;
    struct s_144412c10_33 *v2;
    uint32_t v3;

    v1 = (struct s_144412c10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144412c10_33 *)sub_144fc0590(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ~v2->f0x204_32 & this->f0x14_32;
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        }
    }
    return 0;
}
