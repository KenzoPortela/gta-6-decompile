#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

__regs_t sub_14290b170(uint64_t a1, uint64_t a2)
{
    uint128_t xmm0;
    uint64_t rax;
    struct s_14249d0f0_1 *v1;
    void *v2;

    if (*(uint64_u *)&g_147b98478 == 0) {
        return __regs(  rax,   xmm0);
    }
    rax = ((int8_t (*)(FD_ANYARGS))sub_141fb4e30)(  &xmm0);
    if ((uint8_t)rax != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_14249d0f0(1, v1, 0x89fa3b68);
        v2 = *(ptr_u *)&g_147b98478;
        VCALL(v2, 7)(v2, a1, a2);
        return __tailcall(sub_14249d1a0(v1, 0x89fa3b68));
    }
    return __regs(  rax,   xmm0);
}
