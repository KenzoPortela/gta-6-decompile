#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140635310.h"
#include "unsorted/1406352c0.h"

struct class_14652a428 *class_14652a428::ctor()
{
    this->vt = ((struct class_14652a428_vtbl *)((void *)&g_14652a428));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f000000;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
