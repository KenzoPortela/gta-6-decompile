#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f99950.h"

void sub_141f99950(struct s_141f99950_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 92)(v1);
    }
    v2 = (void *)a1->f0x50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 92)(v2);
    }
    v3 = (void *)a1->f0x40_64;
    if (v3 != NULL) {
        VCALL(v3, 92)(v3);
    }
    v4 = (void *)a1->f0x70_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 92)(v4); return;
    }
    return;
}
