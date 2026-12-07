#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/system/system_145750940.h"

void sub_141f86e30(struct s_141f86e30_0 *a1, struct s_141f86e30_1 *a2)
{
    uint8_t v1, v2;
    void *v3;
    struct s_141f86e30_32 *v4;
    struct s_140b1c7f0_0 *v5;

    v1 = a1->f0x1058_8;
    if (v1 != 0) {
        if (v1 == 5) {
            return;
        }
        a1->f0x1058_8 = 0;
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = (void *)a1->f0x348_64;
    if (v3 != NULL) {
        VCALL(v3, 11)(v3);
    }
    if ((int8_t)a1->f0x11c9_8 <= -1) {
        if (v2 != 0) {
            sub_14053aac0(a1, a2, *(uint32_u *)&g_14abbef40); return;
        }
        return;
    }
    v4 = (struct s_141f86e30_32 *)a1->f0x28_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_140b1c7f0_0 *)v4->f0x28_64;
    }
    if ((uint8_t)sub_140b1c7f0(v5) != 0) {
        sub_140692b50(a1);
        if (a2 == NULL || a2->f0x30_8 != 3) {
            sub_14053aac0(a1, a2, *(uint32_u *)&g_14abbef40); return;
        }
        sub_145750940(a1, a2);
        sub_14053aac0(a1, a2, *(uint32_u *)&g_14abbef40); return;
    }
    if (v2 != 0) {
        sub_14053aac0(a1, a2, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}
