#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db39b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140393060.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1407bac60.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_142db39b0(struct s_142db39b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v6;
    struct s_140651480_0 *v2;
    struct s_142db39b0_32 *v3;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)&g_14ab56e30;
    v3 = (struct s_142db39b0_32 *)sub_145226dc0(v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        v5 = sub_1439a6a70(v3->f0x680_32);
        v6 = a1->f0x9c_32;
        if ((uint32_t)v5 != 0) {
            v4 = v6;
        } else if ((uint8_t)sub_144e725b0(v6) == 0) {
            v4 = v6;
        } else {
            sub_1407bac60(v2, a1, a1->f0xc0_16, 0x2000e, 1);
            v4 = a1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144e238f0(v4) != 0) {
        return;
    }
    if ((uint8_t)sub_1403d5ca0(v4) != 0) {
        sub_1407bac60(v2, a1, a1->f0xc0_16, 0x20010, 1);
    }
    if (a2 != 0) {
        if ((uint8_t)sub_140393060(a1->f0x9c_32) != 0) {
            sub_140651480(v2, a1, 0x20023, 1, 1, 5);
        }
    }
    return;
}
