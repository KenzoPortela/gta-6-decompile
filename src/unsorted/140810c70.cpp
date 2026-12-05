#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140810c70.h"
#include "unsorted/140047d40.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1400bcde0.h"
#include "unsorted/140487e50.h"
#include "unsorted/140810cc0.h"

struct class_14652bed0 *class_14652bed0::ctor(uint64_t a2, struct class_14652d320 *a3)
{
    ((struct class_14652bdf0 *)((struct class_14652bdf0 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_14652bed0_vtbl *)((void *)&g_14652bed0));
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    return this;
}

struct class_14652bdf0 *class_14652bdf0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_14652bd80 *)((struct class_14652bd80 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14652bdf0_vtbl *)((void *)&g_14652bdf0));
    return this;
}
