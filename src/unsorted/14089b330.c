#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14089b330.h"
#include "unsorted/140c15170.h"

int32_t sub_14089b330(struct s_14089b330_0 *a1, uint32_t a2)
{
    struct s_14089b330_0 *v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = a1;
        v2 = 0;
        for (;;) {
            v3 = sub_14089b380(v1->f0x0_64, v1->f0x10_8);
            v1 = (void *)v1 + 24;
            v2 = v2 + (uint8_t)v3;
            if ((uint64_t)v1 == (uint64_t)a1 + (uint64_t)a2 * 24) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_14089b380(struct s_14089b380_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14089b3b0(a1->f0x8_64);
        v1 = v2 != 0;
    }
    return v1;
}

void *sub_14089b3b0(struct s_14089b3b0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v4;
    struct s_14089b3b0_32 *v5;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 == 13), 0)) {
        return sub_140c152a0(*(uint64_u *)(a1->f0x40_64 + 24));
    }
    if (v1 != 12) {
        if (v1 == 44) {
            v2 = a1->f0x4c_32;
            v3 = (void *)a1->f0x50_64;
            if (v2 == 0) {
                return NULL;
            }
            v4 = *(ptr_u *)(v3 + ((uint64_t)(v2 - 1) << 3));
            return VCALL(v4, 3)(v4, v3);
        }
    } else {
        v5 = (struct s_14089b3b0_32 *)a1->f0x40_64;
        if (v5 != NULL) {
            return (void *)v5->f0x40_64;
        }
    }
    return NULL;
}
