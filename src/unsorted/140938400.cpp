#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140938400.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/140938340.h"
#include "unsorted/140938440.h"

struct class_1465e2ef0 *class_1465e2ef0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 208);
    }
    return this;
}

void class_1465e2ef0::dtor()
{
    this->vt = ((struct class_1465e2ef0_vtbl *)((void *)&g_1465e2ef0));
    ((struct class_1465e2b80 *)((struct class_1465e2b80 *)this))->ctor(); return;
}
