#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142067a30.h"
#include "americas/src/sub_story/game/audio/audio_1403e0260.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/scene/scene_14129a0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14129a2e0.h"
#include "americas/src/sub_story/game/stats/stats_1414e9e90.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"

struct s_142067a30_0 *sub_142067a30(struct s_142067a30_0 *a1, struct s_142067a30_1 *a2, float a3, float a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0xffffffff00000000;
    a1->f0x30_64 = 0xffffffff00000000;
    sub_1414e9e90(a2, local_b8);
    sub_1406b8080(a2, local_78);
    sub_1406b7e20(a2, &local_98);
    local_88 = local_98 ^ u128(0x8000000080000000, 0x8000000080000000);
    v1 = a2->f0x160_64;
    sub_1406b7ae0(a2, &local_a0);
    sub_1453752a0(a2, &local_a8);
    sub_14129a2e0(a1, local_a8, local_a0, v1, a3, a4, &local_88, local_78, local_b8, 0, a5, a6, 1);
    return a1;
}
