#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140054630.h"

uint128_t sub_140054630(struct s_140054630_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            xmm0 = VCALL(v2, 1)(v2);
            if (v3 == 64) break;
            v2 = ((char *)(v2)) + 64;
            v3 = v3 - 64;
        }
    }
    v4 = a1->f0x14_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x18_64;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        for (;;) {
            xmm0 = VCALL(v5, 1)(v5);
            if (v6 == 48) break;
            v5 = ((char *)(v5)) + 48;
            v6 = v6 - 48;
        }
    }
    if (a1->f0x28_32 == -1) {
        return xmm0;
    }
    return ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)((uint64_t)a1 + 32)))->vf1();
}

uint128_t class_1465e5ab0::vf1()
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v1;
    return v1;
}
