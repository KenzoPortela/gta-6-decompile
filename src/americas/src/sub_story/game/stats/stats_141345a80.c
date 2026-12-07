#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141345a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ed0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a220.h"

void sub_141345a80(struct s_141345a80_0 *a1, struct s_141345a80_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_14333a220_3 *v3;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0x2010_64 != 0 && a1->f0x2018_64 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1404e2ed0(a2->f0x40_32) != 0), 1)) {
        sub_141345b50(a1, (void *)a2 + 32, a3); return;
    }
    if ((uint8_t)sub_1404e2f30(a2->f0x38_64) != 0) {
        sub_141345b50(a1, (void *)a2 + 32, a3); return;
    }
    v1 = a2->f0x5c_32;
    if (__builtin_expect(!!(v1 - 1 >= 0xfffffffe), 1)) {
        return;
    }
    v2 = sub_140b44d50(*(uint64_u *)&g_14a922bd8, v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14333a220_3 *)a2->f0x38_64;
    local_1c = *(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0);
    v4 = sub_142ec5fb0(v2 + 400, &local_1c);
    if (v4 == 0) {
        return;
    }
    local_20 = a2->f0x5c_32;
    sub_141345b50(a1, v4 + 32, &local_20);
    return;
}

void sub_141345b50(struct s_141345b50_0 *a1, void *a2, void *a3)
{
    if (a1->f0x2010_64 == 0 || a1->f0x2018_64 == 0) {
        *(uint128_u *)&a1->f0x2010_64 = *(uint128_u *)a2;
        a1->f0x2020_32 = *(uint32_u *)a3;
        return;
    }
    return;
}
