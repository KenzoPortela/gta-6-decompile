#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14442bb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/weapons/weapons_14442bab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9f200.h"

int32_t class_1466010d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442bb40_32 *v1;
    uint64_t v2;

    v1 = (struct s_14442bb40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_145a9fa30(v1->f0x9c_32);
        if (this->f0x14_8 == 1) {
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 == 0);
        }
    } else {
        v2 = 0;
    }
    return v2;
}
