#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1409cb1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_1409cb1a0(void)
{
    float v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(float_u *)(*(uint8_t *)&g_14a9228f0 == 0 ? ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? (uint64_t)&g_14ab4a0a8 : (uint64_t)&g_14ab4b768) : (uint64_t)&g_14a9228f4);
    return ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x41400000, as_u32(f32_min_x86(12.0f, v1)), 0, 32);
}
