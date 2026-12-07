#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142950bc0.h"
#include "americas/src/sub_story/game/task/ai_140e4fa50.h"
#include "americas/src/sub_story/game/network/network_141a4f760.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6de0.h"

void sub_142950bc0(struct s_142950bc0_0 *a1, void *a2, float a3)
{
    float v1, v2;
    uint8_t local_58[32];

    v1 = (float)(int64_t)(uint64_t)*(uint32_u *)a1->f0x80_64;
    v2 = as_f32((uint32_t)sub_141fb6de0(a1->f0xcc_8)) * v1 / a3;
    if (!(0.0f >= v2)) {
        *(v256_u *)local_58 = *(v256_u *)a2;
        sub_141a4f760(a1, local_58, v2);
    }
    return;
}
