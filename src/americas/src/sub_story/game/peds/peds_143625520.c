#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143625520.h"
#include "americas/src/sub_story/game/frontend/frontend_142a82f60.h"

int8_t sub_143625520(struct s_143625520_0 *a1, void *a2)
{
    bool v1;

    *(uint8_t *)a2 = 0;
    v1 = a1 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        *(uint8_t *)a2 = a1->f0x1fe_8;
    }
    return v1;
}
