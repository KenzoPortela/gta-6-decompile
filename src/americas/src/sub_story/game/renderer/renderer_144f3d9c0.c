#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d9c0.h"

void sub_144f3d9c0(struct s_144f3da30_0 *a1, struct s_144f3da30_1 *a2, struct s_144f3da30_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5;
    local_18 = *(uint128_t *)v1;
    local_28 = *(uint128_t *)v1;
    local_38 = *(uint128_t *)v2;
    sub_144f3da30(a1, a2, a3, a4, v3, &local_38, &local_28, &local_18);
    return;
}

void sub_144f3da30(struct s_144f3da30_0 *a1, struct s_144f3da30_1 *a2, struct s_144f3da30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6, *v7;
    uint32_t v5;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    if (a1->f0x68_64 != 0) {
        v5 = a1->f0x78_32;
    } else {
        v5 = 0xbf800000;
    }
    *(v256_u *)&a2->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a2->f0x70_32 = v256(0, 0, 0, 0);
    v6 = (void *)a2 + 80;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    v7 = (void *)a2 + 48;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    a2->f0x0_64 = (uint64_t)a3;
    a2->f0x8_64 = a4;
    a2->f0x10_64 = v1;
    *(uint128_t *)((void *)a2 + 32) = v_fmul32x4(*(uint128_t *)v2, *(uint128_u *)v3);
    *(uint128_t *)v7 = *(uint128_t *)v4;
    a2->f0x40_64 = 0;
    a2->f0x74_32 = v5;
    a2->f0x78_64 = a1->f0x170_64;
    a2->f0x80_16 = 0;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    a2->f0x70_32 = a3->f0xc44_32;
    return;
}
