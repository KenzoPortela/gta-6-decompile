#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143711df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/audio/audio_143711d80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int8_t class_1464fbcf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143711df0_32 *v1;
    struct s_143711df0_33 *v2;
    struct s_143711df0_34 *v3;

    v1 = (struct s_143711df0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143711df0_33 *)sub_144e24670(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143711df0_34 *)sub_144dc4210((uint8_t)v2->f0x130_32, v2->f0x168_64);
            if (v3 != NULL) {
                return v3->f0x30_32 == 2;
            }
        }
    }
    return 0;
}
