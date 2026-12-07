#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6c5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int8_t class_1466652d0::vf78()
{
    struct s_145e6c5f0_32 *v1;
    uint32_t v2;
    struct s_145e6c5f0_33 *v3;
    struct s_145e6c5f0_34 *v4;
    uint8_t v5;

    v1 = (struct s_145e6c5f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v2) != 0) {
        v3 = (struct s_145e6c5f0_33 *)sub_144f12500(v2);
        if (v3 != NULL) {
            v4 = (struct s_145e6c5f0_34 *)sub_144f124c0(((void *)(v3->f0x30_64)), 0);
            v5 = 1;
            if (v4->f0x30c_32 == 3) {
                return v5;
            }
        }
    }
    return 0;
}
