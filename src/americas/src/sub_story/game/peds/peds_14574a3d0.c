#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14574a3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14574a3d0(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    struct s_14574a3d0_34 *v3;
    struct s_14574a3d0_35 *v4;
    uint32_t v5;
    uint8_t v6;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    v1 = *(uint128_t *)a1;
    if (sub_144dd7510(a2) == 0) {
        return 0;
    }
    local_248 = v1;
    sub_144dc3790(&local_248, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76ea8;
    *(uint64_u *)&local_218[56] = 0x20000006d;
    *(uint128_t *)&local_218[32] = 0;
    *(uint64_u *)&local_218[48] = 0;
    *(uint32_u *)&local_218[28] = 0x40000000;
    *(uint64_u *)&local_218[64] = v2;
    v3 = (struct s_14574a3d0_34 *)sub_140ba5010(local_238);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14574a3d0_35 *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 30);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x20_32;
    v6 = 1;
    if (v5 == 0xd5a25a28 || v5 == 0x3da6786c) {
        return v6;
    }
    if (v5 == 0x5c8bc9a8) {
        return v6;
    }
    return 0;
}
