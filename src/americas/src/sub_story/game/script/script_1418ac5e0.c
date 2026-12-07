#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418ac5e0.h"

void sub_1418ac5e0(uint64_t a1, struct s_1418ac5f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418ac5f0(a2); return;
}

struct s_1418ac5f0_0 *sub_1418ac5f0(struct s_1418ac5f0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 1;
    a1->f0xc_64 = 0x3f80000000000000;
    a1->f0x14_16 = 0;
    a1->f0x18_64 = 0x3f800000;
    return a1;
}
