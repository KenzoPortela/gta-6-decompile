#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140055210.h"
#include "unsorted/140048420.h"
#include "unsorted/144f2aa50.h"

uint128_t class_14646fb50::vf67(void *a2)
{
    uint128_t local_28;

    this->vf65(&local_28);
    *(uint128_t *)a2 = local_28;
    return class_14646fb50__vf66(this);
}

void *class_14646fb50::vf65(void *a2)
{
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 288), *(uint128_u *)(((char *)((void *)this)) + 272)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return a2;
}
