#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb560.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb520.h"

void sub_1430eb560(uint64_t a1, struct s_1430eb560_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_8 = 0;
        a2->f0x24_32 = 0;
        a2->f0x28_8 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        *(uint128_u *)((void *)a2 + 17) = 0;
    }
    return;
}
