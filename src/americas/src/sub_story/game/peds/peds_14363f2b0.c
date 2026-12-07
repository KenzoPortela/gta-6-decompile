#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_142524240.h"

uint64_t sub_14363f2b0(struct s_14363f2b0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1;

    a1->f0x1c_32 = 1;
    sub_142524240(a1, a2);
    v1 = (void *)a1->f0x28_64;
    a1->f0x28_64 = a3;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    return sub_14158eb00(a1);
}
