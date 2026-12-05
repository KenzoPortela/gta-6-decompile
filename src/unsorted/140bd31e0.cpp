#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bd31e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1403e37c0.h"
#include "unsorted/140794690.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14548f2d0.h"

int32_t class_146309280::vf21(uint16_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t local_8;

    local_8 = 0;
    return ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf21(a2, a3, a4);
}

int32_t class_14618c2a0::vf21(uint16_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    struct s_140bd3200_32 *v2;
    bool v3;
    struct s_140bd3200_33 *v4, *v5;
    struct s_140bd3200_34 *v6, *v8;
    struct s_140bd3200_35 *v7;

    v1 = ((char *)((void *)this)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140bd3200_32 *)sub_14548f2d0(this, a2, a3);
    v3 = v2 != NULL;
    if (!v3) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)v3;
    }
    v4 = (struct s_140bd3200_33 *)this->f0x30_64;
    if ((void *)v4 == v2) {
        this->f0x30_64 = v4->f0x28_64;
        v2->f0x28_64 = 0;
        v5 = (struct s_140bd3200_33 *)this->f0x30_64;
        if (v5 == NULL) {
            this->f0x38_64 = 0;
        } else {
            v5->f0x30_64 = 0;
        }
    } else {
        v6 = (struct s_140bd3200_34 *)this->f0x38_64;
        if ((void *)v6 != v2) {
            v7 = (struct s_140bd3200_35 *)v2->f0x28_64;
            *(ptr_u *)(v2->f0x30_64 + 40) = v7;
            v7->f0x30_64 = v2->f0x30_64;
            *(uint128_u *)&v2->f0x28_64 = 0;
        } else {
            this->f0x38_64 = v6->f0x30_64;
            v2->f0x30_64 = 0;
            v8 = (struct s_140bd3200_34 *)this->f0x38_64;
            if (v8 != NULL) {
                v8->f0x28_64 = 0;
            }
        }
    }
    this->f0x40_64 = this->f0x40_64 - 1;
    if (a4 != 0) {
        VCALL(v2, 7)(v2);
    } else {
        this->vt->vf34(this, v2);
    }
    VCALL(v2, 0)(v2, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)v3;
}
