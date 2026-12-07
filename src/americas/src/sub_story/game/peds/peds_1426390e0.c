#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426390e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"

void sub_1426390e0(void *a1, struct s_1426390e0_1 *a2)
{
    void *v1;

    if ((a2->f0x10_8 & 1) != 0) {
        v1 = *(ptr_u *)a1;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}
