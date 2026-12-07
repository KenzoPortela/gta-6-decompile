#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/stats/stats_1404f4dd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_1404f4d40(struct s_1404f4d40_0 *a1, uint32_t a2)
{
    struct s_140493a30_0 *v1;
    struct s_1404f4d40_32 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (((v1 == NULL) | (a2 != 2)) != 0 || a1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_1404f4dd0(a1, v1) != 0) {
        return;
    }
    v2 = (struct s_1404f4d40_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (sub_144f3ea40(v2->f0x650_64, 442) == 0) {
        return;
    }
    return;
}
