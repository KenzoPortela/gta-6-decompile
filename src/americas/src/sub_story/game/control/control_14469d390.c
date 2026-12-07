#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14469d390.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/scene/scene_145e6bfb0.h"

uint64_t sub_14469d390(struct s_14469d390_0 *a1)
{
    struct s_145e6bfb0_0 *v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_145e6bfb0_0 *)a1->f0x0_64;
    v2 = a1->f0x30_32;
    local_18 = *(uint128_t *)((void *)a1 + 32);
    local_28 = *(uint128_t *)((void *)a1 + 16);
    return sub_145e6bfb0(v1, *(uint32_u *)(a1->f0x8_64 + 156), &local_28, &local_18, v2);
}
