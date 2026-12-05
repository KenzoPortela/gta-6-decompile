#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dab070.h"
#include "unsorted/1408f7020.h"
#include "unsorted/140a1fec0.h"
#include "unsorted/140dab060.h"
#include "unsorted/141fe5280.h"
#include "unsorted/1426332d0.h"
#include "unsorted/144fc2ca0.h"

void class_146394710::vf5(void *a2)
{
    uint64_t v1, v6;
    struct s_140dab070_32 *v2;
    v256_t v3;
    uint32_t v4;
    void *v5, *v7;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if ((uint8_t)sub_144fc2ca0(this->f0x8_32) != 0) {
        local_34 = *(uint32_u *)a2;
        ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->vf5(&local_34);
        if (this->f0x16c_32 != 0) {
            v1 = 0;
            do {
                v2 = ((struct s_140dab070_32 *)(*(ptr_u *)(this->f0x170_64 + (v1 << 3))));
                v1 = v1 + 1;
                sub_140dab060(((struct s_1400bdeb0_32 *)(&local_38)), this->f0xa_16, (uint8_t)v1);
                local_3c = local_38;
                VCALL(v2, 5)(v2, &local_3c, (uint32_t)v1);
                v2->f0x148_32 = this->f0x148_32;
                v3 = *(v256_u *)(((char *)((void *)this)) + 264);
                *(v256_u *)(((char *)((void *)v2)) + 296) = *(v256_u *)(((char *)((void *)this)) + 296);
                *(v256_u *)(((char *)((void *)v2)) + 264) = v3;
            } while (v1 < this->f0x16c_32);
        }
    }
    if ((uint8_t)this->vt->vf14(this)   != 0) {
        return;
    }
    v4 = this->f0x16c_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)this->f0x170_64;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(((char *)(v5)) + v6);
        if ((uint8_t)VCALL(v7, 18)(v7, 0x1d458290)   != 0) break;
        if ((uint8_t)VCALL(v7, 18)(v7, 0xf42d568a)   != 0) break;
        if ((uint8_t)VCALL(v7, 18)(v7, 0x55565cd5)   != 0) break;
        v6 = v6 + 8;
        if ((uint64_t)v4 << 3 == v6) {
            return;
        }
    }
    this->f0x179_8 = 1;
    return;
}

void class_146393bb0::vf5(void *a2)
{
    void *v1;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[24];

    if ((uint8_t)sub_144fc2ca0(this->f0x8_32) != 0) {
        local_3c = *(uint32_u *)a2;
        sub_141fe5280(((struct s_141fe5280_0 *)(((char *)((void *)this)) + 8)), &local_3c);
        local_40 = this->f0x8_32;
        sub_141fe5280(((struct s_141fe5280_0 *)(((char *)((void *)this)) + 104)), &local_40);
    }
    v1 = ((char *)((void *)this)) + 288;
    this->f0x130_32 = 0;
    *(uint128_u *)v1 = 0;
    sub_1426332d0(v1, ((char *)((void *)this)) + 292);
    sub_140a1ff30(((struct s_140a1ff30_0 *)(local_38)));
    this->f0x108_64 = *(uint64_u *)local_38;
    this->f0x110_32 = *(uint32_u *)&local_38[8];
    this->f0x144_64 = *(uint64_u *)&local_38[16];
    return;
}
