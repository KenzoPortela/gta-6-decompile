#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142a23ca0.h"
#include "americas/src/sub_story/game/peds/peds_14598a8a0.h"

void sub_142a23ca0(uint64_t a1, struct class_14631ca70 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a2->vt = (void *)&g_14631ca70;
        v1 = (void *)a2 + 8;
        sub_14598a8a0(v1); return;
    }
    return;
}
