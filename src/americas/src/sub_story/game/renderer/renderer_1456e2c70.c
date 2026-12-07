#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e2c70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"

void sub_1456e2c70(struct s_144e510e0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_144e710b0(a1);
    sub_144e510e0(a1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48); return;
}
