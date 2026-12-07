#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140434bc0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_14526aca0.h"

__regs_t sub_14526ac10(struct s_14526ac10_0 *a1)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2;

    v1 = (a1->f0x10_32 >> 2) & 3;
    v2 = *(int32_u *)(g_14674c684 + (v1 << 2)) + (uint64_t)g_14674c684;
    switch (v1) {
    case 0:
        if (a1->f0x28_64 != 0) {
            return __tailcall(((int32_t (*)(FD_ANYARGS))sub_14526ac60)((void *)a1 + 40, 132));
        }
        break;
    case 1:
        if (a1->f0x28_64 != 0) {
            return __tailcall(((int32_t (*)(FD_ANYARGS))sub_14526aca0)((void *)a1 + 40, 132));
        }
        break;
    case 2:
        if (a1->f0x28_64 != 0) {
            return __tailcall(((int32_t (*)(FD_ANYARGS))sub_140434bc0)((void *)a1 + 40, 132));
        }
        break;
    case 3:
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   g_14674c684,   r8,   r9,   r10,   r11);
    }
    return __regs(  0,   xmm0);
}
