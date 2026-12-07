#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"

int8_t sub_1450865c0(struct s_1450865c0_0 *a1)
{
    uint64_t v1, v5, v7;
    struct s_1450865c0_32 *v2;
    uint8_t v3;
    struct s_144dd3390_0 *v4;
    struct s_144dd3390_0 *v6;
    uint128_t local_38;

    v1 = sub_144dd33e0(a1->f0x0_64, a1->f0x8_64, 5, 2);
    v2 = (struct s_1450865c0_32 *)a1->f0x0_64;
    if ((uint8_t)v1 != 0) {
        v3 = v2 != NULL;
    } else {
        v3 = 0;
    }
    if (v3 == 0) {
        return v2 != NULL;
    }
    *(uint128_u *)a1 = 0;
    local_38 = 0;
    v4 = (struct s_144dd3390_0 *)sub_144ddb100(2);
    if ((uint8_t)sub_144ffdf80(v4, v2->f0x8_32, &local_38) == 0) {
        return a1->f0x0_64 != 0;
    }
    v5 = sub_140652660(&local_38, __noarg, __noarg);
    v6 = (struct s_144dd3390_0 *)sub_144ddb100(2);
    if ((uint8_t)v5 == 0) {
        v7 = v2->f0x10_32;
    } else {
        v7 = v2->f0xc_32;
    }
    if ((uint8_t)sub_144ffdf80(v6, v7, a1) != 0) {
        sub_1450865c0(a1);
    }
    return a1->f0x0_64 != 0;
}
