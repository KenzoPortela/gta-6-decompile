#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/scene/scene_1407427e0.h"
#include "americas/src/sub_story/game/audio/audio_140a64850.h"
#include "americas/src/sub_story/game/peds/peds_140ba31f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f0fba0.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/camera/camera_143210a60.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14420eda0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_1446029d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/stats/stats_145f05820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f05a00.h"

void sub_1456d4260(struct s_1456d4260_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5, *v7;
    struct s_1450caf90_0 *v6;

    v1 = *(uint32_u *)&g_149e38444;
    if (v1 != *(uint32_u *)&g_149e38440) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456d4580)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_149e38444;
    }
    v4 = *(ptr_u *)&g_149e38448;
    *(uint32_u *)&g_149e38444 = v2 + 1;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + (uint64_t)(uint32_t)v2 * 40;
        *(uint32_u *)v5 = a1->f0x0_32;
        *(uint32_u *)(((char *)(v5)) + 4) = a1->f0x4_32;
        v6 = (struct s_1450caf90_0 *)a1->f0x10_64;
        v7 = ((char *)(v5)) + 16;
        *(ptr_u *)v7 = v6;
        if (v6 != NULL) {
            *(uint16_u *)(((char *)(v5)) + 8) = (uint16_t)sub_1450caf90(v6, v7);
        }
        *(ptr_u *)(((char *)(v5)) + 24) = (void *)&g_14670dcd0;
        *(uint32_u *)(((char *)(v5)) + 32) = a1->f0x20_32;
    }
    return;
}

void sub_1456d42f0(struct s_1456d42f0_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_28[16];

    *(uint64_u *)&local_28[8] = 0;
    sub_14073cd30(a2, &local_28[8]);
    *(ptr_u *)local_28 = a2;
    v1 = a1->f0x138_16;
    if (__builtin_expect(!!(v1 == a1->f0x13a_16), 0)) {
        sub_140f0fba0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 304)), (uint64_t)v1 + 16, v1);
        v2 = a1->f0x138_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x130_64;
    a1->f0x138_16 = v2 + 1;
    *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v2 << 4)) = *(uint128_u *)local_28;
    sub_140fc88d0(a1, ((struct s_140007b80_0 *)(local_28)));
    return;
}

int32_t sub_1456d4380(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146ddf568)));
}

void sub_1456d43b0(struct s_1456d43b0_0 *a1, uint32_t a2)
{
    struct s_1456d43b0_32 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = (struct s_1456d43b0_32 *)sub_144d9c140(8, (uint64_t)a2 * 784);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_1456d43b0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 784;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                v5->f0x8_64 = (uint64_t)v5 + 16;
                v5->f0x0_64 = 32;
                sub_1441f8630(v5, v6);
            }
            v5 = ((struct s_1441f8630_0 *)(((char *)((void *)v5)) + 784));
            v6 = ((struct s_1441f8630_0 *)(((char *)((void *)v6)) + 784));
            v7 = v7 - 784;
        } while (v7 != 0);
        do {
            sub_145f05820(v3);
            v3 = ((struct s_1441f8630_0 *)(((char *)((void *)v3)) + 784));
            v4 = v4 - 784;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1456d4480(struct s_1456d4480_0 *a1)
{
    struct s_1456d4480_32 *v1;
    void *v2;
    struct s_1456d4480_33 *v3;

    v1 = (struct s_1456d4480_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x18_8 = 255;
        return;
    }
    v2 = (void *)sub_1451cada0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1456d4480_33 *)sub_144f3a0f0(v2, 0, 1);
        if (v3 != NULL) {
            if ((uint8_t)sub_145f05a00(((void *)(v3->f0x130_64)), v3->f0x138_16, a1) != 0) {
                sub_14420eda0(v3, a1);
            }
        }
    }
    a1->f0x18_8 = 255;
    return;
}

void sub_1456d44f0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14ab83cec;
    if (v2 != 0) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_14ab83cf0)), (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_14ab83cf0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14ab83cf0 = v1;
    *(uint32_u *)&g_14ab83ce8 = a1;
    return;
}

struct class_1465b8750 *class_14664ff70::vf2()
{
    struct class_1465b8750 *v1;

    v1 = (struct class_1465b8750 *)sub_144f97130(88);
    if (v1 != NULL) {
        ((struct class_1465b8750 *)(v1))->ctor(this);
    }
    return v1;
}

void sub_1456d4580(uint32_t a1)
{
    uint64_t v1, v2, v5, v7, v10;
    uint32_t v3;
    void *v4, *v8, *v11, *v12;
    struct s_1456d4580_32 *v6;
    struct s_1450caf90_0 *v9;
    struct s_1452e2b10_0 *v13;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = *(uint32_u *)&g_149e38444;
    v4 = *(ptr_u *)&g_149e38448;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = (struct s_1456d4580_32 *)(v2 + 16);
        v7 = 16;
        for (;;) {
            if ((uint64_t)v6 == 16) goto continue_b6;
            v8 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)((void *)v6)) - 16) = *(uint32_u *)(((char *)(v8)) - 16);
            *(uint32_u *)(((char *)((void *)v6)) - 12) = *(uint32_u *)(((char *)(v8)) - 12);
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            v6->f0x0_64 = (uint64_t)v9;
            if (v9 != NULL) {
                *(uint16_u *)(((char *)((void *)v6)) - 8) = (uint16_t)sub_1450caf90(v9, v6);
            }
            v6->f0x8_64 = (uint64_t)&g_14670dcd0;
            v6->f0x10_32 = *(uint32_u *)(((char *)(v8)) + 16);
        continue_b6:
            if (v7 - v5 != -24) {
                v6 = ((struct s_1456d4580_32 *)(((char *)((void *)v6)) + 40));
                v7 = v7 + 40;
            } else {
                break;
            }
        }
        v10 = 0;
        do {
            v11 = ((char *)(v4)) + v10;
            v12 = ((char *)(v11)) + 16;
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                sub_1452e2b10(v13, *(uint16_u *)(((char *)(v11)) + 8));
            }
            *(uint64_u *)v12 = 0;
            v10 = v10 + 40;
        } while (v5 != v10);
        v4 = *(ptr_u *)&g_149e38448;
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)&g_149e38448 = v2;
    *(uint32_u *)&g_149e38440 = a1;
    return;
}

struct class_1465b8750 *class_1465b8750::ctor(struct class_14664ff70 *a2)
{
    struct class_14664ff70 *v1;
    uint16_t v2;
    void *v3, *v4, *v5;
    uint64_t v6;
    struct s_1456d4690_32 *v7;
    uint64_t local_60;
    uint8_t local_58[16];

    this->ctor_2(a2);
    this->vt = ((struct class_1465b8750_vtbl *)((void *)&g_1465b8750));
    v1 = (struct class_14664ff70 *)this->f0x8_64;
    v2 = v1->f0x88_16;
    if (v2 != 0) {
        v3 = ((char *)((void *)this)) + 81;
        v4 = ((char *)((void *)this)) + 16;
        v5 = (void *)v1->f0x80_64;
        v6 = (uint64_t)((uint32_t)v2 << 5) * 5;
        do {
            v7 = (struct s_1456d4690_32 *)VCALL(v5, 2)(v5, v3);
            local_60 = v7->f0x98_64;
            sub_1407427e0(((struct s_140003fc0_0 *)(v4)), ((struct s_1400155c0_1 *)(local_58)), &local_60);
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v7;
            v5 = ((char *)(v5)) + 160;
            v6 = v6 - 160;
        } while (v6 != 0);
    }
    return this;
}

struct class_1465b8750 *class_1465b8750::ctor_2(struct class_14664ff70 *a2)
{
    void *v1, *v2, *v4, *v5, *v9, *v10, *v11;
    uint16_t v3, v14, v18;
    uint64_t v6, v13, v17;
    struct s_1456d4750_32 *v7;
    struct class_14664ff70 *v8;
    uint32_t v12;
    struct s_140c71100_0 *v15;
    struct s_140c71100_0 *v16;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    local_68 = (uint64_t)a2;
    this->vt = ((struct class_1465b8750_vtbl *)((void *)&g_1465b8750));
    this->f0x8_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 16;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)this)) + 48;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x50_8 = 0;
    this->f0x52_8 = this->f0x52_8 & 0xc0;
    v3 = a2->f0x48_16;
    if (v3 != 0) {
        v4 = ((char *)((void *)this)) + 81;
        v5 = *(ptr_u *)(local_68 + 64);
        v6 = (uint64_t)((uint32_t)v3 << 5) * 5;
        do {
            v7 = (struct s_1456d4750_32 *)VCALL(v5, 2)(v5, v4);
            local_60 = v7->f0x98_64;
            sub_1407427e0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_58)), &local_60);
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v7;
            v5 = ((char *)(v5)) + 160;
            v6 = v6 - 160;
        } while (v6 != 0);
    }
    v8 = (struct class_14664ff70 *)local_68;
    v9 = (void *)v8->f0x28_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        this->f0x20_64 = VCALL(v9, 2)(v9, ((char *)((void *)this)) + 81);
    }
    v10 = (void *)v8->f0x30_64;
    v11 = ((char *)((void *)this)) + 64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        this->f0x28_64 = VCALL(v10, 2)(v10, ((char *)((void *)this)) + 81);
    }
    v12 = (uint32_t)*(uint8_t *)(this->f0x8_64 + 24) + 3;
    v13 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    v14 = atomic_add16(v13, 1);
    v15 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v15, ((struct s_14030c430_0 *)(v2)), *(uint64_u *)(this->f0x8_64 + 32), 0, v12);
    v16 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v16, ((struct s_14030c430_0 *)(v11)), *(uint64_u *)(this->f0x8_64 + 56), ((char *)((void *)this)) + 81, v12);
    v17 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v17 != 0) {
        v18 = atomic_add16(v17, 0xffff);
    }
    return this;
}
