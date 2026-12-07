#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f58ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/scene/scene_140986760.h"
#include "americas/src/sub_story/game/system/system_140b06dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29910.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"

void sub_140f58ca0(struct s_140d29910_0 *a1, struct s_140f58cc0_1 *a2)
{
    if (a2 == NULL) {
        sub_140d29910(a1, 1); return;
    }
    sub_140f58cc0(a1, a2); return;
}

int32_t sub_140f58cc0(struct s_140f58cc0_0 *a1, struct s_140f58cc0_1 *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    uint16_t v3;
    uint32_t local_14;

    if (a1->f0xc98_32 != 0) {
        v1 = atomic_add32((uint64_t)&g_14a151a50, 1);
        a1->f0xc98_64 = 0;
        sub_140986760((void *)a1 + 2384, a1);
        a1->f0xc7c_32 = 0;
        v2 = *(uint64_u *)(a2->f0x20_64 + 248) + 2268;
        v3 = atomic_add16(v2, 1);
    }
    sub_14532f100(&local_14, a2);
    v4 = local_14;
    a1->f0xc58_32 = v4;
    v5 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffef);
    v6 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffdf);
    return v4;
}
