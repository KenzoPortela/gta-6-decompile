#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"

__regs_t sub_144ed0ab0(int32_t a1)
{
    uint128_t xmm0;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return __regs(  *(uint32_u *)&g_14abbef40,   xmm0);
    }
    if (__builtin_expect(!!(a1 != 1), 0)) {
        v1 = a1;
        __indirect_jump(*(uint64_u *)(g_1466c8470 + (v1 << 3)),   v1,   g_1466c8470,   rdx,   r8,   r9,   r10,   r11);
    }
    return __regs(  *(uint32_u *)&g_14a958358,   xmm0);
}
