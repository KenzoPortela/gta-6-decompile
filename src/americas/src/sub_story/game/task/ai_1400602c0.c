#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"

void sub_1400602c0(uint32_t a1)
{
    if (a1 > 57) {
        return;
    }
    sub_1400602e0(g_149165b98 + (uint64_t)a1 * 2368); return;
}

__regs_t sub_1400602e0(struct s_1400602e0_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_144e3ee00(a1->f0x29c_32);
    if ((uint8_t)v1 != 0) {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_1402e7220)(a1->f0x29c_32, a1->f0x2a0_64,   &xmm0);
        if (v1 != 0) {
            return __tailcall(sub_140060330(a1->f0x8_64, v1));
        }
    }
    return __regs(  v1,   xmm0);
}

void sub_140060330(struct s_140060330_0 *a1, uint64_t a2)
{
    a1->f0x1a0_64 = a2;
    return;
}
