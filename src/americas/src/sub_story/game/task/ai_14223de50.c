#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223de50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/task/ai_14223d9a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

int8_t sub_14223de50(struct s_14501bc50_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = (uint8_t)sub_1452d2970(sub_14501bc50(a1), 0, 0.5f, v1) ^ 1;
    return v2;
}

int8_t sub_14223de80(struct s_14223de80_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14223de80_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14223de80_32 *)local_10;
        }
    }
    v5 = sub_14223de50(v2->f0x38_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}
