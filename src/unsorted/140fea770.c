#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fea770.h"

int8_t sub_140fea770(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140fea780(a1, a2, a3, a4) ^ 1;
    return v1;
}

int8_t sub_140fea780(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    void *v1;
    uint128_t v2;
    uint64_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1 == a4), 0)) {
        if (__builtin_expect(!!(a1 != 0), 1)) {
            v1 = a2;
            for (;;) {
                v2 = *(uint64_u *)(v1 + 8);
                v3 = *(uint64_u *)v1;
                v4 = *(uint64_u *)a3;
                local_48 = *(uint64_u *)(a3 + 8);
                local_38 = v2;
                v5 = sub_140fea800(v3, &local_38, v4, &local_48);
                v1 = v1 + 16;
                if (((uint8_t)v5 & ((uint64_t)v1 != ((uint64_t)a1 << 4) + (uint64_t)a2)) == 0) {
                    return v5;
                }
                a3 = a3 + 24;
            }
        }
        v5 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_140fea800(uint64_t a1, void *a2, uint64_t a3, void *a4)
{
    uint128_t xmm1;
    uint128_t v1;

    if (__builtin_expect(!!(a1 != a3), 1)) {
        return 0;
    }
    v1 = v_fcmp_oeq32x4(*(uint128_t *)a4, *(uint128_u *)a2);
    return (~v_shuffle32x4(v1, v1, 0, 0, 5, 5) & v_eq32x4(xmm1, xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}
