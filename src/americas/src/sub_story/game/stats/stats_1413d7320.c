#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413d7320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091900.h"

void sub_1413d7320(struct s_1413d7330_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_1413d7330(a1, a2, a3 << 3); return;
}

void sub_1413d7330(struct s_1413d7330_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_141091900(a1);
    a1->f0x0_64 = a2;
    a1->f0x14_32 = a3;
    a1->f0x10_32 = 0;
    a1->f0x24_8 = 1;
    return;
}
