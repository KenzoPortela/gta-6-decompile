#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dd66b0.h"
#include "americas/src/sub_story/game/peds/peds_140dd67e0.h"

struct s_140dd66b0_0 *sub_140dd66b0(struct s_140dd66b0_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;

    sub_140dd67e0(a1);
    sub_140dd67e0((void *)a1 + 48);
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)((void *)a1 + 176) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint64_u *)((void *)a1 + 192) = 0;
    *(uint64_u *)((void *)a1 + 200) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 208) = 0;
    *(uint64_u *)((void *)a1 + 224) = 0;
    *(uint64_u *)((void *)a1 + 232) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 240) = 0;
    *(uint64_u *)((void *)a1 + 248) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 256) = 0;
    *(uint64_u *)((void *)a1 + 264) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 272) = 0;
    *(uint64_u *)((void *)a1 + 288) = 0;
    *(uint64_u *)((void *)a1 + 296) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 304) = 0;
    *(uint64_u *)((void *)a1 + 312) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 320) = 0;
    *(uint64_u *)((void *)a1 + 328) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 336) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 344) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 352) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 360) = 0x7f7fffff7f7fffff;
    a1->f0x170_32 = 0;
    a1->f0xa0_64 = 0xffff;
    a1->f0xa8_64 = 0xffffffff00000000;
    *(v256_u *)((void *)a1 + 372) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 389) = v256(0, 0, 0, 0);
    a1->f0x1a5_8 = a1->f0x1a5_8 & 0xfe;
    return a1;
}
