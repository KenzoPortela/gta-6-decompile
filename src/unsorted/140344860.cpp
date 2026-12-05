#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140344860.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140062d70.h"
#include "unsorted/144ea3070.h"

struct class_1466759b0 *class_1466759b0::deleting_dtor(uint32_t a2)
{
    sub_140344890(this);
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

void sub_140344890(struct class_1466759b0 *a1)
{
    ((struct class_1466759b0 *)(a1))->vf1();
    ((struct class_146675860 *)((struct class_146675860 *)a1))->dtor(); return;
}

void class_1466759b0::vf1()
{
    sub_1403448c0(((struct s_1403448c0_0 *)(this->f0x20_64)), this); return;
}

void sub_1403448c0(struct s_1403448c0_0 *a1, struct class_1466759b0 *a2)
{
    struct s_1403448c0_32 *v1, *v2;
    void *v3;

    v1 = (struct s_1403448c0_32 *)a1->f0x6f8_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        for (;;) {
            v2 = (struct s_1403448c0_32 *)v1->f0x28_64;
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                return;
            }
            if ((void *)v2 != a2) {
                v1 = v2;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v1)) + 40;
        v1 = v2;
    } else {
        v3 = ((char *)((void *)a1)) + 1784;
    }
    *(uint64_u *)v3 = v1->f0x28_64;
    v1->f0x28_64 = 0;
    return;
}
