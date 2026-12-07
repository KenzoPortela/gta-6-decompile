#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/stats/stats_141cc6550.h"
#include "americas/src/sub_story/game/task/ai_141cc6570.h"
#include "americas/src/sub_story/game/renderer/renderer_141cc6630.h"
#include "americas/src/sub_story/game/renderer/renderer_142e931c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_145a12be0(struct class_146660100 *a1, struct s_145a12be0_1 *a2)
{
    struct s_145a12be0_32 *v1;

    sub_141cc6630(a1, a2);
    a1->f0x130_32 = a1->f0x130_32 & 0xfedeffff;
    if ((a1->f0xc4_8 & 1) == 0 && (a1->f0x134_8 & 0x40) != 0) {
        a1->f0x930_32 = *(uint32_u *)&g_14a4a0260 + *(uint32_u *)&g_14abbef40;
    }
    a1->f0x514_8 = a1->f0x514_8 & 0xfe;
    v1 = (struct s_145a12be0_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_141710050(a2, v1, 1);
        v1->f0x638_8 = v1->f0x638_8 & 0xfb;
    }
    sub_141cc6570(a1);
    sub_141cc6550((void *)a1 + 1328, 0, 0, 0);
    a1->f0x5a8_8 = a1->f0x5a8_8 & 0xf7;
    a1->f0xa86_8 = a1->f0xa86_8 & 0xef;
    a1->f0x650_32 = 0x1ffff;
    return;
}
