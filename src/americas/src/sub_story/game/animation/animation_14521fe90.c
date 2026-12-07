#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521fe90.h"

void *sub_14521fe90(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 1040);
    if (v1 == -1) {
        *(uint64_u *)&g_147641260 = 0x3f800000;
        *(uint64_u *)((void *)&g_147641260 + 8) = 0;
        *(uint64_u *)&g_147641270 = 0x3f80000000000000;
        *(uint64_u *)((void *)&g_147641270 + 8) = 0;
        *(uint64_u *)&g_147641280 = 0;
        *(uint64_u *)((void *)&g_147641280 + 8) = 0x3f800000;
        *(uint128_t *)&g_147641290 = 0;
        return (void *)&g_147641260;
    }
    return a1 + (uint64_t)v1 * 144 + 48;
}
