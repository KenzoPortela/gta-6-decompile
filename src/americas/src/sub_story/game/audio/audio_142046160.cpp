#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"

int8_t class_1464f9a10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046160_32 *v1;
    struct s_145270d90_0 *v2, *v3;
    uint8_t v4, v5;

    v1 = (struct s_142046160_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145270d90_0 *)sub_144eb3780(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = (struct s_145270d90_0 *)sub_145270d90(v2, 0);
            v4 = (int32_t)(uint64_t)v3 > 0;
        }
        v5 = (v2 != NULL) & v4;
    } else {
        v5 = 0;
    }
    return v5;
}
