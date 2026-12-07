#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be64f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_142967da0.h"
#include "americas/src/sub_story/game/task/ai_144be65c0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_14501ba60.h"

void sub_144be64f0(struct s_144be64f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144be64f0_32 *v2;
    struct s_144be64f0_33 *v3;
    uint64_t v4;
    void *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14501ba60(v1) != 0) {
        v2 = (struct s_144be64f0_32 *)sub_144f664d0(v1);
        v2->f0x10_8 = v2->f0x10_8 | 1;
        sub_142967da0(v2, a2); return;
    }
    v3 = (struct s_144be64f0_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 0x20021, 0, 1, 5);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x70_64;
    v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
    if (v4 != 0) {
        ((fn_t)v4)(v5);
    }
    if (v5 != NULL) {
        *(uint32_u *)v5 = a2;
        *(ptr_u *)(v5 + 8) = a1;
    }
    v3->f0x60_64 = (uint64_t)sub_144be65c0;
    v3->f0x68_64 = (uint64_t)sub_1408d04c0;
    v3->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
