#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b7b0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

uint64_t sub_14428b7b0(struct s_14428b7b0_0 *a1, struct s_14428b7b0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_1450903f0(a1->f0x5c_32) != 0) {
        if ((uint8_t)sub_14508bf20(*(uint64_u *)(a2->f0xb0_64 + 760), a2->f0xb8_32) != 0) {
            v1 = sub_144f01ca0(a1);
            v2 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)(v1 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v1, *(uint128_u *)((void *)a2 + 16)));
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
        }
    }
    return 0;
}
