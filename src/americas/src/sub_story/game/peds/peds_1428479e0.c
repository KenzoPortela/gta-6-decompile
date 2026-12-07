#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428479e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/network/network_1406b6000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/task/ai_141faf2c0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f8100.h"

int32_t sub_1428479e0(uint32_t a1)
{
    struct s_1428479e0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v7;
    struct s_1414ddc10_0 *v4;
    struct s_140b4b2c0_1 *v6;
    int16_t v8;
    uint128_t local_138;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint8_t local_e8[64];

    v1 = (struct s_1428479e0_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_64;
    if (v2 == 0) {
        v3 = v1->f0x10_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (struct s_1414ddc10_0 *)sub_1406dfd70(v3);
        if (v4 == NULL) {
            return 0;
        }
        sub_1407cdb40(local_e8);
        *(uint64_u *)&local_e8[56] = sub_141faf2c0(v1->f0xa0_32);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        sub_1406b6000(v4, &local_10c, local_108, local_e8);
        v5 = local_10c;
        if ((~v5 & 0x3fffff) != 0) {
            v6 = (struct s_140b4b2c0_1 *)sub_144e929d0(v5);
        } else {
            v6 = NULL;
        }
    } else {
        v6 = (struct s_140b4b2c0_1 *)sub_1400bf810(v2, local_e8, 0);
    }
    if (v6 == NULL) {
        v7 = 0;
    } else {
        *(uint64_u *)local_e8 = 16;
        local_138 = 0;
        sub_140b4b2c0(local_108, v6, 0, local_e8, local_e8, v1, __unset(stack_38), __unset(stack_40), 0, 0);
        v8 = (uint16_t)sub_1450f8100(*(uint32_u *)local_108);
        if (v8 == -1) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1490999a0 + ((uint64_t)(uint32_t)v8 << 3)) + 24);
        }
    }
    return v7;
}
