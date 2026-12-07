#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d66390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140d66390(void *a1, uint32_t a2, struct s_140d66390_2 *a3)
{
    uint64_t v1, v3, v4;
    float v2;
    bool v5;
    uint8_t local_2a8[36];
    uint8_t local_284[12];
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[72];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)local_284 = 0;
        *(uint32_u *)&local_284[8] = 0;
    }
    v1 = (uint64_t)local_2a8 + ((uint64_t)(a2 >> 5) << 2) + 36;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    local_278 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_278, local_228);
    v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1, local_228)) * 0.25f;
    v3 = sub_144efb370(a3->f0x9c_32);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(float_u *)&local_228[16] = v2;
    *(uint32_u *)&local_228[20] = !(0.0f >= v2);
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (uint32_t)v3;
    }
    v4 = *(uint64_u *)&g_14ab773d0;
    *(uint64_u *)&local_228[56] = 0x20000006d;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[44] = 4096;
    *(uint64_u *)&local_228[64] = v4;
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    v5 = sub_145289540(local_248, local_284, (uint8_t)v3, local_268) != 0;
    return v5;
}
