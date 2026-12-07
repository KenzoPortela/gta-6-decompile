#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144409e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/network/network_144409dd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146611270::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144409e60_32 *v1;
    uint64_t v2;

    v1 = (struct s_144409e60_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            v2 = ((int32_t (*)(FD_ANYARGS))sub_1401e85d0)(v1, 28);
            return (uint32_t)v2 == this->f0x14_32;
        }
    }
    return 0;
}
