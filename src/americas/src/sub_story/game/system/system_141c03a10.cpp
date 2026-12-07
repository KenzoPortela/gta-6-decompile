#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c03a10.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/network/network_145efb3e0.h"

int32_t sub_141c03a10(uint64_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_b0[16];
    uint128_t local_98;
    uint8_t local_88[48];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_b0))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_b0[8]) == 0) {
        v1 = 0;
    } else {
        sub_140e2db90(((struct s_140e2db90_0 *)(local_88)));
        v1 = sub_140e2dbe0(((struct class_14670d520 *)(local_b0)), a2, 0, ((struct s_140e2dbe0_3 *)(local_88)), 0, 1);
        if ((uint32_t)v1 == 1) {
            *(uint128_t *)a3 = *(uint128_t *)local_88;
            local_98 = *(uint128_t *)&local_88[32];
            ((__regs_t (*)(FD_ANYARGS))sub_145efb3e0)(&local_98, a4,   &v2);
            *(uint128_t *)(((char *)(a3)) + 16) = v2;
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}
