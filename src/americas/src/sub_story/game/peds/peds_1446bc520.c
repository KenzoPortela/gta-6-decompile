#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bc520.h"

void sub_1446bc520(struct s_1446bc520_0 *a1, struct s_1446bc520_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x20_64 = a2->f0x20_64;
        *(v256_u *)a1 = *(v256_u *)a2;
        *(v256_u *)((void *)a1 + 40) = *(v256_u *)((void *)a2 + 40);
        a1->f0x48_32 = a2->f0x48_32;
        a1->f0x54_32 = a2->f0x54_32;
        a1->f0x4c_64 = a2->f0x4c_64;
    }
    return;
}
