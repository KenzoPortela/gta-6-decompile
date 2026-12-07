#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_141fe4920(struct s_141fe4920_0 *a1, struct s_141fe4920_1 *a2)
{
    struct s_1452dfd90_0 *v1;
    uint32_t v2;

    if (a1->f0x838_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x838_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 2104);
        }
        a1->f0x838_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a2 != NULL) {
        v2 = a2->f0x30_32;
        if (((uint32_t)28 >> (v2 & 0x1f)) & 1) {
            if ((uint8_t)sub_144ff6c80((uint8_t)v2, a2->f0x9c_32) != 0) {
                sub_145302dc0((void *)a1 + 2104, a2); return;
            }
        }
    }
    return;
}
