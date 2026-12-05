#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fde840.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140fde8c0.h"

struct class_1461a2120 *class_1461a2120::deleting_dtor()
{
    ((struct class_14630f3c0 *)((struct class_14630f3c0 *)this))->ctor();
    this->vt = ((struct class_1461a2120_vtbl *)((void *)&g_1461a2120));
    this->f0x8_64 = (uint64_t)&g_1461a2320;
    this->f0x10_64 = (uint64_t)&g_1461a2330;
    this->f0x18_64 = (uint64_t)&g_1461a2340;
    this->f0x20_64 = (uint64_t)&g_1461a2350;
    this->f0x28_64 = (uint64_t)&g_1461a2360;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    this->f0x148_32 = this->f0x148_32 | 4;
    return this;
}
