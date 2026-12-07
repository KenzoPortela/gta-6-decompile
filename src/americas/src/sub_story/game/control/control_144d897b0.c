#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d897b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_141559690.h"

int8_t sub_144d897b0(struct s_144d897b0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x10_8 & 0x40) >> 6;
}
