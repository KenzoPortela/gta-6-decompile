#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371b070.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_14371b020.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int8_t class_1464f6e30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371b070_32 *v1;
    uint8_t v2;

    v1 = (struct s_14371b070_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xfa_8 < 7;
    }
    return v2;
}
