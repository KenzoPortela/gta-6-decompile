#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143713470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_143713420.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464fb090::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143713470_33 *v1;

    if (sub_144e587b0(a2, this->f0x14_32) == 0) {
        return 0;
    }
    v1 = (struct s_143713470_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    return 0;
}
