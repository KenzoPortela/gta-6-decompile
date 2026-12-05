#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14021e950.h"
#include "unsorted/14002d460.h"
#include "unsorted/140062dd0.h"
#include "unsorted/1401d7270.h"
#include "unsorted/144ea3070.h"
#include "unsorted/1450e6600.h"
#include "unsorted/1450e67b0.h"

struct class_146677730 *class_146677730::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        sub_14021e980(((struct class_14668b560 *)(this)));
    }
    return this;
}

void sub_14021e980(struct class_14668b560 *a1)
{
    sub_144ea30b0(248, ((struct class_146675620 *)(a1))); return;
}

void class_146677730::ctor()
{
    this->vt = ((struct class_146677730_vtbl *)((void *)&g_146677730));
    this->vf1();
    ((struct class_14668b7a0 *)((struct class_14668b7a0 *)this))->ctor(); return;
}
