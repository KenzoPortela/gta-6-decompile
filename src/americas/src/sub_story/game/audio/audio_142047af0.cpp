#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142047af0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_142047ab0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int8_t class_1464f6d70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142047af0_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_142047af0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0xfa_8;
        v3 = (v2 == 1) | ((uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v2) - 5) < 2);
    } else {
        v3 = 0;
    }
    return v3;
}
