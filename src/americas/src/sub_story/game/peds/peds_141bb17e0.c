#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb17e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_141bb17e0(struct s_141bb17e0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x60_64 = (uint64_t)a2;
    return;
}
