#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143719e80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_143719e30.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int8_t class_1464f7c10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143719e80_32 *v1;
    uint8_t v2;

    v1 = (struct s_143719e80_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)(v1->f0xfa_8 - 5) < 2;
    }
    return v2;
}
