#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433c6900.h"

void sub_1433c6900(struct s_1433c6900_0 *a1, struct s_1433c6900_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x28_32 = a2->f0x28_32;
        *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
        *(v256_u *)((void *)a1 + 44) = *(v256_u *)((void *)a2 + 44);
        a1->f0x4c_32 = a2->f0x4c_32;
        a1->f0x50_32 = a2->f0x50_32;
        a1->f0x54_8 = a2->f0x54_8;
    }
    return;
}
