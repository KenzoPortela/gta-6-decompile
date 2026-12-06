#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be70b0.h"
#include "unsorted/140047d40.h"
#include "unsorted/140072420.h"
#include "unsorted/140487e50.h"
#include "unsorted/140488640.h"
#include "unsorted/140810cc0.h"

struct class_14652bd10 *class_14652bd10::ctor(uint64_t a2, struct class_14652d3e0 *a3)
{
    ((struct class_14652bc30 *)((struct class_14652bc30 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_14652bd10_vtbl *)((void *)&g_14652bd10));
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    return this;
}

struct class_14652bc30 *class_14652bc30::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_14652bd80 *)((struct class_14652bd80 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14652bc30_vtbl *)((void *)&g_14652bc30));
    return this;
}
