#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14371e3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140430810.h"
#include "americas/src/sub_story/game/audio/audio_142cf3e70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

int32_t class_1464f56f0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14371e3f0_32 *v1;
    struct s_14371e3f0_33 *v2;

    v1 = (struct s_14371e3f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_14371e3f0_33 *)sub_144f013e0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_142cf3e70(v2->f0x140_64);
        }
    }
    return 0;
}
