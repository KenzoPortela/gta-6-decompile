#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14249fe20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14249fe20_0 *sub_14249fe20(struct s_14249fe20_0 *a1, struct s_14249fe20_1 *a2, uint32_t a3)
{
    struct s_1450caf90_0 *v1;
    struct s_1450caf90_0 *v2;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_258;
    uint8_t local_248[104];

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    v1 = (struct s_1450caf90_0 *)a2->f0x8_64;
    a1->f0x18_64 = (uint64_t)v1;
    if (v1 != NULL) {
        a1->f0x10_16 = (uint16_t)sub_1450caf90(v1, (void *)a1 + 24);
    }
    a1->f0x20_64 = a2->f0x10_64;
    v2 = (struct s_1450caf90_0 *)a2->f0x20_64;
    a1->f0x30_64 = (uint64_t)v2;
    if (v2 != NULL) {
        a1->f0x28_16 = (uint16_t)sub_1450caf90(v2, (void *)a1 + 48);
    }
    *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 40);
    a1->f0x48_32 = a3;
    a1->f0x4c_8 = 0;
    a1->f0x50_64 = 0;
    sub_1413b13e0(a2, &local_258);
    v3 = local_258;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v3;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)&g_14ab7764c;
    *(uint128_u *)&local_248[60] = 0;
    *(uint64_u *)&local_248[76] = 0;
    *(uint64_u *)&local_248[84] = 0x6d00000002;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_248[96] = v4;
    sub_145302dc0((void *)a1 + 80, sub_140ba5010(local_248));
    return a1;
}
