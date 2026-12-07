#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f23b20.h"
#include "americas/src/sub_story/game/task/ai_145a95ba0.h"

void sub_142f23b20(struct s_142f23b20_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145a96230(a1, &local_18);
    if (a1->f0x14a0_32 != 0) {
        a1->f0x14a0_32 = 0;
    }
    if (a1->f0x14b8_32 != 0) {
        a1->f0x14b8_32 = 0;
    }
    if (a1->f0x14d0_32 != 0) {
        a1->f0x14d0_32 = 0;
    }
    if (a1->f0x1590_8 != 0) {
        a1->f0x1590_8 = 0;
    }
    if (a1->f0x15b0_16 != 0) {
        a1->f0x15b0_16 = 0;
    }
    a1->f0x1440_8 = 1;
    return;
}
