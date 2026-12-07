#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f19780.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

void sub_145f19780(struct s_145f19780_0 *a1)
{
    uint128_t xmm0;
    struct s_145f19780_32 *v1;
    struct s_145f19780_33 *v2, *v4;
    uint64_t v3;

    v2 = (struct s_145f19780_33 *)a1->f0x38_64;
    v1 = (struct s_145f19780_32 *)a1->f0x10_64;
    *(ptr_u *)(a1->f0x8_64 + 16) = v1;
    v1->f0x8_64 = a1->f0x8_64;
    *(uint128_u *)&a1->f0x8_64 = v_eq32x4(xmm0, xmm0);
    v3 = (uint64_t)v2 + (int64_t)(int32_t)a1->f0x48_32 * 24 + 24;
    *(uint64_u *)v3 = *(uint64_u *)v3 - a1->f0x50_64;
    v4 = (struct s_145f19780_33 *)a1->f0x38_64;
    a1->f0x48_32 = 1;
    a1->f0x10_64 = v4->f0x28_64;
    a1->f0x8_64 = (uint64_t)v4 + 24;
    *(ptr_u *)(v4->f0x28_64 + 8) = a1;
    v4->f0x28_64 = (uint64_t)a1;
    v4->f0x30_64 = v4->f0x30_64 + a1->f0x50_64;
    return;
}
