#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586f520.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/scene/scene_140447870.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/network/network_141b6d310.h"
#include "americas/src/sub_story/game/network/network_141b6d380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_14525fba0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void class_146597d80::vf1()
{
    struct s_14586f560_0 *v1;

    v1 = (struct s_14586f560_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14586f560(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    this->f0x10_64 = 0;
    return;
}

void sub_14586f560(struct class_146597d30 *a1)
{
    struct s_14586f560_32 *v1;
    uint32_t v2, v3;

    sub_14586f5d0(((char *)((void *)a1)) + 240);
    sub_14525fba0(((char *)((void *)a1)) + 192);
    v1 = (struct s_14586f560_32 *)a1->f0xb8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    sub_14586f600(((struct class_146597d30 *)(((char *)((void *)a1)) + 24)));
    ((struct class_146597d30 *)(a1))->ctor(); return;
}

void sub_14586f5d0(void *a1)
{
    struct s_14503e5c0_0 *v1;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_14503e5c0(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_14586f600(struct s_14586f600_0 *a1)
{
    struct s_14586f600_32 *v1;
    uint32_t v2, v3;

    if (a1->f0x70_64 != 0) {
        sub_14586f670(a1);
    }
    sub_14586f860(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 88)));
    sub_145507240(((void *)(a1->f0x60_64)));
    a1->f0x60_64 = 0;
    v1 = (struct s_14586f600_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    sub_14586f6c0(((struct s_140ea8b20_0 *)(((char *)((void *)a1)) + 32)));
    ((struct class_146597d30 *)((struct class_146597d30 *)a1))->ctor(); return;
}

void sub_14586f670(struct s_14586f670_0 *a1)
{
    if (a1->f0x70_64 == 0) {
        return;
    }
    sub_14586f690(((char *)((void *)a1)) + 112); return;
}

void sub_14586f690(void *a1)
{
    struct class_1461ac360 *v1;
    uint32_t v2;

    v1 = ((struct class_1461ac360 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_14586f6c0(struct s_14586f6c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14586f780_0 *v5;
    uint64_t local_30;

    sub_140ea8de0(a1);
    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_140ea8d60_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_14586f780(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 96);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    sub_141b6d380(v1);
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    sub_141b6d380(((void *)(a1->f0x10_64)));
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x10_64 = 0;
    return;
}

void sub_14586f780(struct s_14586f780_0 *a1)
{
    uint64_t local_20;

    sub_140ea8e60(a1);
    a1->f0x54_32 = 0;
    sub_141b6d380(((void *)(a1->f0x58_64)));
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x58_64 = 0;
    sub_14586f7e0(((struct s_140ea8200_0 *)(((char *)((void *)a1)) + 64)));
    return;
}

void sub_14586f7e0(struct s_14586f7e0_0 *a1)
{
    struct s_14586f7e0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14586f7e0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            if ((v1->f0x18_8 & 0x40) != 0) {
                sub_140eaec00(v1, ((struct s_140595c10_1 *)(v1->f0x20_64)));
                v1->f0x10_64 = 0;
            }
            v1->f0x18_32 = 0;
            v1 = ((struct s_14041f4b0_38 *)(((char *)((void *)v1)) + 48));
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (struct s_14586f7e0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_141b6d380(v1);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_141b6d380(0);
    a1->f0x8_64 = 0;
    return;
}

void sub_14586f860(struct s_14586f860_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_145507240(v1);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
