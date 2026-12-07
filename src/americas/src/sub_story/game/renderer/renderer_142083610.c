#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142083610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ae870.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_142083610(struct s_142083610_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1404ae870_0 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e238f0(v1);
    if (a2 != 0 && (uint8_t)v2 == 0) {
        v3 = (struct s_1404ae870_0 *)sub_144fdf400(v1);
        if (v3 != NULL) {
            sub_1404ae870(v3, a2, 1); return;
        }
    }
    return;
}
