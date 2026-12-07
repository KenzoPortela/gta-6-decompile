#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf7100.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int8_t sub_145bf7100(struct s_145bf7100_0 *a1)
{
    void *v1, *v3, *v6;
    uint64_t v2, v4, v7;
    uint8_t v5;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 3)(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (void *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 3)(v3);
        v5 = 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
    }
    v6 = (void *)a1->f0x10_64;
    if (v6 != NULL) {
        v7 = VCALL(v6, 3)(v6);
        v5 = 1;
        if ((uint8_t)v7 != 0) {
            return v5;
        }
    }
    return 0;
}
