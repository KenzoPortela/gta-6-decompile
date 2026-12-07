#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411550a0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"

__regs_t sub_1411550a0(struct s_1411550a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v4;
    int32_t v3, v7;
    uint32_t v5, v6;

    if (a1 == NULL) {
        return __regs(  0,   xmm0);
    }
    v1 = (uint8_t)a2;
    v2 = *(int32_u *)(g_14675ae84 + (v1 << 2)) + (uint64_t)g_14675ae84;
    switch (v1) {
    case 0:
        v3 = 462;
        v4 = 555;
        break;
    case 1:
        v5 = a1->f0xd0_32;
        if (__builtin_expect(!!((v5 & 0x7ff) != 1), 0)) {
            v6 = (int32_t)(v5 << 21) >> 21;
            if (v6 != 141 && v6 != 13) {
                v3 = 577;
                v4 = 585;
                break;
            }
        }
        v3 = 0xffffffff;
        v4 = 586;
        break;
    case 2:
        v3 = 575;
        v4 = 576;
        break;
    case 3:
        v3 = 556;
        v4 = 574;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   a2,   g_14675ae84,   r9,   r10,   r11);
    }
    v7 = (int32_t)(a1->f0xd0_32 << 21) >> 21;
    return __regs(  (v4 & 0xffffffffffffff00) | ((v7 <= (int32_t)v4) & (v7 >= v3)),   xmm0);
}
