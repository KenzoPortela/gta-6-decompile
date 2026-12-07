#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c2460.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_140556310.h"
#include "americas/src/sub_story/game/system/system_140faf770.h"
#include "americas/src/sub_story/game/physics/physics_1455ba120.h"
#include "americas/src/sub_story/game/physics/physics_1455ba140.h"
#include "americas/src/sub_story/game/physics/physics_1455ba190.h"

uint64_t class_1463d5e70::vf5(uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = this->f0x170_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = this->sub_1431c2510(v2, a2);
        if (v3 != 0) break;
        v4 = v2 + 1;
        if (v1 == v4) {
            return 0;
        }
        v2 = v4;
    }
    return v3;
}

int32_t sub_1431c24b0(void *a1, void *a2)
{
    void *v1;
    struct s_1431c24b0_32 *v2;
    struct s_1431c24b0_33 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14800a288;
    v2 = ((struct s_1431c24b0_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)a1 << 3))));
    v3 = ((struct s_1431c24b0_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)a2 << 3))));
    v4 = sub_1455ba120(v2->f0x1c0_8, v3->f0x1c0_8);
    if ((uint32_t)v4 == 0) {
        v4 = sub_1455ba140(v2->f0x171_8, v3->f0x171_8);
        if ((uint32_t)v4 == 0) {
            return sub_1455ba190(v2->f0x8_32, v3->f0x8_32);
        }
    }
    return v4;
}

uint64_t class_1463d5e70::sub_1431c2510(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_50[12];
    uint8_t local_40[12];
    uint8_t local_30[12];

    sub_1431c25d0(this->f0x88_64, ((void *)(this->f0x168_64)), ((struct s_1401851d0_32 *)(local_30)), a2);
    v1 = sub_1431c2610(((void *)(*(uint64_u *)local_30)), *(uint32_u *)&local_30[8], a3);
    if (v1 == 0) {
        sub_1431c2660(this->f0x88_64, ((void *)(this->f0x168_64)), ((struct s_1401851d0_32 *)(local_40)), a2);
        v1 = sub_1431c2610(((void *)(*(uint64_u *)local_40)), *(uint32_u *)&local_40[8], a3);
        if (v1 == 0) {
            sub_1431c26b0(this->f0x88_64, ((void *)(this->f0x168_64)), ((struct s_1401851d0_32 *)(local_50)), a2);
            return sub_1431c2610(((void *)(*(uint64_u *)local_50)), *(uint32_u *)&local_50[8], a3);
        }
    }
    return v1;
}

void sub_1431c25d0(uint64_t a1, void *a2, struct s_1431c25d0_2 *a3, uint32_t a4)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = ((char *)(a2)) + (uint64_t)a4 * 12;
    v2 = *(uint16_u *)(((char *)(v1)) + 2);
    if (v2 == 0) {
        a3->f0x8_64 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v3 = a1 + ((uint64_t)*(uint16_u *)v1 << 1);
        v4 = v2;
    }
    a3->f0x0_64 = v3;
    a3->f0x8_32 = v4;
    return;
}

uint64_t sub_1431c2610(void *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5, v7, v8;
    struct s_1431c2610_32 *v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2 - 1;
    if (v1 < 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14800a288;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = v3 + v4;
        v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)*(uint16_u *)(((char *)(a1)) + (v5 & 0xfffffffe)) << 3))));
        v7 = v6->f0x8_32;
        if (v7 == a3) {
            return (uint64_t)v6;
        }
        v8 = v5 >> 1;
        if (v7 < a3) {
            v3 = v8 + 1;
        } else {
            v4 = v8 - 1;
        }
    } while ((int32_t)v3 <= (int32_t)v4);
    return 0;
}

void sub_1431c2660(uint64_t a1, void *a2, struct s_1431c2660_2 *a3, uint32_t a4)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = ((char *)(a2)) + (uint64_t)a4 * 12;
    v2 = *(uint16_u *)(((char *)(v1)) + 4);
    if (v2 == 0) {
        a3->f0x8_64 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v3 = a1 + ((uint64_t)*(uint16_u *)v1 << 1) + ((uint64_t)*(uint16_u *)(((char *)(v1)) + 2) << 1) + ((uint64_t)*(uint16_u *)(((char *)(v1)) + 6) << 1);
        v4 = v2;
    }
    a3->f0x0_64 = v3;
    a3->f0x8_32 = v4;
    return;
}

void sub_1431c26b0(uint64_t a1, void *a2, struct s_1431c26b0_2 *a3, uint32_t a4)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = ((char *)(a2)) + (uint64_t)a4 * 12;
    v2 = *(uint16_u *)(((char *)(v1)) + 6);
    if (v2 == 0) {
        a3->f0x8_64 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v3 = a1 + ((uint64_t)*(uint16_u *)v1 << 1) + ((uint64_t)*(uint16_u *)(((char *)(v1)) + 2) << 1);
        v4 = v2;
    }
    a3->f0x0_64 = v3;
    a3->f0x8_32 = v4;
    return;
}

int8_t class_1463d5e20__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x44e21c90) | (a2 == 0xf881325);
}

void *sub_1431c2710(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x44e21c90;
    return a2;
}

uint64_t class_1463d5e20::vf5(uint32_t a2)
{
    uint64_t v1;
    uint8_t local_48[12];
    uint8_t local_38[12];
    uint8_t local_28[12];

    sub_1431c2800(this->f0x10_16, this->f0x88_64, ((struct s_1401851d0_32 *)(local_28)));
    v1 = sub_1431c2610(((void *)(*(uint64_u *)local_28)), *(uint32_u *)&local_28[8], a2);
    if (v1 == 0) {
        this->sub_1431c2820(((struct s_1401851d0_32 *)(local_38)));
        v1 = sub_1431c2610(((void *)(*(uint64_u *)local_38)), *(uint32_u *)&local_38[8], a2);
        if (v1 == 0) {
            this->sub_1431c2860(((struct s_1401851d0_32 *)(local_48)));
            return sub_1431c2610(((void *)(*(uint64_u *)local_48)), *(uint32_u *)&local_48[8], a2);
        }
    }
    return v1;
}

int32_t sub_1431c27b0(void *a1, void *a2)
{
    void *v1;
    struct s_1431c27b0_32 *v2;
    struct s_1431c27b0_33 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14800a288;
    v2 = ((struct s_1431c27b0_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)a1 << 3))));
    v3 = ((struct s_1431c27b0_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)a2 << 3))));
    v4 = sub_1455ba140(v2->f0x171_8, v3->f0x171_8);
    if ((uint32_t)v4 == 0) {
        return sub_1455ba190(v2->f0x8_32, v3->f0x8_32);
    }
    return v4;
}

void sub_1431c2800(uint16_t a1, uint64_t a2, struct s_1431c2800_2 *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        a3->f0x8_64 = 0;
        a2 = 0;
        v1 = 0;
    } else {
        v1 = a1;
    }
    a3->f0x0_64 = a2;
    a3->f0x8_32 = v1;
    return;
}

void class_1463d5e20::sub_1431c2820(struct s_1401851d0_32 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = this->f0x12_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a2->f0x8_64 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v2 = ((uint64_t)this->f0x10_16 << 1) + this->f0x88_64 + ((uint64_t)this->f0x14_16 << 1);
        v3 = v1;
    }
    a2->f0x0_64 = v2;
    a2->f0x8_32 = v3;
    return;
}

void class_1463d5e20::sub_1431c2860(struct s_1401851d0_32 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = this->f0x14_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a2->f0x8_64 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v2 = ((uint32_t)this->f0x10_16 << 1) + this->f0x88_64;
        v3 = v1;
    }
    a2->f0x0_64 = v2;
    a2->f0x8_32 = v3;
    return;
}
