#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404ffbc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400ff5d0.h"

void sub_1404ffbc0(struct s_1404ffbc0_0 *a1, uint64_t a2, struct s_1404ffbc0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_1465613d0 *)((struct class_1465613d0 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_1465613d0::vf1()
{
    struct s_1404ffc10_32 *v1;

    v1 = ((struct s_1401004e0_35 *)(*(ptr_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 32)));
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)v1)) + 48);
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)v1)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)v1)) + 32);
    this->f0x14_8 = 1;
    if (__builtin_expect(!!((v1->f0x52_8 & 4) != 0), 0)) {
        this->f0x10_8 = this->f0x10_8 | 1;
    }
    return;
}
