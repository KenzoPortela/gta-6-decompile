#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418281b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/animation/animation_141828350.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1418281b0(uint32_t a1, void *a2)
{
    struct s_1418281b0_33 *v1;
    uint64_t v2, v3, v5, v6;
    uint32_t v4;
    uint8_t local_339;
    uint128_t local_338;
    uint64_t local_320;
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = (struct s_1418281b0_33 *)sub_141828350(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x247_8 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (a2 == NULL) {
        return 0;
    }
    local_339 = 1;
    local_338 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_338, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76f5c;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[32] = 8192;
    *(uint32_u *)&local_228[60] = 2;
    local_320 = (uint64_t)&g_1466dea50;
    v3 = (uint64_t)local_309 & 0xfffffffffffffff0;
    *(uint64_u *)&local_228[64] = v2;
    if (v3 != 0) {
        *(ptr_u *)v3 = &local_339;
        *(ptr_u *)(v3 + 8) = v1;
    }
    *(ptr_u *)&local_309[65] = (void *)sub_1426e0a70;
    *(ptr_u *)&local_309[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    sub_145024b40(local_248, &local_320);
    local_320 = (uint64_t)&g_1466dea50;
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | local_339;
    v5 = *(uint64_u *)&local_2a1[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_309[81];
    if (v6 == 0) {
        return v4;
    }
    ((fn_t)v6)(v3);
    return v4;
}
