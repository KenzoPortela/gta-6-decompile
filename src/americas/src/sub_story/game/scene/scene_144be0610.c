#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be0610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8a60.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/network/network_1458a9110.h"

void sub_144be0610(struct s_144be0610_0 *a1, uint8_t a2)
{
    struct s_144be0610_32 *v1;
    uint64_t v2, v3;

    if (a2 == 0) {
        v1 = (struct s_144be0610_32 *)sub_144eda700(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
        v1->f0x10da9_8 = v1->f0x10da9_8 & 0xfb;
        v2 = 4;
        v3 = 0;
    } else {
        v1 = (struct s_144be0610_32 *)sub_1458a9110(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 == NULL) {
            return;
        }
        v1->f0x10da9_8 = v1->f0x10da9_8 | 4;
        v2 = 4;
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_140a7c530(v1, v2, v3); return;
}
