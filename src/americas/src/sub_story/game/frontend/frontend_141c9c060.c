#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c060.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/physics/physics_1413cace0.h"

void sub_141c9c060(struct s_141c9c060_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x120_64;
    if (v1 != NULL) {
        sub_1413cace0(a1, v1, 1);
    }
    v2 = (void *)a1->f0x128_64;
    if (v2 != NULL) {
        sub_1413cace0(a1, v2, 1);
    }
    v3 = (void *)a1->f0x130_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1413cace0(a1, v3, 1); return;
    }
    return;
}
