#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795d10.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

void sub_140795d10(struct s_140795d20_0 *a1)
{
    sub_140795d20(a1); return;
}

void sub_140795d20(struct s_140795d20_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
        sub_140795d90(a1->f0x30_64);
    }
    v2 = (void *)a1->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2);
        sub_140795d90(a1->f0x38_64);
    }
    v3 = (void *)a1->f0x40_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 1)(v3);
        sub_140795d90(a1->f0x40_64); return;
    }
    return;
}

void sub_140795d90(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 3)(a1); return;
}
