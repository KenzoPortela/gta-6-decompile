#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144405b30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_142967f40.h"
#include "americas/src/sub_story/game/audio/audio_144405aa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

int8_t class_1466131f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144405b30_32 *v1;
    struct s_144405b30_33 *v2;
    uint64_t v3;

    v1 = (struct s_144405b30_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_144405b30_33 *)sub_144f20ff0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_142967f40(v2->f0x170_32, ((void *)(v2->f0x178_64)), this->f0x14_32);
            return v3 != 0;
        }
    }
    return 0;
}
