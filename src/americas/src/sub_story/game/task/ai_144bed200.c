#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/renderer/renderer_1437cf030.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458a9110.h"

void sub_144bed200(uint8_t a1)
{
    struct s_1458a9110_1 *v1;
    struct s_144bed200_33 *v2;
    struct s_1437cf030_0 *v3;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144bed200_33 *)sub_1458a9110(*(uint64_u *)&g_14ab56e30, v1);
    if (v2 == NULL) {
        return;
    }
    sub_140a7c530(v2, 9, 1);
    sub_140a7c530(v2, 10, 0);
    v3 = (struct s_1437cf030_0 *)v2->f0x10868_64;
    if (v3 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14 = a1;
        sub_1437cf030(v3, &local_14);
    }
    return;
}
