#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408ffb50.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1406b9e30.h"
#include "unsorted/145220e00.h"

int32_t sub_1408ffb50(void *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    if (__builtin_expect(!!((uint8_t)sub_1408ffbc0(a1, 0, local_38) == 0), 0)) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        if ((uint8_t)sub_1408ffbc0(a1, 1, local_38) == 0) {
            __trap("bp");
        }
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1408ffbc0(void *a1, uint32_t a2, struct s_1408ffbc0_2 *a3)
{
    uint64_t rbx;
    void *v1, *v2, *v5;
    uint32_t v3, v4;
    uint64_t v6, v7, v8;

    v1 = a1 + (uint64_t)a2 * 80;
    v2 = v1 + 72;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 == 0 ? 1 : v3;
    v4 = -v3;
    if (v4 != 0) {
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
    }
    v5 = v1 + 64;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        ((fn_t)v6)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, 1);
    }
    v7 = a3->f0x0_64;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = a3->f0x8_64;
        if (v8 == 0) {
            *(uint128_u *)(v1 + 48) = 0;
        } else {
            *(uint64_u *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0) = v8;
            *(ptr_u *)(v1 + 48) = (void *)sub_1406b9e30;
            *(ptr_u *)(v1 + 56) = (void *)sub_145220e00;
        }
        *(uint64_u *)v5 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, v7);
        *(uint64_u *)(v1 + 48) = a3->f0x8_64;
        *(uint64_u *)(v1 + 56) = a3->f0x10_64;
        *(uint64_u *)v5 = a3->f0x18_64;
    }
    *(uint32_u *)v2 = 2;
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
}
