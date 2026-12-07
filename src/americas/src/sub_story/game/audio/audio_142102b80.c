#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142102b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"

int8_t class_14664f870__vf4(void)
{
    struct s_142102b80_33 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142102b80_34 *v4;

    v1 = *(ptr_u *)(sub_144ea4d00() + 232);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = sub_141960cf0(v2);
        if ((uint8_t)v3 == 0) {
            return 1;
        }
        v4 = (struct s_142102b80_34 *)sub_140830a60(v2);
        if (v4 != NULL) {
            return v4->f0x14_32 != 0;
        }
    }
    return 0;
}
