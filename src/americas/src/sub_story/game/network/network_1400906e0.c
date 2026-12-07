#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400906e0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16e40.h"

int32_t sub_1400906e0(struct s_1400906e0_0 *a1, void *a2)
{
    struct s_1400906e0_32 *v1;
    struct s_1400906e0_33 *v2;
    uint64_t v3;
    uint32_t v4, v6;
    void *v5;
    uint128_t local_10;

    v1 = (struct s_1400906e0_32 *)a1->f0x0_64;
    v2 = (struct s_1400906e0_33 *)a1->f0x8_64;
    v3 = v2->f0x0_64;
    v4 = v2->f0x30_32;
    v5 = (void *)v1->f0x0_64;
    v6 = v1->f0x30_32;
    local_10 = *(uint128_u *)((void *)a1 + 16);
    return sub_144f16e40(a2, v5, v6, v3, v4, __unset(stack_30), __unset(stack_38));
}
