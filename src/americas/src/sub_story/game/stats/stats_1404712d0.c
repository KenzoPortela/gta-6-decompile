#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404712d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f330.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/peds/peds_1452989c0.h"

int32_t sub_1404712d0(struct s_1404712d0_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1452989c0(a1, 0, 0);
    if (v1 == -1) {
        v2 = 0;
    } else {
        sub_140471310((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1 + a1->f0x8_64);
        v2 = 1;
    }
    return v2;
}

void sub_140471310(struct s_140471330_0 *a1)
{
    uint8_t local_1;

    local_1 = 2;
    sub_140471330(a1, &local_1);
    return;
}
