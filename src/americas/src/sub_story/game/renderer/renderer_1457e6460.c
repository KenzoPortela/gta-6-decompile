#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_1407dda30.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void *sub_1457e6460(struct s_1457e6460_0 *a1)
{
    void *v1;
    struct s_1457e6460_32 *v2;

    v1 = (void *)sub_1450dbe50(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_1499ab208;
        if (v2->f0xc_32 != v2->f0x10_32) {
            return sub_1457e64b0(*(uint64_u *)&g_14ab56e30, a1);
        }
        v1 = NULL;
    }
    return v1;
}

uint64_t sub_1457e64b0(struct class_1465a8b10 *a1, struct s_1457e64b0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1450dbe50(a2->f0x9c_32);
    if (v1 != 0) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x20044, 1, 1, 1, 1, 5);
    return sub_1450dbe50(a2->f0x9c_32);
}
