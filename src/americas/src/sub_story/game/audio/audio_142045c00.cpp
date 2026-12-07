#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"

int8_t class_1464f9fb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045c00_32 *v1;

    v1 = (struct s_142045c00_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v1 = (struct s_142045c00_32 *)sub_144ec2d10(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_142045c00_32 *)sub_144fcf9d0(((struct s_14006d010_1 *)(v1)));
            if ((uint8_t)(uint64_t)v1 != 0) {
                return this->f0x14_8;
            }
        }
    }
    return this->f0x14_8 == 0;
}
