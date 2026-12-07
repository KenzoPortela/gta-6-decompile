#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144401810.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144401780.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"

int8_t class_1466154d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144401810_32 *v1;
    struct s_144401810_33 *v2;
    uint8_t v3, v6;
    struct s_144401810_34 *v4;
    uint64_t v5;

    v1 = (struct s_144401810_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (struct s_144401810_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 == NULL) {
        v3 = 1;
    } else {
        v3 = v1->f0x30_8 != 4;
    }
    if (v2 == NULL) {
        return 0;
    }
    if ((v3 | (v2->f0x30_8 != 3)) == 0) {
        v4 = (struct s_144401810_34 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
        if (v4 != NULL) {
            v5 = sub_1458e3040(((void *)(v4->f0x138_64)), v4->f0x140_16, v1);
            v6 = 1;
            if ((uint8_t)v5 != 0) {
                return v6;
            }
        }
    }
    return 0;
}
