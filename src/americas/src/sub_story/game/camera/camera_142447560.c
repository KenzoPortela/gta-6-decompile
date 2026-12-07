#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142447560.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"

__regs_t sub_142447560(struct s_142447560_0 *a1, struct s_142447560_1 *a2, uint64_t a3)
{
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v4;

    v1 = (uint32_t)a3;
    v2 = *(int32_u *)(g_14674e058 + (v1 << 2)) + (uint64_t)g_14674e058;
    switch (v1) {
    case 0:
        return __regs(  a2->f0x0_64,   xmm0);
    case 1:
        return __regs(  ((uint64_t)a2->f0x6_8 << 56) | (((uint64_t)a2->f0x5_8 << 48) | (((uint64_t)a2->f0x4_8 << 40) | (((uint64_t)a2->f0x3_8 << 32) | (((uint32_t)a2->f0x2_8 << 24) | (((uint32_t)a2->f0x1_8 << 16) | (((uint32_t)a2->f0x0_8 << 8) | (uint64_t)a1->f0x0_8)))))),   xmm0);
    case 2:
        v3 = a2->f0x5_8;
        v4 = ((uint64_t)a2->f0x4_8 << 48) | (((uint64_t)a2->f0x3_8 << 40) | (((uint64_t)a2->f0x2_8 << 32) | (((uint32_t)a2->f0x1_8 << 24) | (((uint32_t)a2->f0x0_8 << 16) | (uint64_t)a1->f0x0_16))));
        break;
    case 3:
        v3 = a2->f0x4_8;
        v4 = ((uint64_t)a2->f0x3_8 << 48) | (((uint64_t)a2->f0x2_8 << 40) | (((uint64_t)a2->f0x1_8 << 32) | (((uint32_t)a2->f0x0_8 << 24) | (((uint32_t)a1->f0x2_8 << 16) | (uint64_t)a1->f0x0_16))));
        break;
    case 4:
        v3 = a2->f0x3_8;
        v4 = ((uint64_t)a2->f0x2_8 << 48) | (((uint64_t)a2->f0x1_8 << 40) | (((uint64_t)a2->f0x0_8 << 32) | a1->f0x0_32));
        break;
    case 5:
        v3 = a2->f0x2_8;
        v4 = ((uint64_t)a2->f0x1_8 << 48) | (((uint64_t)a2->f0x0_8 << 40) | (((uint64_t)a1->f0x4_8 << 32) | a1->f0x0_32));
        break;
    case 6:
        v3 = a2->f0x1_8;
        v4 = ((uint64_t)a2->f0x0_8 << 48) | (((uint64_t)a1->f0x5_8 << 40) | (((uint64_t)a1->f0x4_8 << 32) | a1->f0x0_32));
        break;
    case 7:
        v3 = a2->f0x0_8;
        v4 = ((uint64_t)a1->f0x6_8 << 48) | (((uint64_t)a1->f0x5_8 << 40) | (((uint64_t)a1->f0x4_8 << 32) | a1->f0x0_32));
        break;
    case 8:
        return __regs(  a1->f0x0_64,   xmm0);
    default:
        __indirect_jump(__undef64(),   v2,   a1,   a2,   a3,   g_14674e058,   r10,   r11);
    }
    return __regs(  (v3 << 56) | v4,   xmm0);
}
