#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c2510.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"

void sub_1458c2510(uint64_t a1, struct s_1458c2520_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458c2520(a2); return;
}

struct s_1458c2520_0 *sub_1458c2520(struct s_1458c2520_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint64_u *)((void *)a1 + 4) = 0;
    *(uint64_u *)((void *)a1 + 12) = 0x40a0000040a00000;
    a1->f0x14_64 = 0x3dcccccd;
    return a1;
}
