#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ad2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1409ad2f0(void)
{
    sub_1409ad300();
    return 1;
}

void sub_1409ad300(void)
{
    sub_1409ad310(); return;
}

void sub_1409ad310(void)
{
    float v1;
    uint64_t v2, v3, v4;
    uint64_t local_310;
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_238[32];
    uint8_t local_218[72];

    sub_144f2b0e0(local_218);
    v1 = *(float_u *)&g_14ab563b0;
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(float_u *)&local_218[16] = v1;
    *(uint32_u *)&local_218[20] = !(0.0f >= v1);
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76e9c;
    *(uint64_u *)&local_218[56] = 0x20000006d;
    local_310 = (uint64_t)&g_1466dea50;
    *(ptr_u *)&local_2f9[65] = (void *)sub_143a20e60;
    *(uint128_t *)&local_218[32] = 0;
    *(ptr_u *)&local_2f9[73] = (void *)sub_140004380;
    *(uint64_u *)&local_218[48] = 0;
    *(uint32_u *)&local_218[28] = 0x20000000;
    *(ptr_u *)&local_2f9[81] = (void *)sub_140004380;
    *(uint128_u *)&local_291[65] = 0;
    *(uint64_u *)&local_291[81] = 0;
    *(uint64_u *)&local_218[64] = v2;
    sub_145024b40(local_238, &local_310);
    local_310 = (uint64_t)&g_1466dea50;
    v3 = *(uint64_u *)&local_291[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_291 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_2f9[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_2f9 & 0xfffffffffffffff0);
    }
    return;
}
