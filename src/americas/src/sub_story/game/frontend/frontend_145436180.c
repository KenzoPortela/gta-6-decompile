#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145436180.h"

void sub_145436180(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        *(uint64_u *)a1 = 0;
    }
    return;
}
