#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140327f00.h"
#include "unsorted/140007d30.h"
#include "unsorted/140298e70.h"
#include "unsorted/140327e00.h"
#include "unsorted/140327f80.h"
#include "unsorted/1403280a0.h"
#include "unsorted/1451621a0.h"

struct class_14667aad0 *class_14667aad0::ctor(void *a2, struct class_146699e40 *a3)
{
    ((struct class_14667a9f0 *)((struct class_14667a9f0 *)this))->ctor(8, a2);
    this->vt = ((struct class_14667aad0_vtbl *)((void *)&g_14667aad0));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    this->f0x70_16 = 0;
    this->f0x60_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    sub_140327f80(((struct class_14667ab40 *)(this)), a3);
    return this;
}
