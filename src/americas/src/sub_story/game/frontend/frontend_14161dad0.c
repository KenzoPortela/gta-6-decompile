#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14161dad0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/vfx/vfx_1426d22a0.h"

void sub_14161dad0(struct s_14161dad0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t local_28;

    if ((a1->f0x58_8 & 1) == 0) {
        v1 = sub_14167ee90(a1->f0x64_32);
        v2 = a1->f0x40_32;
        v3 = a1->f0x20_64;
        local_28 = *(uint128_t *)((void *)a1 + 48);
        sub_1426d22a0(a1, v3, v1, a2, (void *)a1 + 16, (void *)a1 + 24, __unset(stack_38), __unset(stack_40), v2);
    }
    return;
}
