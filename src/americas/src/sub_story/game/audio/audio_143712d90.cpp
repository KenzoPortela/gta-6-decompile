#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143712d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/audio/audio_143712d20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464fb390::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143712d90_32 *v1;
    struct s_143712d90_33 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_143712d90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143712d90_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x490_32;
            v4 = (uint32_t)(v_fcmp_olt32x4((uint128_t)this->f0x14_32, v3) & v_fcmp_olt32x4(v3, (uint128_t)this->f0x18_32));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
