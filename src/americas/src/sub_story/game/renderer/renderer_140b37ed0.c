#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b37ed0.h"

__regs_t sub_140b37ed0(uint64_t a1, uint64_t a2)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2;

    v1 = (uint32_t)a2;
    v2 = *(int32_u *)(g_146754430 + (v1 << 2)) + (uint64_t)g_146754430;
    switch (v1) {
    case 0:
        break;
    case 1:
        return __regs(  a1 + 672,   xmm0);
    case 2:
        return __regs(  a1 + 1344,   xmm0);
    case 3:
        return __regs(  a1 + 1792,   xmm0);
    case 4:
        return __regs(  a1 + 2240,   xmm0);
    case 5:
        return __regs(  a1 + 2384,   xmm0);
    case 6:
        return __regs(  a1 + 2640,   xmm0);
    case 7:
        return __regs(  a1 + 2800,   xmm0);
    case 8:
        a1 = a1 + 2976;
        break;
    default:
        __indirect_jump(__undef64(),   a1,   v2,   a2,   g_146754430,   r9,   r10,   r11);
    }
    return __regs(  a1,   xmm0);
}
