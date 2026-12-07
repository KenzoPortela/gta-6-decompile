#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142089a10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/peds/peds_1424da900.h"
#include "americas/src/sub_story/game/peds/peds_1424da940.h"
#include "americas/src/sub_story/game/physics/physics_143c9a5a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/audio/audio_1451e71e0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4770.h"

int32_t sub_142089a10(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v4;
    struct s_142089a10_33 *v3;
    struct s_142089a10_34 *v5;
    struct s_142089a10_35 *v6;
    uint64_t v7;
    struct s_1413b13e0_0 *v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144eacc20(v2) != 0) {
        return 0;
    }
    local_38 = *(uint64_u *)(sub_144e59150(v2) + 16);
    if ((uint8_t)sub_144e591a0(&local_38) != 0) {
        return 0;
    }
    v3 = (struct s_142089a10_33 *)sub_1452efd90(a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v3->f0x20_8 != 0) {
        return v4;
    }
    v5 = (struct s_142089a10_34 *)v3->f0x28_64;
    v6 = (struct s_142089a10_35 *)v5->f0x48_64;
    if (v6 == NULL || v6->f0x0_32 == 0 || (v6->f0x28_8 & 1) != 0) {
        return v4;
    }
    if ((uint8_t)sub_144fdeb10(v5->f0x58_64) != 0) {
        sub_143c9a5a0(*(uint64_u *)&g_14ab56e30, &local_48, v1);
        return v4;
    }
    v7 = sub_1451e71e0(v5);
    if ((uint32_t)v7 == v5->f0x10_32) {
        return v4;
    }
    if ((uint8_t)sub_1424da940(v5->f0x48_64, (uint32_t)v7) == 0) {
        v8 = (struct s_1413b13e0_0 *)sub_1424da900(v5);
        if (v8 == NULL) {
            return v4;
        }
        sub_1413b13e0(v8, &local_48);
        local_28 = local_48;
        if ((uint8_t)sub_1454c4770(&local_28, 50.0f, 0) == 0) {
            return v4;
        }
    }
    sub_143c9a5a0(*(uint64_u *)&g_14ab56e30, &local_48, v1);
    return v4;
}
