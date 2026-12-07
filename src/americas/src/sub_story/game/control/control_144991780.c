#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144991780.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1449902d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"

void sub_144991780(struct s_1403b6fe0_0 *a1, struct s_144e2ab30_2 *a2, uint32_t a3, void *a4)
{
    uint8_t local_50[40];

    sub_144e72fd0(local_50);
    if ((uint8_t)sub_1403b6fe0(a1, a2, local_50) != 0) {
        sub_1449902d0(local_50, a3, a4);
    }
    sub_144e2aa90(local_50);
    return;
}
