#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9100.h"
#include "americas/src/sub_story/game/peds/peds_1415835a0.h"

void sub_141fa9100(uint64_t a1, struct s_141fa9100_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    *(uint128_u *)((void *)a2 + 56) = 0;
    a2->f0x48_64 = 0xffffffff00000000;
    sub_1415835a0(a2); return;
}
