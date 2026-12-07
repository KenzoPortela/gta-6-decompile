#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f5040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"

void sub_1400f5040(struct s_1400f5040_0 *a1, struct s_1400f5090_0 *a2, void *a3)
{
    uint128_t xmm1;
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    local_18 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 176), insert128(xmm1, as_u32((float)(int32_t)a1->f0xc0_32), 0, 32), 0, 1, 2, 4);
    local_28 = v1;
    sub_1400f5090(a2, &local_28, a1, &local_18);
    return;
}

struct s_1400f5090_0 *sub_1400f5090(struct s_1400f5090_0 *a1, void *a2, struct s_1400f5090_2 *a3, void *a4)
{
    uint128_t xmm1;

    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a2, insert128(xmm1, as_u32((float)(int32_t)a3->f0x154_32), 0, 32), 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a4;
    a1->f0x20_8 = a3->f0x188_8;
    return a1;
}
