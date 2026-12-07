#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"

uint64_t sub_141153750(struct s_141153750_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (void *)VCALL(v1, 3)(v1, 1);
    }
    a1->f0x48_64 = 0;
    return (uint64_t)v1;
}
