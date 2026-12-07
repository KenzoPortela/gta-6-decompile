#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426cecf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t class_146261810__vf21(uint64_t a1, struct s_1426cecf0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_144f3aef0(a2->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        v3 = sub_1450e52e0(v1 + 16, 24);
        if ((uint32_t)v3 != 0) {
            v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 24);
            if (__builtin_expect(!!((uint32_t)v4 < *(uint32_u *)&g_1477b43e4), 0)) {
                v2 = 0;
            }
        }
    }
    return v2;
}

int8_t class_146261810__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b43a8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b43ac;
    return 1;
}

uint128_t class_146261810__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b438c, *(float_u *)&g_1477b4394);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}
