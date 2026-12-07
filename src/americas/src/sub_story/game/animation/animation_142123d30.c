#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142123d30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

void *sub_142123d30(struct s_142123d30_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (void *)a1->f0x60_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1);
            if (v2 == *(uint64_u *)&g_146df0870) {
                return v1;
            }
        }
    }
    return NULL;
}
