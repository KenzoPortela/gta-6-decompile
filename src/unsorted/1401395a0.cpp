#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401395a0.h"
#include "unsorted/140317110.h"
#include "unsorted/140835770.h"
#include "unsorted/1409517a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144ff4250.h"

void class_146681c30::dtor()
{
    this->vt = ((struct class_146681c30_vtbl *)((void *)&g_146681c30));
    sub_1401395d0(this);
    sub_1401395e0(((struct s_140837590_37 *)(((char *)((void *)this)) + 560)));
    ((struct class_146681970 *)((struct class_146681970 *)this))->ctor_2(); return;
}

void sub_1401395d0(void *a1)
{
    VCALL(a1, 3)(a1); return;
}

void sub_1401395e0(struct s_144da31b0_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d); return;
    }
    return;
}
