#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b7dd00.h"

__regs_t sub_143b7dd00(uint64_t a1, uint32_t a2)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v4;

    v1 = a2 - 1;
    v2 = (uint32_t)a1;
    v3 = *(int32_u *)(g_146759f08 + (v1 << 2)) + (uint64_t)g_146759f08;
    switch (v1) {
    case 0:
        v4 = ((uint32_t)a1 & 8) >> 3;
        break;
    case 1:
        v4 = ((uint32_t)a1 & 2) >> 1;
        break;
    case 2:
        v4 = ((uint32_t)a1 & 4) >> 2;
        break;
    case 3: case 4:
        v4 = (v2 & 0xffffffffffffff00) | ((uint8_t)a1 & 1);
        break;
    case 5: case 6:
        v4 = (v2 & 0xffffffffffffff00) | 1;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   v3,   g_146759f08,   r9,   r10,   r11);
    }
    return __regs(  v4,   xmm0);
}
