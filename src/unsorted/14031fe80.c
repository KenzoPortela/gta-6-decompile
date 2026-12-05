#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031fe80.h"

struct s_14031fe80_0 *sub_14031fe80(struct s_14031fe80_0 *a1)
{
    struct class_1461ce260 *v1;

    v1 = (struct class_1461ce260 *)a1->f0x10_64;
    if (v1 == NULL) {
        return a1;
    }
    return v1->vt->vf5(v1, a1->f0x20_64, a1->f0x28_64);
}
