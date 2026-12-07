#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14595f040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_14595f040(struct s_14595f040_0 *a1)
{
    struct s_1411c3fa0_0 *v1;

    if ((uint8_t)sub_14501d240(a1) == 2) {
        sub_1401581e0(a1->f0x9c_32); return;
    }
    sub_14595f0b0(*(uint64_u *)&g_14ab56e30, a1);
    v1 = (struct s_1411c3fa0_0 *)sub_144dc3fe0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14595f0a0(v1); return;
}

void sub_14595f0a0(struct s_1411c3fa0_0 *a1)
{
    sub_1411c3fa0(a1); return;
}

void sub_14595f0b0(struct class_1465a8b10 *a1, struct s_14595f0b0_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 62, 1, 0, 0, 1, 5);
    return;
}
