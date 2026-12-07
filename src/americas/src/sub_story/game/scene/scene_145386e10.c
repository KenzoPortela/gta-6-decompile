#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145386e10.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d1230.h"

void sub_145386e10(int32_t a1, void *a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)a1 << 2)) * 752;
    if (*(uint32_u *)(g_1484be240 + v1) == 3) {
        v2 = *(uint32_u *)(g_1484be244 + v1);
    } else {
        v2 = 0x3f800000;
    }
    *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)(g_1484be280 + v1), insert128(v2, as_u32(as_f32((uint32_t)v2) / (float)(int32_t)(uint32_t)*(uint16_u *)(g_1484be358 + v1)), 0, 32), 0, 1, 2, 4);
    return;
}
