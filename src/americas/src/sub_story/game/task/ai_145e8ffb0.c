#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e8ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"

void sub_145e8ffb0(void *a1, uint32_t a2)
{
    struct s_141a978c0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_141a978c0_0 *)sub_141a0d960(&local_18);
    if (((a2 > 3) | (v1 == NULL)) == 0) {
        sub_141a978c0(v1, 1, a2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
    }
    return;
}
