#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c96680.h"
#include "americas/src/sub_story/game/peds/peds_143c96640.h"

void sub_143c96680(struct s_143c96680_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x6de0_32;
    if (v1 != 0) {
        a1->f0x6de0_32 = v1 - 1;
    }
    return;
}
