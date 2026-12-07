#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141393830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/control/control_1413937f0.h"
#include "americas/src/sub_story/game/task/ai_1419f9140.h"

void sub_141393830(struct s_141393830_0 *a1, uint64_t a2)
{
    struct s_141393830_32 *v1;
    struct s_140f980c0_0 *v2;
    struct s_1419f9140_0 *v3;

    if ((uint8_t)a2 != 0 && a1->f0x1e0_8 == 0) {
        sub_1413937f0(a1, 0);
        v1 = (struct s_141393830_32 *)a1->f0x10_64;
        a2 = (uint32_t)a2;
        if (v1 != NULL) {
            v2 = (struct s_140f980c0_0 *)sub_14074ba60(v1->f0x9c_32);
            if (v2 != NULL) {
                if ((uint8_t)sub_140f980c0(v2, 0x57779727) != 0) {
                    v3 = (struct s_1419f9140_0 *)sub_1413938e0(*(uint64_u *)&g_14ab56e30, v1);
                    if (v3 != NULL) {
                        sub_1419f9140(v3, 1);
                    }
                }
            }
        }
    }
    if (a1->f0x1e0_8 != (uint8_t)a2) {
        a1->f0x1e0_8 = a2;
    }
    return;
}

void *sub_1413938e0(struct class_1465a8b10 *a1, struct s_1413938e0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_140c7ff90(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 53, 1, 1, 1, 1, 5);
        return sub_140c7ff90(a2->f0x9c_32);
    }
    return v1;
}
