#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589e690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/network/network_1419bacb0.h"
#include "americas/src/sub_story/game/script/script_141bde060.h"
#include "americas/src/sub_story/game/peds/peds_142d59470.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/network_14589e760.h"
#include "americas/src/sub_story/game/network/network_14589e7e0.h"

void sub_14589e690(struct class_146663950 *a1)
{
    struct s_141bde060_0 *v1;

    sub_1419bacb0(a1, 0x61f507c5);
    v1 = (struct s_141bde060_0 *)a1->f0x10_64;
    sub_14589e6f0(v1);
    if ((a1->f0x1cb_8 & 0x40) != 0) {
        sub_142d59470(v1);
    }
    sub_1451ba480(a1, 4);
    sub_141bde060(v1, sub_1411d14d0(a1->f0x140_32)); return;
}

void sub_14589e6f0(struct s_14589e6f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14589e7e0_0 *v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        v2 = sub_144f3aef0(v1);
        if (v2 != 0) {
            sub_145478af0(v2 + 16, 8, *(uint32_u *)&g_14abbef40);
        }
    }
    v3 = (struct s_14589e7e0_0 *)sub_14589e760(a1);
    if (v3 == NULL) {
        return;
    }
    sub_14589e7e0(v3); return;
}
