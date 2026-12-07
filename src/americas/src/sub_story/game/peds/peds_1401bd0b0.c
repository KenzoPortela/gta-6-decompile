#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_14507f850.h"

void *sub_1401bd0b0(struct s_1401bd0b0_0 *a1)
{
    struct s_14507f850_0 *v1;

    v1 = (struct s_14507f850_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1 = (struct s_14507f850_0 *)sub_14507f850(v1, a1);
        a1->f0x8_64 = 0;
        a1->f0x10_32 = 0xffffffff;
    }
    return (void *)v1;
}
