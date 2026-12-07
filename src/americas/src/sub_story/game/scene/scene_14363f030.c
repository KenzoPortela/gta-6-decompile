#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14363f030.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_142524240.h"

uint64_t sub_14363f030(struct s_14363f030_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    if (a1->f0x24_32 != a2) {
        return sub_14158eb00(a1);
    }
    a1->f0x24_32 = 0;
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        a1->f0x1c_32 = 0;
    } else {
        a1->f0x1c_32 = 2;
        if (v1 != a2) {
            sub_142524240(a1, v1);
        }
    }
    v2 = (void *)a1->f0x28_64;
    if (v2 != NULL) {
        a1->f0x28_64 = 0;
        VCALL(v2, 0)(v2, 1);
    }
    return sub_14158eb00(a1);
}
