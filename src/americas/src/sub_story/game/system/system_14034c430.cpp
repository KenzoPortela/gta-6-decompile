#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034c430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"

int8_t class_146602ff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145204f00_0 *v1;
    uint64_t v2;

    v1 = (struct s_145204f00_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_145204f00(v1, this->f0x14_8, this->f0x15_8, this->f0x16_8, this->f0x17_8 ^ 1, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
