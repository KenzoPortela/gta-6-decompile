#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be4bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_141be4bf0(struct s_141be4bf0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    bool v1, v4;
    uint32_t v2;
    struct s_141be4bf0_32 *v3;

    v1 = a2 == 0;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)v1;
    if (!v1) {
        v3 = (struct s_141be4bf0_32 *)sub_1450da490(a1->f0x9c_32);
        if (v3 != NULL) goto L_b4;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
    }
    v3 = (struct s_141be4bf0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
L_b4:
    v3->f0xaf0_32 = a2;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    v4 = sub_140b49020(*(uint64_u *)&g_1499a9f98, a2, 1, 1) != 0;
    sub_14194ede0(a1, 21, v4, 0);
    return v2;
}
