#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243cf00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/camera/camera_142437670.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14243cf00(void)
{
    uint8_t local_3a8[780];
    uint8_t local_2e[38];

    sub_1452b3070(local_3a8);
    *(uint32_u *)&local_3a8[776] = 1;
    sub_140bb6790(&g_14ab43450, 0xdbdd3597, 0, 0);
    sub_142437860(1, 0, 0xffffffff);
    sub_144de1380(local_2e);
    return;
}
