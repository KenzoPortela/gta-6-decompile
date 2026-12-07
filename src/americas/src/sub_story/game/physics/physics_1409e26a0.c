#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e26a0.h"

void sub_1409e26a0(struct s_1409e26a0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0xc0_64;
    if (v1 != NULL) {
        VCALL(v1, 13)(v1);
    }
    v2 = (void *)a1->f0xc8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 13)(v2); return;
    }
    return;
}
