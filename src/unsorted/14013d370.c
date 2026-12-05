#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013d370.h"
#include "unsorted/140005a50.h"
#include "unsorted/1410a5110.h"
#include "unsorted/142571130.h"

uint64_t sub_14013d370(void *a1, struct s_142571130_0 *a2)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_28;

    v1 = a1 + 96;
    sub_1410a54f0(v1, &local_28);
    v2 = movemask32x4(v_fcmp_olt32x4(local_28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v3 = ~(uint8_t)v2;
    if (__builtin_expect(!!((v3 & 7) == 0), 0)) {
        return sub_1410a54f0(v1, a2);
    }
    *(uint128_t *)a2 = 0;
    return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
}
