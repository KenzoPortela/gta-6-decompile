#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f6ff0.h"

void sub_1409f6ff0(struct s_1409f7000_0 *a1)
{
    sub_1409f7000(a1); return;
}

void sub_1409f7000(struct s_1409f7000_0 *a1)
{
    void *v1, *v2;

    a1->f0x1c_32 = 0;
    a1->f0x20_8 = 0;
    a1->f0x30_32 = 0;
    a1->f0x24_32 = 0;
    v1 = (void *)a1->f0x38_64;
    a1->f0x38_64 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
