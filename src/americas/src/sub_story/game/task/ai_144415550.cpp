#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144415550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_1444154e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int8_t class_14660c5f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144415550_32 *v1;
    uint32_t v2;
    struct s_144415550_33 *v3;
    struct s_144415550_34 *v4;
    struct s_144415550_35 *v5;

    v1 = (struct s_144415550_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144415550_33 *)sub_145238d70(v2);
    if (v3 != NULL && v3->f0x58_32 != -1 && v3->f0x5c_32 != 0xffff) {
        if ((v3->f0x77_8 & 8) != 0) {
            return 1;
        }
    }
    v4 = (struct s_144415550_34 *)sub_144e63d10(v2);
    if (v4 != NULL && (v4->f0x236_8 & 2) != 0) {
        if (sub_144ecd460(v4->f0x8_64) != 0) {
            v5 = (struct s_144415550_35 *)sub_144ecd460(v4->f0x8_64);
            if (v5->f0x30_8 == 4) {
                return 1;
            }
        }
    }
    return 0;
}
