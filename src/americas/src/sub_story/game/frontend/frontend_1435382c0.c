#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382c0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"

__regs_t sub_1435382c0(struct s_1435382c0_0 *a1, uint64_t a2, float a3)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2;

    v1 = (uint32_t)a2;
    v2 = *(int32_u *)(g_146758688 + (v1 << 2)) + (uint64_t)g_146758688;
    switch (v1) {
    case 0:
        a1->f0x2c_32 = as_u32(a3);
        return __regs(  v2,   xmm0);
    case 1:
        a1->f0x30_32 = as_u32(a3);
        return __regs(  v2,   xmm0);
    case 2:
        a1->f0x34_32 = as_u32(a3);
        return __regs(  v2,   xmm0);
    case 3:
        a1->f0x38_32 = as_u32(a3);
        return __regs(  v2,   xmm0);
    case 4:
        a1->f0x3c_32 = as_u32(a3);
        return __regs(  v2,   xmm0);
    default:
        __indirect_jump(__undef64(),   v2,   a1,   a2,   g_146758688,   r9,   r10,   r11);
    }
}
