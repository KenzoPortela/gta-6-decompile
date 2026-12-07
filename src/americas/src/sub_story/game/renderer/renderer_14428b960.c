#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b960.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b750.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

uint64_t sub_14428b960(struct s_14428b960_0 *a1, struct s_14428b960_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((uint8_t)sub_1450903f0(a1->f0x5c_32) != 0) {
        if ((uint8_t)sub_1450903f0(a2->f0x5c_32) != 0) {
            v1 = sub_144f01ca0(a1);
            v2 = sub_144f01ca0(a2);
            v3 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v2, *(uint128_u *)(v1 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v1, *(uint128_u *)(v2 + 16)));
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
        }
    }
    return 0;
}
