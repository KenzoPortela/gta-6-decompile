#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14363f0a0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"

uint64_t sub_14363f0a0(struct s_14363f0a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3;

    if (a1->f0x30_32 != a2) {
        return sub_14158eb00(a1);
    }
    v1 = a1->f0x24_32;
    if (v1 != a2 || a1->f0x1c_32 != 2) {
        v2 = v1;
    } else {
        a1->f0x24_32 = 0;
        v2 = 0;
    }
    a1->f0x30_32 = 0;
    v3 = (void *)a1->f0x38_64;
    if (v3 != NULL) {
        a1->f0x38_64 = 0;
        VCALL(v3, 0)(v3, 1);
        v2 = a1->f0x24_32;
    }
    if (v2 == 0) {
        a1->f0x1c_32 = 3;
    }
    return sub_14158eb00(a1);
}
