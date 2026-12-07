#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a95040.h"
#include "americas/src/sub_story/game/stats/stats_141aa8280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143a95080_0 *sub_143a95040(void)
{
    struct s_143a95080_0 *v1;

    v1 = (struct s_143a95080_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        sub_143a95080(v1);
    }
    return v1;
}

void sub_143a95070(uint64_t a1, struct s_143a95080_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a95080(a2); return;
}

struct s_143a95080_0 *sub_143a95080(struct s_143a95080_0 *a1)
{
    sub_141aa8280(a1);
    a1->f0x40_64 = 0x3f060a963f060a96;
    a1->f0x48_8 = 0;
    a1->f0x4c_64 = 0x3e8000003f000000;
    a1->f0x54_64 = 0x1013e800000;
    a1->f0x5c_8 = 0;
    a1->f0x60_64 = 0x40a000003f800000;
    a1->f0x68_32 = 0x3f19999a;
    return a1;
}
