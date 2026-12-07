#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14440d6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_14440d5a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

uint64_t class_14660f5f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440d6c0_32 *v1;
    struct s_14440d6c0_33 *v2;
    uint32_t v3;

    v1 = (struct s_14440d6c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14440d6c0_33 *)sub_144f12500(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((~v2->f0x214_32 & this->f0x14_32) == 0 && (~v2->f0x218_32 & this->f0x18_32) == 0) {
            v3 = ~v2->f0x21c_32 & this->f0x1c_32;
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        }
    }
    return 0;
}
