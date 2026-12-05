#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a8a820.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/144d9a260.h"

void sub_140a8a820(void)
{
    struct class_1464ed130 *v1;

    v1 = (struct class_1464ed130 *)sub_144d9c160(40);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1464ed130 *)(v1))->ctor();
    }
    return;
}

struct class_1464ed130 *class_1464ed130::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1464ed130_vtbl *)((void *)&g_1464ed130));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x200000001;
    this->f0x20_64 = 0;
    return this;
}
