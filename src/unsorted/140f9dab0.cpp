#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f9dab0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14010ab40.h"
#include "unsorted/140f9db30.h"

void class_1466984a0::vf4()
{
    struct class_1466598c0 *v1;
    uint32_t v2;

    this->vt->vf19(this);
    v1 = (struct class_1466598c0 *)this->f0xb8_64;
    v2 = v1->f0x10_32;
    v1->f0x10_32 = v2 - 1;
    if (v2 == 1) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    this->f0xb8_64 = 0;
    sub_140f9db30(((struct s_140034e90_1 *)(this->f0x128_64)));
    this->f0x128_64 = 0;
    sub_140f9db10(((struct class_14667eb80 *)(this->f0x130_64)));
    this->f0x130_64 = 0;
    return;
}

void sub_140f9db10(struct s_140f9db10_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x10_32;
        a1->f0x10_32 = v1 - 1;
        if (v1 == 1) {
            VCALL(a1, 0)(a1, 1); return;
        }
    }
    return;
}
