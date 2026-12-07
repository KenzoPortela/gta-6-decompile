#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1efb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

uint64_t sub_140b1efb0(void *a1)
{
    return sub_140b1efc0(a1);
}

uint64_t sub_140b1efc0(void *a1)
{
    struct s_140b1efc0_32 *v1;
    uint64_t v2;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140b1efc0_32 *)VCALL(a1, 5)(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_140b1efc0_32 *)VCALL(a1, 4)(a1);
        if (v1->f0x10_64 == 0) {
            sub_140b60ab0(&local_28);
            local_38 = local_28;
            sub_145335670(&local_38, &local_40);
            v2 = local_40;
            v1->f0x10_64 = v2;
            v1 = (struct s_140b1efc0_32 *)v2;
        }
    }
    return (uint64_t)v1;
}
