#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b78f80.h"

void sub_143b78f80(uint64_t a1, void *a2)
{
    void *v1;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    *(uint64_u *)a2 = 0;
    return;
}
