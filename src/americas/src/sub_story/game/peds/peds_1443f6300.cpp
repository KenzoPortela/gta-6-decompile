#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f6300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/system/system_140e826c0.h"
#include "americas/src/sub_story/game/peds/peds_1443f6290.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146619f90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f6300_32 *v1;
    struct s_140e826c0_0 *v2;
    uint64_t v3;

    v1 = (struct s_1443f6300_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140e826c0_0 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v2 != NULL) {
            v3 = sub_140e826c0(v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
