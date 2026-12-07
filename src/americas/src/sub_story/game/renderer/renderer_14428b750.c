#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b750.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

uint64_t sub_14428b750(void *a1, struct s_14428b750_1 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    if ((uint8_t)sub_1450903f0(a2->f0x5c_32) == 0) {
        v1 = 0;
    } else {
        v2 = sub_14045af80(a1);
        v3 = sub_144f01ca0(a2);
        v4 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v3, *(uint128_u *)(v2 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v2, *(uint128_u *)(v3 + 16)));
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) == 0);
    }
    return v1;
}
