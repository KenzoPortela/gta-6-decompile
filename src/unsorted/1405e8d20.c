#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e8d20.h"
#include "unsorted/14044f230.h"

void *sub_1405e8d20(void *a1)
{
    uint128_t xmm7;
    void *v1, *v5, *v7, *v9;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4, v6, v8;
    uint64_t local_50;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint128_t *)a1;
        v4 = (uint64_t)v2 << 3;
        v5 = v1;
        v6 = v4;
        for (;;) {
            v7 = *(ptr_u *)v5;
            VCALL(v7, 13)(v7, &local_50);
            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)local_50, v3)) & v_eq32x4(xmm7, xmm7) & u128(0x8000000000000000, 0x8000000000000000)) == 0) break;
            if (v6 == 8) {
                v5 = v1 + v4;
                break;
            }
            v5 = v5 + 8;
            v6 = v6 - 8;
        }
        v1 = *(ptr_u *)&g_149e38478;
        v8 = *(uint32_u *)&g_149e38474;
    } else {
        v8 = 0;
        v5 = v1;
    }
    if ((uint64_t)v5 != (uint64_t)v1 + (v8 << 3)) {
        v9 = *(ptr_u *)v5;
    } else {
        v9 = NULL;
    }
    return v9;
}
