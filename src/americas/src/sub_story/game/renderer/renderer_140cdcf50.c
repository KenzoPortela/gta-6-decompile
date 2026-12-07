#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdcf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/task/ai_140a613e0.h"
#include "americas/src/sub_story/game/text/text_1418946e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"

void sub_140cdcf50(struct s_140cdcf50_0 *a1)
{
    sub_140cdcf60(a1->f0x9c_32, a1); return;
}

void sub_140cdcf60(uint32_t a1, struct s_140cdcf60_1 *a2)
{
    struct s_140cdcf60_32 *v1;
    void *v2;
    uint64_t v3;

    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        v1 = (struct s_140cdcf60_32 *)sub_14526f770(a1);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x1888_64;
            if (v2 != NULL) {
                v3 = sub_140a613e0(a2);
                sub_141894740(v2 + 48, (uint32_t)v3, &g_149e40b8c); return;
            }
        }
    }
    return;
}
