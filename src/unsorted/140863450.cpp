#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140863450.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408632b0.h"
#include "unsorted/1427502d0.h"

void sub_140863450(struct s_140863450_0 *a1, uint64_t a2, struct s_140863450_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_14650fe60 *)((struct class_14650fe60 *)a3))->vf1();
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

void class_14650fe60::vf1()
{
    this->sub_1408634b0(); return;
}

void class_14650fe60::sub_1408634b0()
{
    uint64_t v1;

    v1 = this->f0x8_64;
    this->f0x10_64 = (uint64_t)sub_1427502d0;
    this->f0x18_32 = 0;
    this->f0x28_64 = v1 & 0xfffffffffffffff0;
    this->f0x1c_16 = 4102;
    return;
}
