#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408d86a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/control/control_1408d8710.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

uint64_t class_14660aaf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1408d86a0_32 *v1;
    struct s_1408d86a0_33 *v2;
    uint8_t v3;
    struct s_1408d86a0_34 *v4;
    uint32_t v5, v6;
    uint64_t v7;
    uint32_t local_14;

    v1 = (struct s_1408d86a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1408d86a0_33 *)sub_144e59150(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x18_8;
        v4 = (struct s_1408d86a0_34 *)sub_144ef6450(v2->f0x15c_16);
        v5 = this->f0x14_32;
        if (v3 != 1) {
            v6 = ~v4->f0x74_32 & v5;
            return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
        }
        local_14 = v5;
        v7 = sub_1408d8710(v4->f0x74_32, &local_14);
        return v7;
    }
    return 0;
}
