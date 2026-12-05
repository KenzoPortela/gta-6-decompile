#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14100c570.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/14148f720.h"
#include "unsorted/141b7b630.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/1422e4180.h"
#include "unsorted/1422e53e0.h"
#include "unsorted/1422e5400.h"
#include "unsorted/14551c790.h"

int32_t class_1461b1bf0::vf2(void *a2, void *a3)
{
    void *v1, *v3;
    uint32_t v2, v4;
    uint8_t local_30[4];
    uint32_t local_2c;

    sub_14066a3d0(local_30);
    v1 = (void *)VCALL(a3, 1)(a3, local_30);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        local_2c = 0x8044c160;
        v3 = (void *)VCALL(a2, 1)(a2, &local_2c);
        if (v3 == NULL) {
            v2 = 1;
        } else {
            ((struct class_1461b1c30 *)(this))->sub_14100c610(v1);
            v4 = (uint32_t)VCALL(v3, 1)(v3);
            sub_14100c800(this, v1, v3, 0, v4);
            v2 = 2;
        }
    }
    return v2;
}

void sub_14100c600(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) - 40;
    VCALL(v1, 15)(v1); return;
}

void class_1461b1c30::sub_14100c610(void *a2)
{
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[32];

    ((struct class_14630dc00 *)((struct class_14630dc00 *)local_40))->ctor();
    *(ptr_u *)local_38 = &local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1422e44d0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    local_48 = (uint64_t)local_40;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_14100c6a0(a2, ((uint64_t)(local_38)));
    this->vt->vf6(this, a2);
    return;
}

struct class_14630dc00 *class_14630dc00::ctor()
{
    this->vt = ((struct class_14630dc00_vtbl *)((void *)&g_14630dc00));
    return this;
}

void class_1461b1c30__vf6(uint64_t a1, struct s_14100c770_0 *a2)
{
    sub_14100c770(a2, 1); return;
}

void sub_14100c6a0(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14100c6e0(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14100c6e0(void *a1, struct s_14100c6e0_1 *a2)
{
    struct s_14100c6e0_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    v1 = (struct s_14100c6e0_32 *)sub_140593240(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x16c_32 == 0) {
        return;
    }
    v2 = (void *)v1->f0x170_64;
    for (;;) {
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = a2->f0x0_64;
            v5 = a2->f0x8_64;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v6 = ((fn_t)v5)(v3);
            } else {
                v6 = ((fn_t)v5)(v4, v3);
            }
            if ((uint32_t)v6 == 0) {
                sub_14100c6e0(((void *)(v3)), a2);
            }
        }
        v2 = ((char *)(v2)) + 8;
        if ((uint64_t)v2 == ((uint64_t)v1->f0x16c_32 << 3) + v1->f0x170_64) break;
    }
    return;
}

uint64_t sub_14100c770(struct s_14100c770_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_14100c770_32 *v3;
    uint64_t local_38;

    v1 = a1->f0x16c_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return 0;
    }
    v2 = v1;
    for (;;) {
        v3 = ((struct s_14050c330_0 *)(*(ptr_u *)(a1->f0x170_64 + (v2 << 3) - 8)));
        v4 = v2 - 1;
        local_38 = (uint64_t)v3;
        if ((uint8_t)sub_14148f720(a1, v3, (uint32_t)v4, (uint64_t)(a2 != 0) * 3 + 9) != 0) {
            v3->f0x134_32 = 0;
            sub_14551c790(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 424)), &local_38);
        }
        if (v2 < 2) break;
        v2 = v4;
    }
    return v2;
}

void sub_14100c800(struct class_1461b1bf0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[48];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = a5;
    local_7c = a4;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        *(ptr_u *)local_70 = a1;
        *(ptr_u *)&local_70[8] = a2;
        *(uint32_u *)&local_70[16] = a4;
        *(ptr_u *)local_20 = local_70;
        *(ptr_u *)&local_20[8] = (void *)sub_1422e53e0;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        VCALL(a3, 2)(a3, a4, local_20);
    } else {
        local_74 = 0;
        local_78 = 0;
        *(ptr_u *)local_70 = &local_78;
        *(ptr_u *)&local_70[8] = &local_7c;
        *(ptr_u *)&local_70[16] = a1;
        *(ptr_u *)&local_70[24] = a2;
        *(ptr_u *)&local_70[32] = &local_74;
        *(ptr_u *)&local_70[40] = &a5;
        *(ptr_u *)local_40 = local_70;
        *(ptr_u *)&local_40[8] = (void *)sub_1422e5400;
        *(ptr_u *)&local_40[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v2 = *(ptr_u *)a3;
        VTCALL(v2, 4)(a3, local_40, v2, sub_1405591b0);
    }
    return;
}
