#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e75720.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/140b57090.h"
#include "unsorted/140e758e0.h"

void sub_140e75720(struct s_140e75720_0 *a1)
{
    int32_t v1;
    struct class_146636690 *v2, *v3;
    struct class_1466374b0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x3b8_32;
    if (v1 != 1) {
        v2 = (struct class_146636690 *)a1->f0x38_64;
        ((struct class_146636690 *)(v2))->sub_140e75800(((struct s_140004ce0_1 *)(local_28)), ((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + (int64_t)v1 * 24 + 968)));
        v2->vt->vf2(v2, local_28, 0);
        v3 = (struct class_146636690 *)a1->f0x38_64;
        ((struct class_146636690 *)(v3))->sub_140e75800(((struct s_140004ce0_1 *)(local_28)), ((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 1016)));
        v3->vt->vf3(v3, local_28, 0);
    } else {
        v4 = (struct class_1466374b0 *)a1->f0x3c0_64;
        ((struct class_146636690 *)(a1->f0x38_64))->sub_140e75800(((struct s_140004ce0_1 *)(local_28)), ((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 992)));
        v4->vt->vf16(v4, local_28, 0);
    }
    return;
}

void class_1466374b0::vf16(struct s_14001b020_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = this->f0x34_32;
    if (v1 < (int32_t)this->f0x40_32) {
        v2 = this->f0x38_64 + ((int64_t)v1 << 4);
        *(uint64_u *)v2 = a2->f0x0_64;
        *(uint32_u *)(v2 + 8) = a2->f0x8_32;
    }
    return;
}

void class_146636690::sub_140e75800(struct s_140004ce0_1 *a2, struct s_1401ca7b0_38 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    void *v4, *v7, *v9;
    uint32_t local_1c;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v1 = a3->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x18_64;
    v3 = v1 << 3;
    if (v2 < v3) {
        v4 = (void *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)this)) + 16)), v3);
    } else {
        v4 = (void *)this->f0x10_64;
        this->f0x10_64 = (uint64_t)v4 + v3;
        this->f0x18_64 = v2 - v3;
    }
    a2->f0x0_64 = (uint64_t)v4;
    if (v4 == NULL) {
        v5 = a3->f0x8_64;
    } else {
        memcpy(v4, ((void *)(a3->f0x0_64)), v3);
        v5 = a3->f0x8_64;
        a2->f0x8_32 = v5;
    }
    if (v5 == 0) {
        a3->f0x8_64 = 0;
        return;
    }
    if (a3->f0x10_64 <= 1) {
        a3->f0x8_64 = 0;
        return;
    }
    v6 = a3->f0x0_64;
    if (v6 == 0) {
        v7 = *(ptr_u *)&g_14abcc310;
        local_1c = 2;
        v8 = VCALL(v7, 10)(v7, 256, &local_1c);
    } else {
        v9 = *(ptr_u *)&g_14abcc310;
        v8 = VCALL(v9, 11)(v9, v6, 256);
    }
    a3->f0x0_64 = v8;
    a3->f0x10_64 = 32;
    a3->f0x8_64 = 0;
    return;
}
