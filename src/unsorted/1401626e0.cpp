#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401626e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1401516f0.h"
#include "unsorted/145a77ad0.h"
#include "unsorted/145a8a9a0.h"

void sub_1401626e0(struct s_1401626e0_0 *a1, struct s_1401626e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_1465a3b80 *)((struct class_1465a3b80 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_1465a3b80::vf2()
{
    struct s_140162730_32 *v1, *v2;

    v1 = (struct s_140162730_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_145a8a9a0(((struct class_1462f97e0 *)(v1)), ((void *)(this->f0x8_64 & 0xfffffffffffffff0)));
        sub_145a77ad0(((char *)((void *)this)) + 16);
        v2 = (struct s_140162730_32 *)this->f0x10_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x10_64 = 0;
    }
    return;
}
