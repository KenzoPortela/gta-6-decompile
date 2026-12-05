#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a62150.h"
#include "unsorted/140062dd0.h"
#include "unsorted/1400c4170.h"
#include "unsorted/1404f3580.h"
#include "unsorted/144ea3070.h"

struct class_1466781c0 *class_1466781c0::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        sub_1404f35b0(((struct class_14668b560 *)(this)));
    }
    return this;
}

void class_1466781c0::ctor()
{
    void *v1;

    this->vt = ((struct class_1466781c0_vtbl *)((void *)&g_1466781c0));
    this->vf1();
    v1 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void class_1466781c0::vf1()
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x40_64 = 0;
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}
