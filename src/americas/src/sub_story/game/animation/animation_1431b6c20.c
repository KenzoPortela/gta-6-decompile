#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b6c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/task/ai_140c40b10.h"
#include "americas/src/sub_story/game/animation/animation_1448e8be0.h"
#include "americas/src/sub_story/game/animation/animation_1448eceb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_1431b6c20(struct s_1431b6c20_0 *a1, struct class_1462e6510 *a2, uint64_t a3)
{
    struct s_1431b6c20_32 *v1;
    uint64_t v2, v7;
    struct s_144e05fa0_0 *v3;
    uint32_t v4;
    struct s_1431b6c20_33 *v5;
    int32_t v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    if (a1->f0x90_64 == 0) {
        return;
    }
    v1 = (struct s_1431b6c20_32 *)sub_1448e9490();
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        if (!((v1->f0x90_64 >> (v2 & 0x3f)) & 1)) goto continue_b6;
        v3 = (struct s_144e05fa0_0 *)class_1462e6510__vf21(a2);
        sub_1431b6d20(a1->f0xe0_64, &local_4c, (uint32_t)v2, v3);
        v4 = local_4c;
        if (v4 != 0) {
            sub_14016a100(&local_48, a2, v4);
            v5 = (struct s_1431b6c20_33 *)a1->f0x90_64;
            sub_1448f3960(&local_50, local_48, a3, v1, 1, 0);
            v6 = v5->f0x7d0_32;
            v7 = (uint64_t)local_50 | 0x1d3c96e900000000;
            v5->f0x7d0_32 = v6 + 1;
            *(uint64_u *)((void *)v5 + ((int64_t)v6 << 3) + 1792) = v7;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 != 26);
    return;
}

void sub_1431b6d20(struct s_1406a0e00_0 *a1, void *a2, uint32_t a3, struct s_144e05fa0_0 *a4)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_24[4];

    v1 = sub_1406a0e00(a1, a3);
    if ((uint32_t)v1 == -1) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    if ((uint32_t)v1 == (uint32_t)sub_144e05fa0(a4)) {
        v2 = 0xde7ecd51;
    } else if (a4 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(sub_144da1090(a4, (uint32_t)v1, local_24) + 28);
    }
    *(uint32_u *)a2 = v2;
    return;
}
