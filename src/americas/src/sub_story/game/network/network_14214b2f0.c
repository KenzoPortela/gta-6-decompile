#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214b2f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_140c41490.h"

int32_t sub_14214b2f0(void *a1, struct s_14214b2f0_1 *a2)
{
    struct s_140c415a0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_140c415a0_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    return sub_140c415a0(v1, &local_18);
}
