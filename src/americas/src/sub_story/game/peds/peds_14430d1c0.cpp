#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430d1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_14430d130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465c6960::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14430d1c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14430d1c0_32 *)sub_144e6ea20(a2, 1);
    if (v1 != NULL) {
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            v2 = ((int8_t (*)(FD_ANYARGS))sub_1406e4300)(v1, 28);
            return this->f0x10_8 != (uint8_t)v2;
        }
    }
    return this->f0x10_8;
}
