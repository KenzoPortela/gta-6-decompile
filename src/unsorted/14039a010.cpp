#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14039a010.h"
#include "unsorted/14016d020.h"

struct class_1465e85b0 *class_1465e85b0::ctor(void *a2, void *a3)
{
    ((struct class_1465e77d0 *)((struct class_1465e77d0 *)this))->ctor();
    this->vt = ((struct class_1465e85b0_vtbl *)((void *)&g_1465e85b0));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = (uint64_t)a3;
    return this;
}

struct class_1465e77d0 *class_1465e77d0::ctor()
{
    this->vt = ((struct class_1465e77d0_vtbl *)((void *)&g_1465e77d0));
    this->f0x8_8 = 0;
    return this;
}
