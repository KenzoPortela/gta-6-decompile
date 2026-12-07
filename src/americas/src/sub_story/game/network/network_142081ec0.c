#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142081ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_142086190.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/text/text_144fc0490.h"

void sub_142081ec0(struct s_142081ec0_0 *a1)
{
    struct s_142081ec0_32 *v1;
    uint32_t v2;
    struct s_142081ec0_33 *v3;
    struct s_142081ec0_34 *v4;

    v1 = (struct s_142081ec0_32 *)sub_1403503d0(a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142081ec0_33 *)sub_144ef6280(v2);
    if (v3 != NULL && ((int32_t)v3->f0x10_32 <= -1 || (int32_t)v3->f0x9c_32 < 0)) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        v4 = (struct s_142081ec0_34 *)sub_144fc0490(a1->f0x40_64, a1->f0x50_64);
        if (v4 != NULL && v4->f0x10_32 != 0x6f0783f5 && (v4->f0x148_8 & 0x20) == 0) {
            return;
        }
    }
    sub_142086190(v2); return;
}
