#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145ea7110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145ea7110_0 *sub_145ea7110(struct s_145ea7110_0 *a1, struct s_145072400_1 *a2, uint32_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)a6;
    v2 = (void *)a5;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_145072400((void *)a1 + 16, a2);
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x5c_32 = as_u32(a4);
    a1->f0x60_32 = as_u32(a4);
    a1->f0x64_32 = 0x3f800000;
    a1->f0x68_32 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        a1->f0x70_64 = 0;
    }
    a1->f0x70_64 = *(uint64_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0x78_64 = 0;
    }
    a1->f0x78_64 = *(uint64_u *)v1;
    a1->f0x80_64 = 0xffffffff00000000;
    a1->f0x88_32 = 0x10000;
    a1->f0x90_64 = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb0_32 = 0xbf800000;
    if (a1->f0x70_64 == 0) {
        a1->f0x70_64 = 1;
    }
    return a1;
}
