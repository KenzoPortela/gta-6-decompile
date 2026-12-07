#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b60cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140b60d00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661a650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140b60d00_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140b60d00_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140b60d00(v1);
        v2 = (uint32_t)v3 == this->f0x14_32;
    }
    return v2;
}
