#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1438e3700.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa770.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"

struct s_1438e3700_0 *sub_1438e3700(struct s_1438e3700_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint128_t local_68;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    sub_141667480((void *)a1 + 100);
    v4 = (void *)a1 + 288;
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 320) = v256(0, 0, 0, 0);
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x170_32 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x190_64 = 0;
    a1->f0x198_32 = 0;
    local_68 = 0;
    sub_1415aca30(v4, &local_68);
    *(v256_u *)((void *)a1 + 496) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 480) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 448) = v256(0, 0, 0, 0);
    sub_1416674b0((void *)a1 + 528);
    sub_141667430((void *)a1 + 592);
    sub_141667420((void *)a1 + 632);
    a1->f0x288_8 = 0;
    sub_141667450((void *)a1 + 708);
    a1->f0x0_64 = 0x41700000;
    a1->f0xc_64 = 0x3e2e147b;
    a1->f0x14_32 = 0x3deb851f;
    *(uint128_u *)((void *)a1 + 24) = 0;
    v5 = (void *)a8;
    *(uint64_u *)((void *)a1 + 40) = 0x3cf5c28f;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)v3;
    *(uint128_t *)((void *)a1 + 224) = *(uint128_t *)v2;
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)v1;
    *(uint128_t *)((void *)a1 + 256) = *(uint128_t *)v5;
    a1->f0x170_32 = 0;
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)a2;
    sub_1416674f0(a1);
    return a1;
}
