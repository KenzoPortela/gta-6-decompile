#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d63f0.h"
#include "americas/src/sub_story/game/stats/stats_1406d7320.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/stats/stats_1428668d0.h"

int32_t sub_1457d63f0(uint64_t a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_1457d6440() != 0), 0)) {
        if ((uint8_t)sub_1428668d0(a1 & 0xfffffffffffffff0) != 0) {
            v2 = sub_1406d7320(a2);
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 > *(uint32_u *)(*(uint64_u *)&g_14a4b9c50 + 256));
        }
    }
    return v1;
}

int8_t sub_1457d6440(void)
{
    return (*(uint8_t *)(*(uint64_u *)&g_14a4b9c50 + 930) & 4) >> 2;
}
