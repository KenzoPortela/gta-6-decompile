#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a1cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"

struct s_1414a1cd0_16 *sub_1414a1cd0(struct s_1414a1cd0_0 *a1)
{
    struct s_1414a1cd0_16 *v1;

    if ((a1->f0x30_8 & 0xfe) == 2) {
        sub_1414a1d10(*(uint64_u *)&g_14ab56e30, a1);
    }
    v1 = (struct s_1414a1cd0_16 *)sub_1400f7490(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0xf72_8 = v1->f0xf72_8 | 2;
    }
    return v1;
}

void sub_1414a1d10(struct class_1465a8b10 *a1, struct s_1414a1d10_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 63, 1, 0, 0, 1, 5);
    return;
}
