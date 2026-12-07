#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

void sub_14591a3e0(struct s_14591a3e0_0 *a1, struct s_14591a3e0_1 *a2)
{
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) == 0) {
        sub_142d50160(a1, a2); return;
    }
    sub_142d500d0(a1, a2); return;
}
