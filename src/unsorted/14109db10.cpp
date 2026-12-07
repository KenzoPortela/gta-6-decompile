#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109db10.h"
#include "unsorted/140047d40.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140810cc0.h"

struct class_14652c020 *class_14652c020::ctor(uint64_t a2, struct class_14652d200 *a3)
{
    ((struct class_14652bf40 *)((struct class_14652bf40 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_14652c020_vtbl *)((void *)&g_14652c020));
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    return this;
}

struct class_14652bf40 *class_14652bf40::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_14652bd80 *)((struct class_14652bd80 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14652bf40_vtbl *)((void *)&g_14652bf40));
    return this;
}
