#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14112db50.h"
#include "unsorted/1404386e0.h"
#include "unsorted/1408f7020.h"
#include "unsorted/140bfd4b0.h"
#include "unsorted/140bfe220.h"
#include "unsorted/144fa9440.h"

struct class_146393bb0 *class_146393bb0::ctor_2(uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t local_20;
    uint32_t local_1c;

    this->vt = ((struct class_146393bb0_vtbl *)((void *)&g_146393bb0));
    local_1c = a4;
    sub_144fa9690(((struct s_141fe5280_0 *)(((char *)((void *)this)) + 8)), ((struct s_1405334e0_37 *)(a2)), &local_1c, this);
    local_20 = this->f0x8_32;
    sub_144fa9690(((struct s_141fe5280_0 *)(((char *)((void *)this)) + 104)), ((struct s_1405334e0_37 *)(a2)), &local_20, this);
    this->f0xc8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 204) = *(uint128_u *)&g_149853dc0;
    sub_140438820(((char *)((void *)this)) + 220);
    *(v256_u *)(((char *)((void *)this)) + 236) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 260) = v256(0, 0, 0, 0);
    sub_140438820(((char *)((void *)this)) + 292);
    this->f0x144_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 308) = 0;
    this->f0x14c_8 = *(uint8_t *)a3;
    this->f0x14d_8 = this->f0x14d_8 & 0xf8;
    return this;
}
