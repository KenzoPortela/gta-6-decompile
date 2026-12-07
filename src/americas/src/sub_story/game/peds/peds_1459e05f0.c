#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e05f0.h"
#include "americas/src/sub_story/game/physics/physics_1409de5c0.h"

void sub_1459e05f0(void)
{
    sub_1459e0600(); return;
}

void sub_1459e0600(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14765ed20;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    *(uint64_u *)&g_14765ed20 = 0;
    return;
}
