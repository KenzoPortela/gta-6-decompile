#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087ec40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/camera/camera_1453ebea0.h"

int8_t sub_14087ec40(void)
{
    sub_14087ec50();
    return 1;
}

void sub_14087ec50(void)
{
    void *v1;
    uint128_t local_118;
    uint64_t local_108;
    uint8_t local_f0[216];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        *(ptr_u *)&local_f0[16] = (void *)&g_14652cdc0;
        *(uint128_u *)&local_f0[24] = 0;
        *(ptr_u *)&local_f0[48] = (void *)&g_14652cdc0;
        *(uint128_u *)&local_f0[56] = 0;
        *(ptr_u *)&local_f0[80] = (void *)&g_14652cdc0;
        *(uint128_u *)&local_f0[88] = 0;
        *(ptr_u *)&local_f0[112] = (void *)&g_14652cdc0;
        *(uint128_u *)&local_f0[120] = 0;
        *(ptr_u *)&local_f0[144] = (void *)&g_14652cdc0;
        *(uint128_u *)&local_f0[152] = 0;
        *(ptr_u *)&local_f0[176] = (void *)&g_14652cdc0;
        *(uint64_u *)&local_f0[208] = 0;
        *(uint128_u *)&local_f0[184] = 0;
        sub_144f41620(local_f0);
        local_118 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_118, &local_108);
        *(uint32_u *)&g_14a951518 = (uint32_t)sub_140047380(local_f0, local_108);
    }
    if (__builtin_expect(!!((uint8_t)sub_14087ed30() != 0), 0)) {
        sub_1453ebea0(&g_14a951520); return;
    }
    return;
}

int8_t sub_14087ed30(void)
{
    return (*(uint64_u *)&g_14a951550 != 0) | (*(uint16_u *)&g_14a951530 != 0);
}
