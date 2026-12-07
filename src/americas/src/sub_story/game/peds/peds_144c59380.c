#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c59380.h"

void sub_144c59380(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)a1 + 200;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
        *(uint64_u *)v1 = 0;
    }
    return;
}
