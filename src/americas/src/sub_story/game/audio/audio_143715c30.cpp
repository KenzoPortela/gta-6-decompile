#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143715c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_143715ba0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int32_t class_1464fa070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143715c30_32 *v1;
    uint32_t v2;
    struct s_143715c30_33 *v3;

    v1 = (struct s_143715c30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        v3 = (struct s_143715c30_33 *)sub_144e58940(v2);
        if (v3 != NULL && v3->f0x30_8 == 2) {
            return sub_143d1f3a0(((struct s_14006d010_1 *)(sub_144ec2d10(v3->f0x9c_32))));
        }
    }
    return 0;
}
