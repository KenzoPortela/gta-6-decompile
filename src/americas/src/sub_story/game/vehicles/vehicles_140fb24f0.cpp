#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fb24f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d74ec0.h"
#include "americas/src/sub_story/game/peds/peds_145f3bd70.h"

uint64_t class_14673a780::vf0(struct s_14006dfe0_1 *a2, uint64_t a3)
{
    ((struct class_14673b820 *)((struct class_14673b820 *)this))->vf0(a2, a3);
    return sub_140fb2830(((struct s_140123730_33 *)(((char *)((void *)this)) + 168)), a2, a3);
}

void class_14673b820::vf0(struct s_14006dfe0_1 *a2, uint64_t a3)
{
    ((struct class_146737eb0 *)((struct class_146737eb0 *)this))->vf0(a2, a3);
    if (__builtin_expect(!!(this->f0xa0_64 != 0), 0)) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 160); return;
    }
    return;
}

void class_146737eb0::vf0(struct s_14006dfe0_1 *a2, uint64_t a3)
{
    struct s_140fb2580_32 *v1;
    uint32_t v2, v3, v6, v7, v10;
    struct s_140fb2580_34 *v4;
    void *v5, *v9;
    struct s_140fb2580_33 *v8;

    sub_140fb26a0(this, a2, a3);
    v1 = (struct s_140fb2580_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xe0_32;
    if (v2 == 0) {
        return;
    }
    if (((a3 == (uint64_t)sub_144d75190) | (a3 == (uint64_t)sub_1404875f0)) == 0) {
        v3 = 0;
        for (;;) {
            v4 = (struct s_140fb2580_34 *)sub_140fb2680(((void *)(v1->f0xd8_64)), v1->f0xe0_64, v3);
            if (v4 == NULL || ((uint32_t)v4->f0x6a_16 & 0x100) == 0) goto continue_b14;
            v5 = ((char *)((void *)v4)) + ((uint64_t)v4->f0x6d_8 << 2) + 8;
            if (*(uint64_u *)v5 != 0) {
                ((fn_t)a3)(a2, v5, v3);
            }
        continue_b14:
            v6 = v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    } else {
        v7 = 0;
    }
    do {
        v8 = (struct s_140fb2580_33 *)sub_140fb2680(((void *)(v1->f0xd8_64)), v1->f0xe0_64, v7);
        if (v8 == NULL || ((uint32_t)v8->f0x6a_16 & 0x100) == 0 || (a2->f0x94_8 & 4) == 0) goto continue_b8;
        v9 = ((char *)((void *)v8)) + ((uint64_t)v8->f0x6d_8 << 2) + 8;
        if (*(uint64_u *)v9 != 0) {
            ((fn_t)a3)(a2, v9, v7);
        }
    continue_b8:
        v10 = v7 + 1;
        v7 = v10;
    } while (v2 != v7);
    return;
}

void *sub_140fb2680(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a3;
    if (v1 >= a2) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a1)) + (v1 << 4));
}

void sub_140fb26a0(struct class_146737eb0 *a1, void *a2, uint64_t a3)
{
    ((struct class_14672a790 *)((struct class_14672a790 *)a1))->vf0(((uint64_t)(a2)), a3);
    if (__builtin_expect(!!(a1->f0x98_64 != 0), 0)) {
        ((fn_t)a3)(a2, ((char *)((void *)a1)) + 152); return;
    }
    return;
}

void class_14672a790::vf0(uint64_t a2, uint64_t a3)
{
    ((struct class_14672a950 *)((struct class_14672a950 *)this))->vf0(a2, a3);
    if (__builtin_expect(!!(this->f0x80_64 != 0), 0)) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 128); return;
    }
    return;
}

void class_14672a950::vf0(uint64_t a2, uint64_t a3)
{
    struct s_140fb2730_32 *v1;
    struct s_140fb2730_33 *v2;
    uint64_t v3, v4, v5, v8, v9, v10;
    void *v6, *v11;
    struct s_140fb2730_34 *v7;
    uint8_t local_60[25];

    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf0(a2, a3);
    if (this->f0x58_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 88);
    }
    v1 = (struct s_140fb2730_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    *(uint64_u *)local_60 = a2;
    *(uint64_u *)&local_60[8] = a3;
    *(ptr_u *)&local_60[16] = this;
    *(uint8_t *)&local_60[24] = 1;
    v2 = (struct s_140fb2730_33 *)v1->f0x0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x8_64;
        v4 = 24;
        v5 = 0;
        do {
            v6 = (void *)(v1->f0x0_64 + v4);
            if (*(uint64_u *)(((char *)(v6)) - 8) != -2) {
                sub_140fb28f0(((struct s_140fb28f0_0 *)(local_60)), ((struct s_140fb28f0_1 *)(v6)));
            }
            v5 = v5 + 1;
            v4 = v4 + 24;
        } while (v5 <= v3);
        v1 = (struct s_140fb2730_32 *)this->f0x48_64;
    }
    *(uint64_u *)local_60 = a2;
    *(uint64_u *)&local_60[8] = a3;
    *(ptr_u *)&local_60[16] = this;
    *(uint8_t *)&local_60[24] = 0;
    v7 = (struct s_140fb2730_34 *)v1->f0x8_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x8_64;
    v9 = 24;
    v10 = 0;
    do {
        v11 = (void *)(v1->f0x8_64 + v9);
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v11)) - 8) != -2), 0)) {
            sub_140fb28f0(((struct s_140fb28f0_0 *)(local_60)), ((struct s_140fb28f0_1 *)(v11)));
        }
        v10 = v10 + 1;
        v9 = v9 + 24;
    } while (v10 <= v8);
    return;
}

uint64_t sub_140fb2830(struct s_140fb2830_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v6;
    uint16_t v2;
    void *v4, *v8, *v9;
    uint32_t v7;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (v1 + (((uint32_t)a1->f0xa_16 + 7) >> 3) + 7) & 0xfffffffffffffff8;
    v4 = (void *)(v3 + 24);
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = *(uint32_u *)(((char *)(v4)) - 24) & 0x1f;
        if (__builtin_expect(!!(v7 - 13 > 1), 0)) {
            if (v7 - 11 <= 1 && *(uint64_u *)(((char *)(v4)) - 8) != 0) {
                v8 = (void *)(v3 + v5 * 40 + 16);
                ((fn_t)a3)(a2, v8, a3, v6);
                v6 = a1->f0x8_16;
            }
        } else if (*(uint64_u *)v4 != 0) {
            v9 = v4;
            ((fn_t)a3)(a2, v9, a3, v6);
            v6 = a1->f0x8_16;
        }
        v5 = v5 + 1;
        v1 = (uint16_t)v6;
        v4 = ((char *)(v4)) + 40;
        if (v5 >= v1) break;
    }
    return v1;
}

void sub_140fb28f0(struct s_140fb28f0_0 *a1, struct s_140fb28f0_1 *a2)
{
    struct s_140fb28f0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    struct s_140fb28f0_33 *v5, *v10;
    int32_t v6, v9;

    v1 = (struct s_140fb28f0_32 *)a2->f0x8_64;
    v2 = v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = v2 * 40 - 16;
    v4 = v2 - 1;
    do {
        v5 = (struct s_140fb28f0_33 *)(v1->f0x0_64 + v3);
        v6 = *(uint32_u *)(((char *)((void *)v5)) - 16);
        if ((v6 >> 9) & 1) {
            if (*(uint64_u *)(*(uint64_u *)(((char *)((void *)v5)) - 8) + 8) == 0) {
                sub_145f3bd70(v1, v4);
                v2 = v2 - 1;
                sub_141a1bc20(((struct s_141a1b740_0 *)(a1->f0x10_64)), a2->f0x0_64, a1->f0x18_8, v2);
            }
        } else {
            v7 = a1->f0x0_64;
            v8 = a1->f0x8_64;
            v9 = v6 & 0x1f;
            if (v9 - 13 < 2) {
                if (v5->f0x8_64 == 0) goto continue_b4;
                v10 = ((struct s_140007b80_0 *)(((char *)((void *)v5)) + 8));
                ((fn_t)v8)(v7, v10);
            } else if (v9 - 11 <= 1) {
                if (v5->f0x0_64 == 0) goto continue_b4;
                ((fn_t)v8)(v7, v5);
                goto continue_b4;
            }
        }
    continue_b4:
        v3 = v3 - 40;
        v4 = v4 - 1;
    } while (v4 != -1);
    return;
}
