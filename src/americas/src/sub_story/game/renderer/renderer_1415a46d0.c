#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a46d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_1415a46d0(struct s_1415a4700_0 *a1, struct s_1415a46d0_1 *a2)
{
    if (__builtin_expect(!!((a2->f0xd4_8 & 1) == 0), 0)) {
        sub_1415a4700(a1, a2);
        a2->f0xd4_8 = a2->f0xd4_8 | 1;
    }
    return;
}

void sub_1415a4700(struct s_1415a4700_0 *a1, struct s_1415a4700_1 *a2)
{
    struct s_1415a4700_32 *v1;
    uint128_t v2, v4, v6;
    struct s_1415a4700_33 *v3;
    v256_t v5;
    uint64_t v7;

    v1 = (struct s_1415a4700_32 *)a1->f0x188_64;
    v2 = *(uint128_u *)((void *)a1 + 648);
    v3 = (struct s_1415a4700_33 *)a1->f0x198_64;
    v4 = *(uint128_u *)((void *)v1 + 388);
    v5 = zext256_32(v1->f0x194_32);
    *(v256_u *)((void *)a2 + 120) = v_shuffle32x8(concat256_128(v_shuffle32x4(v4, v4, 1, 2, 7, 7), v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v2, *(uint128_u *)((void *)a1 + 644), 0, 2), v2, 2, 0, 5, 7), v4, 0, 1, 2, 4)), v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    a2->f0x98_32 = v1->f0x198_32;
    v6 = *(uint128_u *)((void *)v1 + 820);
    v7 = v3->f0xa0_64;
    *(v256_u *)((void *)a2 + 156) = v_shuffle64x4(concat256_128((uint128_t)v1->f0x344_64, v6), concat256_128((uint128_t)v3->f0x98_64, v6), 0, 5, 2, 6);
    *(uint64_u *)((void *)a2 + 188) = v7;
    *(uint64_u *)((void *)a2 + 196) = v3->f0x148_64;
    a2->f0xcc_64 = v3->f0x150_64;
    return;
}
