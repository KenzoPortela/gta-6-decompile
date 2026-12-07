#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142351ff0.h"
#include "americas/src/sub_story/game/animation/animation_145bac200.h"

void sub_142351ff0(uint64_t a1, struct class_1461bc950 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = ((char *)((void *)a2)) + 24;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->vt = ((struct class_1461bc950_vtbl *)((void *)&g_1461bc950));
        memset(v1, 0, 2760);
        ((struct class_1461bc850 *)((struct class_1461bc850 *)v1))->ctor(); return;
    }
    return;
}
