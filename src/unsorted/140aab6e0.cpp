#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aab6e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405c6480.h"
#include "unsorted/144e58ce0.h"

void sub_140aab6e0(struct s_140aab6e0_0 *a1, uint64_t a2, struct s_140aab6e0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_14651f590 *)((struct class_14651f590 *)a3))->vf1();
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

int8_t class_14651f590::vf1()
{
    uint8_t v1;

    v1 = *(uint8_t *)(*(uint64_u *)(sub_144e59150(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156)) + 24) + 56);
    this->f0x2f_8 = v1;
    return v1;
}
