#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef4040.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_145ef4040(struct s_145ef4040_0 *a1, struct s_145ef4040_1 *a2)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7;

    v1 = a1->f0x50_32;
    if (__builtin_expect(!!((v1 >> 20) & 1), 0)) {
        *(uint128_t *)a2 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = a1->f0x50_32;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((v2 >> 21) & 1), 0)) {
        a2->f0x0_32 = a1->f0x60_32;
    }
    if (__builtin_expect(!!((v2 >> 22) & 1), 0)) {
        a2->f0x4_32 = a1->f0x64_32;
    }
    if (__builtin_expect(!!((v2 >> 23) & 1), 0)) {
        a2->f0x8_32 = a1->f0x68_32;
    }
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0x3f800000);
    return;
}
