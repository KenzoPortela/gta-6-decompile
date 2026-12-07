#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14092d950.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/task/ai_14013e530.h"
#include "americas/src/sub_story/game/audio/audio_140274720.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_140861e30.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

int32_t sub_14092d950(uint8_t a1)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14a15224a != 1) {
        v1 = 0;
    } else {
        v1 = sub_14092d9f0();
        if ((a1 & (uint8_t)v1) == 1) {
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)ne1_256(or256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&g_14a15a5d0, (uint128_t)*(uint64_u *)&g_14a15a6c8, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&g_14a15a3e0, (uint128_t)*(uint64_u *)&g_14a15a4d8, 0, 2)), concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)&g_14a15a9b0, (uint128_t)*(uint64_u *)&g_14a15aaa8, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&g_14a15a7c0, (uint128_t)*(uint64_u *)&g_14a15a8b8, 0, 2))), v256(0, 0, 0, 0));
        }
    }
    return v1;
}

int32_t sub_14092d9f0(void)
{
    struct s_14092d9f0_32 *v1;

    if ((uint8_t)sub_14013e530() == 0) {
        return 0;
    }
    if ((uint8_t)sub_140861e30(0) == 0) {
        return 0;
    }
    if (0.0f >= *(float_u *)&g_14a1519f4) {
        return 0;
    }
    if ((uint8_t)sub_140274720() == 0) {
        if ((uint8_t)sub_143108bb0() == 0 && (*(uint8_t *)&g_14a210c64 & 1) == 0) {
            v1 = *(ptr_u *)&g_14a04ec10;
            return (uint32_t)(v1->f0xc_32 - v1->f0x10_32 > 19);
        }
    }
    return 0;
}
