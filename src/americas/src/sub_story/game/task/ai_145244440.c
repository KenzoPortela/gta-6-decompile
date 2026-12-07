#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145244440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_145244440(uint128_t a1)
{
    uint128_t v1, v2;

    if (*(int32_u *)&g_14a02cefc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a02cefc);
        if (*(uint32_u *)&g_14a02cefc == -1) {
            *(uint32_u *)&g_14a02cef8 = 0xc0dd0c55;
            sub_1455db934(&g_14a02cefc);
        }
    }
    v1 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = (uint128_t)*(uint32_u *)&g_14a02cef8 ^ u128(0x8000000080000000, 0x8000000080000000);
    return ~insert128(v1, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)a1)) <= 1e-6f), 0, 32) & insert128(v2, as_u32(as_f32((uint32_t)v2) / as_f32((uint32_t)a1)), 0, 32);
}
