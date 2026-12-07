#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142079470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142079470(void *a1)
{
    uint64_t v1;
    struct s_142079470_34 *v2;
    struct s_142079470_35 *v3;
    int32_t v4;
    uint8_t v5;
    uint8_t local_228[104];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
        return 0;
    }
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_228[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_228[48] = 0;
    *(uint8_t *)&local_228[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab76ea8;
    *(uint64_u *)&local_228[88] = 0x20000006d;
    *(uint128_t *)&local_228[64] = 0;
    *(uint64_u *)&local_228[80] = 0;
    *(uint32_u *)&local_228[60] = 0x40000000;
    *(uint64_u *)&local_228[96] = v1;
    v2 = (struct s_142079470_34 *)sub_1452afc90(local_228);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142079470_35 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 30);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x20_32;
    v5 = 1;
    if (v4 < 156990570) {
        if (v4 == -1551541375 || v4 == -161733932) {
            return v5;
        }
    } else if (v4 == 156990570 || v4 == 899288626 || v4 == 1287875412) {
        return v5;
    }
    return 0;
}
