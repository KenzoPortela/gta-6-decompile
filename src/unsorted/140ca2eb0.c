#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca2eb0.h"
#include "unsorted/14001a900.h"

uint64_t sub_140ca2eb0(struct s_140ca2eb0_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2, v4, v6;
    uint64_t v5;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 48)));
    v2 = ~(uint8_t)v1;
    if (__builtin_expect(!!((v2 & 7) != 0), 0)) {
        v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 80)));
        v4 = ~(uint8_t)v3;
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        v6 = (v4 & 7) != 0;
    } else {
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
        v6 = 0;
    }
    return (v5 & 0xffffffffffffff00) | ((a1->f0x70_32 != 0) & v6);
}
