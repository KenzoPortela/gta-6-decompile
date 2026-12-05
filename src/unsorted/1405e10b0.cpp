#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e10b0.h"
#include "unsorted/14005b720.h"
#include "unsorted/1401edba0.h"
#include "unsorted/1405e1120.h"
#include "unsorted/1451ee8c0.h"
#include "unsorted/145322630.h"
#include "unsorted/1453226a0.h"

void class_14667ad00::vf4(void *a2, void *a3, uint128_t a4)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((this->f0x560_8 & 2) != 0) {
        sub_1405e1120(this);
        this->f0x560_8 = this->f0x560_8 & 0xfd;
        a4 = __clobbered_xmm3;
    }
    sub_1451ee8c0(this, __noarg, __noarg, a4);
    local_28 = *(uint128_t *)a2;
    sub_145322630(((struct s_140233fd0_0 *)(((char *)((void *)this)) + 768)), &local_28);
    local_38 = *(uint128_t *)a2;
    ((struct class_146622660 *)((struct class_146622660 *)this))->vf4(&local_38, a3);
    return;
}
