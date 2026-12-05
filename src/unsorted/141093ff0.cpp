#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141093ff0.h"
#include "unsorted/1400948a0.h"

void sub_141093ff0(struct s_141093ff0_0 *a1)
{
    void *v1;

    ((struct class_14639b880 *)((struct class_14639b880 *)a1))->vf1();
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 57)(v1, 0); return;
}

void class_14639b880::vf1()
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 1)(v2);
    VCALL(v2, 5)(v2); return;
}
