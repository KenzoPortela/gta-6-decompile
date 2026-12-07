#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408239a0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

void sub_1408239a0(struct s_1408239a0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v4;
    void *v2;
    struct s_1408239a0_32 *v3;

    *(uint128_u *)((void *)a1 + 8) = *(uint128_t *)a3;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_t *)(a3 + 16);
    *(uint128_u *)((void *)a1 + 40) = *(uint128_t *)(a3 + 32);
    *(uint128_u *)((void *)a1 + 56) = *(uint128_t *)(a3 + 48);
    *(uint128_u *)((void *)a1 + 72) = *(uint128_t *)(a3 + 64);
    *(uint128_u *)((void *)a1 + 88) = *(uint128_t *)(a3 + 80);
    a1->f0x4_32 = 6;
    v1 = *(uint128_t *)a4;
    a1->f0x108_64 = v1;
    a1->f0x110_32 = (uint32_t)(v1 >> 64);
    a1->f0x374_32 = 0;
    v2 = (void *)a1 + 488;
    *(uint128_u *)v2 = 0;
    v3 = (struct s_1408239a0_32 *)sub_140823b20(a2);
    *(uint128_u *)v2 = *(uint128_t *)v3;
    a1->f0x374_32 = v3->f0xf0_32;
    *(uint128_u *)((void *)a1 + 392) = *(uint128_t *)((void *)v3 + 16);
    *(uint128_u *)((void *)a1 + 408) = *(uint128_t *)((void *)v3 + 32);
    *(uint128_u *)((void *)a1 + 424) = *(uint128_t *)((void *)v3 + 48);
    *(uint128_u *)((void *)a1 + 440) = *(uint128_t *)((void *)v3 + 64);
    *(uint128_u *)((void *)a1 + 456) = *(uint128_t *)((void *)v3 + 80);
    *(uint128_u *)((void *)a1 + 472) = *(uint128_t *)((void *)v3 + 96);
    *(uint128_u *)((void *)a1 + 512) = *(uint128_t *)((void *)v3 + 112);
    *(uint128_u *)((void *)a1 + 528) = *(uint128_t *)((void *)v3 + 128);
    *(uint128_u *)((void *)a1 + 544) = *(uint128_t *)((void *)v3 + 144);
    *(uint128_u *)((void *)a1 + 560) = *(uint128_t *)((void *)v3 + 160);
    *(uint128_u *)((void *)a1 + 576) = *(uint128_t *)((void *)v3 + 176);
    *(uint128_u *)((void *)a1 + 592) = *(uint128_t *)((void *)v3 + 192);
    v4 = *(uint128_t *)((void *)v3 + 208);
    a1->f0x3ac_64 = v4;
    a1->f0x3b4_32 = (uint32_t)(v4 >> 64);
    *(uint128_u *)((void *)a1 + 952) = *(uint128_t *)((void *)v3 + 224);
    return;
}

void *sub_140823b20(void *a1)
{
    return a1 + ((int64_t)*(int32_u *)&g_14a210d10 << 8) + 1968;
}
