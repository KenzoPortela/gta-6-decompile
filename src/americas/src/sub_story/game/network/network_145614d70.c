#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145614d70.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

void sub_145614d70(struct s_145614d70_0 *a1)
{
    if (a1->f0x38_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x20_64, 0);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 15;
    a1->f0x20_8 = 0;
    if (a1->f0x18_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    return;
}
