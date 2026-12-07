#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be0af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/network/network_1458a9110.h"

void sub_144be0af0(struct s_144be0af0_0 *a1, uint32_t a2)
{
    struct s_140a7c530_0 *v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    if (a2 == 0) {
        v1 = (struct s_140a7c530_0 *)sub_144eda700(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
        sub_140d5d590(v1, 0);
        v2 = 2;
        v3 = 0;
    } else {
        v1 = (struct s_140a7c530_0 *)sub_1458a9110(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 == NULL) {
            return;
        }
        sub_140d5d590(v1, a2);
        v2 = 2;
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_140a7c530(v1, v2, v3); return;
}
