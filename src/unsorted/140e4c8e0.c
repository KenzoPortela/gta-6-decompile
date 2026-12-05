#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e4c8e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140575b40.h"
#include "unsorted/141b952e0.h"
#include "unsorted/1428cd220.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14571b4e0.h"

uint64_t sub_140e4c8e0(uint64_t a1)
{
    sub_140e4c910();
    return sub_140575b40(&g_147a0b210, a1);
}

void sub_140e4c910(void)
{
    uint8_t local_18[16];

    if (*(int32_u *)&g_147a0b238 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147a0b238);
        if (*(uint32_u *)&g_147a0b238 == -1) {
            sub_14571b4e0(local_18);
            sub_141b952e0(&g_147a0b210, local_18);
            atexit(sub_1428ce650);
            sub_1455db934(&g_147a0b238); return;
        }
    }
    return;
}
