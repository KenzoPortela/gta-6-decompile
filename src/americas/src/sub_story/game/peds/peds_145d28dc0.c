#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d28dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"

void sub_145d28dc0(struct s_145d28dc0_0 *a1, struct s_14106b6a0_1 *a2, void *a3, uint32_t a4)
{
    if (a1->f0x2a8_64 == 0 || (a1->f0x2d2_8 & 4) == 0) {
        sub_14106b6a0((void *)a1 + 680, a2);
        a1->f0x29c_32 = *(uint32_u *)a3;
        a1->f0x2a0_32 = a4;
    }
    return;
}
