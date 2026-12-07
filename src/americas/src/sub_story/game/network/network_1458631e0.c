#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458631e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_141b56050.h"
#include "americas/src/sub_story/game/scene/scene_1420924c0.h"
#include "americas/src/sub_story/game/scene/scene_143d0d090.h"
#include "americas/src/sub_story/game/physics/physics_143d63200.h"
#include "americas/src/sub_story/game/audio/audio_144eec8c0.h"

void sub_1458631e0(struct s_1458631e0_0 *a1)
{
    struct s_1420924c0_0 *v1;

    if ((uint8_t)sub_144eec8c0(a1->f0xfa_8) == 2) {
        sub_141b56050(a1->f0x9c_32); return;
    }
    sub_143d63200(*(uint64_u *)&g_14ab56e30, a1);
    v1 = (struct s_1420924c0_0 *)sub_1405ef460(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_143d0d090(v1); return;
}
