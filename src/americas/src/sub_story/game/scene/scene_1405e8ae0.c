#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e8ae0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

void sub_1405e8ae0(struct s_1405e8ae0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 12)(v1);
    }
    v2 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 12)(v2); return;
    }
    return;
}
