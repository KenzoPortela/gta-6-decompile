#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420ec120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"

int32_t class_146603b30::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1420ec120_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1420ec120_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_1450ea720(v1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if (this->f0x14_8 == 1) {
            if ((uint8_t)sub_140529280(v1->f0x9c_32) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
