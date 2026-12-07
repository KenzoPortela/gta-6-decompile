#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14092e890(void)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(sub_144f2b4a0() + 256))) & 7) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14092e8d0();
        v1 = (uint32_t)v2 != 0;
    }
    return v1;
}

int32_t sub_14092e8d0(void)
{
    uint32_t v1;
    uint128_t v2, v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0), 0)) {
        v1 = *(uint32_u *)&g_14898228c;
    } else {
        v2 = *(uint128_u *)&g_148d33840;
        v3 = v_add32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v1 = v_add32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    }
    return v1;
}
