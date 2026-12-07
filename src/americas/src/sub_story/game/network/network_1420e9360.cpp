#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e9360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369690.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e9320.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int8_t class_146608330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e9360_32 *v1;
    void *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_1420e9360_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (void *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = this->f0x14_8;
            if (v3 != 255) {
                v4 = sub_140369690(v2, v3);
                return this->f0x15_8 == (uint8_t)v4;
            }
        }
    }
    return 0;
}
