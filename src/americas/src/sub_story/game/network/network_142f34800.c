#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f34800.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_1409ab4a0.h"

int8_t sub_142f34800(struct s_142f34800_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t local_28;
    uint32_t local_10;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        local_10 = 0x3fffff;
        local_28 = 0;
        if ((uint8_t)sub_1409ab4a0(1, v1, 0xffffffff, &local_10, __unset(stack_28), __unset(stack_30)) != 0) {
            v2 = local_10;
            a1->f0x1c_32 = v2;
            v3 = sub_1409a8cc0(v2, a1);
            if ((uint8_t)v3 != 0) {
                sub_1409a8d00(a1);
                return 1;
            }
        }
    }
    return 0;
}
