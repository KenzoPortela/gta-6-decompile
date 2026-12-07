#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7640.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"

__regs_t sub_1400f7640(struct s_1400f7640_0 *a1)
{
    uint64_t rsi;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3;
    uint8_t v4;
    uint64_t local_8;

    local_8 = rsi;
    v1 = (a1->f0x10_32 >> 2) & 3;
    v2 = *(int32_u *)(g_14674c6a4 + (v1 << 2)) + (uint64_t)g_14674c6a4;
    switch (v1) {
    case 0:
        if (a1->f0x28_64 == 0) {
            return __regs(  v2,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_144de8220)((void *)a1 + 40,   &xmm0,   &v3);
        break;
    case 1:
        if (a1->f0x28_64 == 0) {
            return __regs(  v2,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_140018d40)((void *)a1 + 40,   &xmm0,   &v3);
        break;
    case 2:
        if (a1->f0x28_64 == 0) {
            return __regs(  v2,   xmm0);
        }
        ((void (*)(FD_ANYARGS))sub_140018d70)((void *)a1 + 40,   &xmm0,   &v3);
        break;
    case 3:
        return __regs(  v2,   xmm0);
    default:
        __indirect_jump(__undef64(),   v2,   g_14674c6a4,   rdx,   a1,   r8,   r9,   r10,   r11);
    }
    v4 = (a1->f0x10_8 & 0xfc) | 2;
    a1->f0x10_8 = v4;
    return __regs(  (v3 & 0xffffffffffffff00) | v4,   xmm0);
}
