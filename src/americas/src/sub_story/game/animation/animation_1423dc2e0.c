#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dc2e0.h"

uint64_t sub_1423dc2e0(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    VCALL(a1, 12)(a1, &local_38, local_48);
    v1 = VCALL(a1, 14)(a1, &local_58);
    *(uint128_t *)a2 = v_fsub32x4(local_38, local_58);
    *(uint64_u *)a2 = 0;
    return v1;
}
