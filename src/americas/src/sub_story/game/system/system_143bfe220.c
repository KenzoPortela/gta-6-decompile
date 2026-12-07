#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143bfe220.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void sub_143bfe220(struct s_143bfe220_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x10_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_143bfe230(struct s_143bfe220_0 *a1, struct s_143bfe230_1 *a2, void *a3)
{
    if (a2 == NULL) {
        sub_143bfe220(a1, a3); return;
    }
    *(uint32_u *)a3 = a2->f0x10_32;
    return;
}
