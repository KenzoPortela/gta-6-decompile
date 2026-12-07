#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/audio/audio_14013eed0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_140435400.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140ca6fc0.h"
#include "americas/src/sub_story/game/network/network_140d9b290.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"
#include "americas/src/sub_story/game/network/network_1414d2170.h"
#include "americas/src/sub_story/game/network/network_14173b610.h"
#include "americas/src/sub_story/game/network/network_141a60040.h"
#include "americas/src/sub_story/game/network/network_1420b7180.h"
#include "americas/src/sub_story/game/scene/scene_142135ae0.h"
#include "americas/src/sub_story/game/network/network_142524240.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/network/network_143ef6db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/network/network_1455caa20.h"
#include "americas/src/sub_story/game/network/network_1457a3e30.h"

struct class_1465b7e58 *class_1465b7e58::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1465b7e58::dtor()
{
    uint64_t v1, v4, v5;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v3;

    this->vt = ((struct class_1465b7e58_vtbl *)((void *)&g_1465b7e58));
    sub_1441f6e10(this);
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v2 = (void *)this->f0x10_64;
    v3 = this->f0x8_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
        v2 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_1441f6e10(struct s_1441f6e10_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v5, *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25;
    uint64_t v3, v4, v8, v9;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x8_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x10_64;
        v8 = (uint64_t)v6 * 272;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v10)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v10)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v10)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v10)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v10)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v10)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v10)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v10)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v10)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v10)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v10)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v10)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v10)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v10)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v10)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 272;
        } while (v8 != v9);
    }
    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    return;
}

struct class_1465b8610 *class_1465b8610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1465b8610::vf2(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3)
{
    uint16_t v1;
    void *v2, *v9, *v13, *v14;
    uint64_t v3, v4, v8;
    struct s_1441f6f90_32 *v5;
    struct s_1450caf90_0 *v6;
    uint32_t v7, v11;
    struct s_1450caf90_0 *v10;
    struct s_1450caf90_0 *v12;
    struct s_1452e2b10_0 *v15;
    uint16_t local_68;
    uint8_t local_60[10];
    uint8_t local_50[9];

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b25;
        if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5)   >= 1), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5)   == 0) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   == 2) {
                    VCALL(v5, 5)(v5);
                }
                VCALL(v5, 8)(v5);
                goto continue_b25;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5)   == 0) {
            *(ptr_u *)local_60 = v5;
            local_68 = (uint16_t)sub_1450caf90(v5, local_60);
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
            *(ptr_u *)local_50 = v6;
            if (v6 != NULL) {
                *(uint16_u *)&local_60[8] = (uint16_t)sub_1450caf90(v6, local_50);
            }
            *(uint8_t *)&local_50[8] = 1;
            v7 = a2->f0x4_32;
            if (v7 == a2->f0x0_32) {
                sub_1441f7250(a2, (v7 < 2 ? 1 : v7 >> 1) + v7);
                v8 = a2->f0x4_32;
            } else {
                v8 = v7;
            }
            a2->f0x4_32 = v8 + 1;
            v9 = (void *)a2->f0x8_64;
        } else {
            *(ptr_u *)local_60 = v5;
            local_68 = (uint16_t)sub_1450caf90(v5, local_60);
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
            *(ptr_u *)local_50 = v10;
            if (v10 != NULL) {
                *(uint16_u *)&local_60[8] = (uint16_t)sub_1450caf90(v10, local_50);
            }
            *(uint8_t *)&local_50[8] = 1;
            v11 = a3->f0x4_32;
            if (__builtin_expect(!!(v11 == a3->f0x0_32), 0)) {
                sub_1441f7250(a3, (v11 < 2 ? 1 : v11 >> 1) + v11);
                v8 = a3->f0x4_32;
            } else {
                v8 = v11;
            }
            a3->f0x4_32 = v8 + 1;
            v9 = (void *)a3->f0x8_64;
        }
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
        if (v9 != NULL) {
            v13 = ((char *)(v9)) + (uint64_t)(uint32_t)v8 * 24;
            v14 = ((char *)(v13)) + 8;
            *(ptr_u *)v14 = v12;
            if (v12 != NULL) {
                *(uint16_u *)v13 = (uint16_t)sub_1450caf90(v12, v14);
            }
            *(uint8_t *)(((char *)(v13)) + 16) = *(uint8_t *)&local_50[8];
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
        }
        if (v12 != NULL) {
            sub_1452e2b10(v12, *(uint16_u *)&local_60[8]);
        }
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
        *(uint64_u *)local_50 = 0;
        if (v15 != NULL) {
            sub_1452e2b10(v15, local_68);
        }
    continue_b25:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void class_1465b8610::vf3()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v8;
    struct class_146648c70 *v6;
    struct class_146648c70 *v7;

    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 9)(v5);
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct class_146648c70 *)this->f0x30_64;
    if (v6 != NULL) {
        v6->vt->vf0(v6, 1);
    }
    this->f0x30_64 = 0;
    v7 = (struct class_146648c70 *)this->f0x80_64;
    if (v7 != NULL) {
        v7->vt->vf0(v7, 1);
    }
    this->f0x80_64 = 0;
    v8 = this->f0x10_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return;
}

void *class_1465b8610__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbbff052c;
    return a2;
}

void sub_1441f7250(struct s_1441f7250_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v8, *v11, *v12, *v14;
    uint64_t v2, v5, v7, v10;
    uint32_t v3;
    struct s_1441f7250_32 *v6;
    struct s_1450caf90_0 *v9;
    struct s_1452e2b10_0 *v13;

    if (a2 < 33) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = ((struct s_140a25a10_32 *)(((char *)(v1)) + 8));
        v7 = 16;
        for (;;) {
            if ((uint64_t)v6 == 8) goto continue_b9;
            v8 = ((char *)(v4)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v8)) - 8)));
            v6->f0x0_64 = (uint64_t)v9;
            if (v9 != NULL) {
                *(uint16_u *)(((char *)((void *)v6)) - 8) = (uint16_t)sub_1450caf90(v9, v6);
            }
            v6->f0x8_8 = *(uint8_t *)v8;
        continue_b9:
            if (v7 - v5 != -8) {
                v6 = ((struct s_140a25a10_32 *)(((char *)((void *)v6)) + 24));
                v7 = v7 + 24;
            } else {
                break;
            }
        }
        v10 = 0;
        do {
            v11 = ((char *)(v4)) + v10;
            v12 = ((char *)(v11)) + 8;
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                sub_1452e2b10(v13, *(uint16_u *)v11);
            }
            *(uint64_u *)v12 = 0;
            v10 = v10 + 24;
        } while (v5 != v10);
    }
    v14 = (void *)a1->f0x8_64;
    if (((v14 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void class_1465b8610::sub_1441f7350()
{
    void *v1;
    struct class_146648c70 *v2;
    struct class_146648c70 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->f0x28_64 = 0x14fc77ea0;
    this->f0x3c_64 = 0x100000000;
    this->f0x44_32 = 0x40a00000;
    v2 = (struct class_146648c70 *)sub_144f97130(80);
    if (v2 != NULL) {
        ((struct class_146641580 *)((struct class_146641580 *)v2))->ctor();
        v2->vt = ((struct class_146648c70_vtbl *)((void *)&g_146648c70));
    }
    this->f0x30_64 = (uint64_t)v2;
    this->sub_140d9b290(v1);
    this->f0x78_64 = 0x24fc77ea0;
    this->f0x8c_64 = 0x100000000;
    this->f0x94_32 = 0x40a00000;
    v3 = (struct class_146648c70 *)sub_144f97130(80);
    if (v3 != NULL) {
        ((struct class_146641580 *)((struct class_146641580 *)v3))->ctor();
        v3->vt = ((struct class_146648c70_vtbl *)((void *)&g_146648c70));
    }
    this->f0x80_64 = (uint64_t)v3;
    this->sub_140d9b290(((char *)((void *)this)) + 112); return;
}

uint64_t class_1465b8610::sub_1441f7420()
{
    this->f0xc8_64 = 0x17340c086;
    return this->sub_140d9b290(((char *)((void *)this)) + 192);
}

void class_1465b8610::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b8610_vtbl *)((void *)&g_1465b8610));
    this->vf3();
    this->f0xc0_64 = (uint64_t)&g_146647180;
    ((struct class_1466468f0 *)((struct class_1466468f0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_1466468f0 *)((struct class_1466468f0 *)((uint64_t)this + 32)))->dtor();
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1441f74a0(void)
{
    struct s_1441f74a0_32 *v1;
    uint32_t v2, v5, v12, v15, v22, v24, v25;
    uint64_t v3, v6, v7, v13, v16, v17, v26, v27, v28;
    void *v4, *v8, *v9, *v14, *v18, *v19, *v21, *v23;
    struct s_1452e2b10_0 *v10;
    struct s_1441f74a0_33 *v11;
    struct s_1452e2b10_0 *v20;

    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab83d28));
    v2 = *(uint32_u *)&g_14ab83d24;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784 + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x8_64;
            v5 = v1->f0x4_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                v7 = 0;
                do {
                    v8 = ((char *)(v4)) + v7;
                    v9 = ((char *)(v8)) + 8;
                    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
                    if (v10 != NULL) {
                        sub_1452e2b10(v10, *(uint16_u *)v8);
                    }
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                v4 = (void *)v1->f0x8_64;
            }
            v1->f0x4_32 = 0;
            if (__builtin_expect(!!((uint64_t)v1 + 16 != (uint64_t)v4 && v4 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x0_32 = 32;
            v1->f0x8_64 = 0;
            v1 = ((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 784));
        } while ((uint64_t)v1 != v3);
        v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab83d28));
    }
    *(uint32_u *)&g_14ab83d24 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14ab83d20 = 0;
    *(uint64_u *)&g_14ab83d28 = 0;
    v11 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab83d18));
    v12 = *(uint32_u *)&g_14ab83d14;
    if (v12 != 0) {
        v13 = (uint64_t)v12 * 784 + (uint64_t)v11;
        do {
            v14 = (void *)v11->f0x8_64;
            v15 = v11->f0x4_32;
            if (v15 != 0) {
                v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
                v17 = 0;
                do {
                    v18 = ((char *)(v14)) + v17;
                    v19 = ((char *)(v18)) + 8;
                    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                    if (v20 != NULL) {
                        sub_1452e2b10(v20, *(uint16_u *)v18);
                    }
                    *(uint64_u *)v19 = 0;
                    v17 = v17 + 24;
                } while (v16 != v17);
                v14 = (void *)v11->f0x8_64;
            }
            v11->f0x4_32 = 0;
            if (__builtin_expect(!!((uint64_t)v11 + 16 != (uint64_t)v14 && v14 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v11->f0x0_32 = 32;
            v11->f0x8_64 = 0;
            v11 = ((struct s_140003fc0_0 *)(((char *)((void *)v11)) + 784));
        } while ((uint64_t)v11 != v13);
        v11 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab83d18));
    }
    *(uint32_u *)&g_14ab83d14 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    *(uint32_u *)&g_14ab83d10 = 0;
    *(uint64_u *)&g_14ab83d18 = 0;
    v21 = *(ptr_u *)&g_14ab83d08;
    v22 = *(uint32_u *)&g_14ab83d04;
    v23 = v21;
    v24 = v22;
    while (v24 != 0) {
        if (*(uint32_u *)v23 != 0) {
            v25 = v24 - 1;
            *(uint32_u *)v23 = 0;
            *(uint32_u *)&g_14ab83d04 = v25;
            v24 = v25;
        }
        v23 = ((char *)(v23)) + 16;
    }
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&g_14ab83d00 = 0;
    *(uint64_u *)&g_14ab83d08 = 0;
    *(uint32_u *)&g_14ab83cec = 0;
    v26 = *(uint64_u *)&g_14ab83cf0;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&g_14ab83ce8 = 0;
    *(uint64_u *)&g_14ab83cf0 = 0;
    *(uint32_u *)&g_14ab83cdc = 0;
    v27 = *(uint64_u *)&g_14ab83ce0;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&g_14ab83cd8 = 0;
    *(uint64_u *)&g_14ab83ce0 = 0;
    ((struct class_1465b7e58 *)((struct class_1465b7e58 *)&g_14ab83cb0))->dtor();
    v28 = *(uint64_u *)&g_14ab83c98;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint128_u *)&g_14ab83c98 = 0;
    ((struct class_1465b8610 *)((struct class_1465b8610 *)&g_14ab83b80))->dtor(); return;
}

void sub_1441f7730(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_14ab83d08;
    v2 = *(uint32_u *)&g_14ab83d04;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_14ab83d04 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (*(uint32_u *)&g_14ab83d00 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_14ab83d08 = 0;
        *(uint32_u *)&g_14ab83d00 = 0;
    }
    *(uint8_t *)&g_14ab83d31 = 1;
    ((struct class_1465b8610 *)((struct class_1465b8610 *)&g_14ab83b80))->vf3();
    sub_1441f77c0();
    sub_1441f7820();
    *(uint8_t *)&g_14ab83d31 = 0;
    return;
}

void sub_1441f77c0(void)
{
    uint32_t v1;
    struct s_1441f77c0_32 *v2;
    struct s_1441f77c0_33 *v3;
    uint64_t v4;

    sub_1441f7830();
    v1 = *(uint32_u *)&g_14ab83cdc;
    if (v1 != 0) {
        v2 = ((struct s_1441f77c0_32 *)(*(ptr_u *)&g_14ab83ce0));
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        v4 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            sub_1411e2dc0(v3->f0x4_32, ((void *)(v3->f0x8_64)), ((struct s_140b17100_32 *)(v2->f0x0_64)));
            v2->f0x0_64 = 0;
            v2->f0x8_8 = 0;
            v2 = ((struct s_1441f77c0_32 *)(((char *)((void *)v2)) + 16));
        } while ((uint64_t)v2 != v4);
    }
    *(uint8_t *)&g_14ab83cf8 = 0;
    return;
}

void sub_1441f7820(void)
{
    sub_1441f6e10(((struct class_1465b7e58 *)(&g_14ab83cb0))); return;
}

void sub_1441f7830(void)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4, *v6;

    v1 = *(uint32_u *)&g_14ab83cec;
    if (v1 == 0) {
        *(uint32_u *)&g_14ab83cec = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)&g_14ab83cf0;
        v5 = v2 << 3;
        v6 = *(ptr_u *)(((char *)(v4)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
            v4 = *(ptr_u *)&g_14ab83cf0;
            v3 = *(uint32_u *)&g_14ab83cec;
        }
        *(uint64_u *)(((char *)(v4)) + v5) = 0;
        v2 = v2 + 1;
    } while (v2 < v3);
    *(uint32_u *)&g_14ab83cec = 0;
    return;
}

void *sub_1441f7890(struct s_1441f7890_0 *a1)
{
    struct s_1441f7890_32 *v1;
    void *v2, *v5, *v7, *v8;
    uint32_t v3;
    uint64_t v4, v6;
    uint32_t local_2c;

    if (a1->f0x1b1_8 != 0) {
        return NULL;
    }
    v1 = (struct s_1441f7890_32 *)sub_144e3bfa0(((char *)((void *)a1)) + 344);
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        v4 = v3;
        v5 = v2;
    } else {
        v6 = (uint64_t)v3 << 3;
        v7 = ((char *)(v2)) + v6;
        for (;;) {
            v8 = *(ptr_u *)v2;
            if (v8 != NULL) {
                VCALL(v8, 4)(v8, &local_2c);
                if (local_2c == 0xe7a8cdf1) break;
            }
            if (v6 == 8) {
                v2 = v7;
                break;
            }
            v2 = ((char *)(v2)) + 8;
            v6 = v6 - 8;
        }
        v4 = v1->f0x4_32;
        v5 = v2;
        v2 = (void *)v1->f0x8_64;
    }
    if ((uint64_t)v5 != (uint64_t)v2 + (v4 << 3)) {
        return *(ptr_u *)v5;
    }
    return NULL;
}

void sub_1441f7930(struct s_1441f7930_0 *a1, struct s_1450bc1b0_1 *a2)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x188_32;
    if (v1 == 8) {
        return;
    }
    v2 = v1 + 1;
    a1->f0x188_32 = v2;
    ((void (*)(FD_ANYARGS))sub_1450bc1b0)(((char *)((void *)a1)) + ((int64_t)v1 << 4) + 264, a2, (uint8_t)v2); return;
}

uint64_t sub_1441f7960(struct s_1441f7960_0 *a1, struct s_1441f7960_1 *a2, struct s_1441f7960_2 *a3, struct s_1441f7960_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1, v13, v78, v80, v85, v86;
    void *v2, *v7, *v18, *v21, *v48, *v56, *v62, *v72, *v73, *v74, *v75, *v92;
    uint128_t v3, v8, v22, v23, v24, v26, v27, v28, v32, v33, v34, v35, v38, v39, v40, v42, v43, v60,
        v61, v63, v67, v69, v70, v71, v79, v83, v84, v88, v95, v97, v98, v99, v100, v105, v107, v108;
    bool v4, v9, v19, v54, v65, v81, v87, v104;
    uint32_t v5, v10, v58, v96;
    uint8_t v6, v11, v14, v15, v17, v59, v64, v66, v76, v90;
    struct s_1441f7960_32 *v12;
    struct s_1441f7960_43 *v16;
    float v20, v29, v30, v31, v36, v37, v41, v44, v45, v46, v47, v49, v50, v51, v52, v55, v82, v93, v94,
        v101, v102, v103, v106, v109, v110, v111, v112, v113;
    struct s_1441f7960_41 *v25;
    struct s_1441f7960_34 *v53;
    struct s_1441f7960_36 *v57;
    struct s_1441f7960_37 *v68, *v89, *v91;
    struct s_1441f7960_38 *v77;
    uint8_t local_111[5];
    uint8_t local_10a;
    uint8_t local_109[49];
    uint128_t local_d8;

    *(uint128_t *)a2 = 0;
    v1 = ((uint64_t)(sub_144fa0d70(a4->f0x9c_32)));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)(v1 + 112);
        v3 = *(uint128_t *)v2;
        v4 = v3 == 0;
        *(uint128_t *)v2 = v4 ? 0 : v3;
        v5 = movemask32x4(v_fcmp_oeq32x4(v_shuffle64x2((uint128_t)(v4 ? 0 : (uint64_t)v3), (uint128_t)(v4 ? 0 : (uint64_t)(v3 >> 64)), 0, 2), 0));
        v6 = ~(uint8_t)v5;
        if ((v6 & 7) != 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        }
        v7 = (void *)(v1 + 96);
        v8 = *(uint128_t *)v7;
        v9 = v8 == 0;
        *(uint128_t *)v7 = v9 ? 0 : v8;
        v10 = movemask32x4(v_fcmp_oeq32x4(v_shuffle64x2((uint128_t)(v9 ? 0 : (uint64_t)v8), (uint128_t)(v9 ? 0 : (uint64_t)(v8 >> 64)), 0, 2), 0));
        v11 = ~(uint8_t)v10;
        if ((v11 & 7) != 0) {
            return ((uint64_t)v10 & 0xffffffffffffff00) | v11;
        }
    }
    v12 = (struct s_1441f7960_32 *)sub_14520d610();
    v13 = ((uint64_t)(sub_144f96b80()));
    v14 = a4->f0x30_8;
    v15 = v13 == 0;
    v16 = (struct s_1441f7960_43 *)((v13 & 0xffffffffffffff00) | v15);
    if (((v14 == 3) & v15) != 1) {
        v16 = (struct s_1441f7960_43 *)sub_144f96b80();
        if (v16 != NULL) {
            return (uint64_t)v16;
        }
        if (v14 != 4) {
            v17 = v14 == 2;
            if (((v12 != NULL) & v17) == 0) {
                return ((uint64_t)v16 & 0xffffffffffffff00) | v17;
            }
        } else if (v12 == NULL) {
            return (uint64_t)v16;
        }
        v18 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        v19 = v18 == NULL;
        if (v19) {
            v20 = 0.0f;
        } else {
            v21 = ((char *)(v18)) + 408;
            if ((uint8_t)sub_143224bf0(((struct s_1405cb100_0 *)(v21))) == 0) {
                v20 = 0.0f;
            } else {
                v20 = *(float_u *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(v21))))) + 120);
            }
        }
        v22 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        v23 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        *(uint128_t *)&local_109[33] = v_sub16x8(v22, v23);
        v24 = v_shuffle32x4(v_fsub32x4(v22, v23), *(uint128_u *)&local_109[33], 0, 1, 2, 7);
        v25 = (struct s_1441f7960_41 *)a4->f0x20_64;
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
        v28 = v_shuffle64x2(v27, v27, 1, 2);
        if (v25 == NULL) {
            v29 = 3.0f;
        } else {
            v29 = f32_fma(v25->f0x48_f32 - v25->f0x38_f32, 4.0f, -5.0f);
        }
        v16 = (struct s_1441f7960_43 *)a1->f0x8_64;
        v30 = *(float_u *)(((char *)((void *)v16)) + 60);
        v31 = *(float_u *)(((char *)((void *)v16)) + 32);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v23), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v33, v33, 1, 3), v_fneg32x4(v22)));
        v35 = v_fmul32x4(v34, v34);
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        v38 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32);
        v39 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32);
        v40 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < v31), 0, 32), (uint128_t)as_u32(v31), (uint128_t)as_u32(f32_min_x86(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29))), *(float_u *)(((char *)((void *)v16)) + 36) - v30, v30), as_f32((uint32_t)v28))));
        v41 = as_f32((uint32_t)v40) + v20;
        v42 = insert128(v40, as_u32(v41), 0, 32);
        if (!(-1e-6f > v41) || !(-1e-6f > v31)) {
            v43 = 0x3dcccccd;
        } else {
            v44 = *(float_u *)(((char *)((void *)v16)) + 116);
            if (!(v44 > v31)) {
                v43 = 0x3dcccccd;
            } else {
                v43 = (uint128_t)as_u32(v44 * f32_min_x86(v41 / v31, 1.0f));
            }
        }
        v45 = *(float_u *)(((char *)((void *)v16)) + 72);
        v46 = *(float_u *)(((char *)((void *)v16)) + 76);
        v47 = as_f32((uint32_t)(v39 & v38));
        if (!v19 && v41 > 1e-6f) {
            v48 = ((char *)(v18)) + 408;
            v16 = (struct s_1441f7960_43 *)sub_1441f82d0(((struct s_1405cb100_0 *)(v48)));
            if ((uint8_t)(uint64_t)v16 != 0) {
                v16 = (struct s_1441f7960_43 *)sub_1405cb100(((struct s_1405cb100_0 *)(v48)));
                v49 = *(float_u *)(((char *)((void *)v16)) + 24) - (v41 + a3->f0x8_f32);
                v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v49 < 0.0f), (uint128_t)as_u32(v49 + v41), v42);
            }
        }
        v50 = v46 - v45;
        if (v50 >= 1e-6f) {
            v51 = (v47 - v45) / v50;
            v52 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51))), as_f32((uint32_t)v42) - as_f32((uint32_t)v43), as_f32((uint32_t)v43));
        } else {
            v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v46 <= v47), v42, v43));
        }
    } else {
        if (v12 == NULL) {
            return (uint64_t)v16;
        }
        v53 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
        v54 = v53 == NULL;
        if (v54) {
            v55 = 0.0f;
        } else {
            v56 = ((char *)((void *)v53)) + 408;
            if ((uint8_t)sub_143224bf0(((struct s_1405cb100_0 *)(v56))) == 0) {
                v55 = 0.0f;
            } else {
                v55 = *(float_u *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(v56))))) + 120);
            }
        }
        v57 = (struct s_1441f7960_36 *)sub_144da10f0(a4->f0x9c_32);
        if (v57 == NULL) {
            v58 = 0;
        } else {
            v58 = (uint32_t)sub_142135ae0(((struct class_146628a10 *)(v57->f0x650_64)));
        }
        *(uint8_t *)local_109 = 0;
        *(uint8_t *)local_111 = 0;
        local_10a = 0;
        sub_14173b610(a4, local_109, local_111, &local_10a);
        if (__builtin_expect(!!((uint8_t)sub_144f988c0(a4->f0x9c_32) != 0), 1)) {
            v59 = 1;
        } else {
            v59 = *(uint8_t *)local_111 & (uint8_t)v58;
        }
        v60 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        v61 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        *(uint32_u *)&local_111[1] = v58;
        if (__builtin_expect(!!(!v54), 1)) {
            v62 = ((char *)((void *)v53)) + 408;
            if ((uint8_t)sub_1441f82d0(((struct s_1405cb100_0 *)(v62))) != 0) {
                v63 = *(uint128_u *)(((char *)(sub_1405cb100(((struct s_1405cb100_0 *)(v62))))) + 16);
                *(uint128_t *)&local_109[17] = v_fadd32x4(v_shuffle32x4(v63, v63, 2, 2, 2, 2), u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f));
                v60 = v_shuffle32x4(v60, *(uint128_u *)&local_109[17], 0, 1, 6, 3);
                v61 = *(uint128_t *)a3;
            }
        }
        v64 = a6;
        v65 = v59 == 0;
        if (__builtin_expect(!!(!v65), 1)) {
            sub_145225ca0(((void *)(sub_144fa1020(a4->f0x9c_32))), &local_d8, 20);
            v61 = local_d8;
        }
        v66 = a8;
        *(uint128_t *)&local_109[1] = v_sub16x8(v60, v61);
        v67 = v_shuffle32x4(v_fsub32x4(v60, v61), *(uint128_u *)&local_109[1], 0, 1, 2, 7);
        v68 = (struct s_1441f7960_37 *)a1->f0x8_64;
        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v70 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v67);
        v71 = v_shuffle64x2(v70, v70, 1, 2);
        if (v64 == 0) {
            v72 = ((char *)((void *)v68)) + 36;
            v73 = ((char *)((void *)v68)) + 40;
            v74 = ((char *)((void *)v68)) + 44;
            v75 = ((char *)((void *)v68)) + 32;
            v76 = *(uint32_u *)&local_111[1];
        } else {
            v77 = (struct s_1441f7960_38 *)sub_144da10f0(v12->f0x9c_32);
            if (v77 == NULL) {
                v78 = 60;
            } else {
                v78 = ((uint64_t)(sub_144f3ea40(((struct class_146628a10 *)(v77->f0x650_64)), 13) != 0) << 2) + 60;
            }
            v72 = ((char *)((void *)v68)) + v78;
            v73 = ((char *)((void *)v68)) + 48;
            v74 = ((char *)((void *)v68)) + 52;
            v75 = ((char *)((void *)v68)) + 56;
            v76 = *(uint32_u *)&local_111[1];
            v71 = insert128(v71, as_u32(f32_min_x86(as_f32((uint32_t)v71), as_f32((uint32_t)v71) + v68->f0x44_f32)), 0, 32);
        }
        v80 = (uint64_t)v68 + 92;
        v79 = *(uint32_u *)v72;
        v81 = v66 == 0;
        v82 = *(float_u *)(v81 ? (uint64_t)v73 : (uint64_t)v68 + 84);
        v83 = *(uint32_u *)(v81 ? (uint64_t)v74 : (uint64_t)v68 + 88);
        v84 = *(uint32_u *)(v76 != 0 ? v80 : (v66 != 0 ? v80 : (uint64_t)v75));
        v85 = sub_1420b7180(v12);
        v86 = ((uint64_t)(sub_145282ce0(v12, 1, 0, 0)));
        v87 = (uint8_t)v85 != 0;
        if (v87 || v86 != 0 || a7 == 0) {
            if (v87) {
                v88 = 0;
            } else {
                v88 = v71;
            }
            if (v86 != 0) {
                v71 = v88;
            }
        } else {
            v89 = (struct s_1441f7960_37 *)a1->f0x8_64;
            v79 = v89->f0x50_32;
            v83 = v89->f0x4c_32;
            v82 = v89->f0x48_f32;
        }
        if (v65) {
            v90 = 0;
        } else {
            v91 = (struct s_1441f7960_37 *)a1->f0x8_64;
            v92 = (void *)a5;
            v93 = v91->f0x60_f32;
            v94 = v91->f0x64_f32;
            v82 = v91->f0x6c_f32;
            v83 = v91->f0x70_32;
            if (a1->f0x192_8 == 0) {
                *(uint32_u *)v92 = 0;
                if (v54) {
                    v95 = 0;
                } else {
                    v96 = *(uint32_u *)(((v53->f0x29c_8 & 2) == 0 ? (uint64_t)v53 + 32 : (uint64_t)v53 + 208) + 24);
                    *(uint32_u *)v92 = v96;
                    v95 = v96;
                }
            } else {
                v95 = *(uint32_u *)v92;
            }
            v79 = insert128(v95, as_u32(f32_max_x86(f32_min_x86(as_f32((uint32_t)v95), 0.0f) + v94, v93)), 0, 32);
            v84 = (uint128_t)as_u32(v93);
            v90 = !(as_f32((uint32_t)v95) > -1e-6f);
        }
        v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v99 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v97, v97, 1, 3), v61), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v98, v98, 1, 3), v_fneg32x4(v60)));
        v100 = v_fmul32x4(v99, v99);
        v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
        v102 = as_f32(rsqrtss(as_u32(v101)));
        v103 = f32_fma(f32_fma(v102 * v102 * v101, -0.5f, 0.5f), v102, v102) * v101;
        v104 = 1.1754944e-38f <= v101;
        v105 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) < as_f32((uint32_t)v84)), 0, 32), v84, insert128(v79, as_u32(f32_min_x86(as_f32((uint32_t)v79), as_f32((uint32_t)v71))), 0, 32));
        v106 = as_f32((uint32_t)v105) + v55;
        v107 = insert128(v105, as_u32(v106), 0, 32);
        if (!v65 && v106 > 1e-6f && v90 == 0) {
            v107 = insert128(v105, as_u32(v106 + *(float_u *)(a1->f0x8_64 + 104)), 0, 32);
        }
        if (!(-1e-6f > as_f32((uint32_t)v107)) || !(-1e-6f > as_f32((uint32_t)v84))) {
            v108 = 0;
        } else {
            v109 = *(float_u *)(a1->f0x8_64 + 116);
            if (!(v109 > as_f32((uint32_t)v84))) {
                v108 = 0;
            } else {
                v108 = (uint128_t)as_u32(v109 * f32_min_x86(as_f32((uint32_t)v107) / as_f32((uint32_t)v84), 1.0f));
            }
        }
        v16 = (struct s_1441f7960_43 *)sub_144f68150();
        if (v16->f0x7c_f32 >= 0.01f) {
            v16 = (struct s_1441f7960_43 *)a1->f0x8_64;
            v110 = *(float_u *)(((char *)((void *)v16)) + 132);
        } else {
            v110 = 1.0f;
        }
        v111 = as_f32((uint32_t)v83) - v82;
        v112 = as_f32((uint32_t)-(int32_t)v104 & as_u32(v103)) * v110;
        if (v111 >= 1e-6f) {
            v113 = (v112 - v82) / v111;
            v52 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v113 < 0.0f) & as_u32(f32_min_x86(1.0f, v113))), as_f32((uint32_t)v107) - as_f32((uint32_t)v108), as_f32((uint32_t)v108));
        } else {
            v52 = as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) <= v112), 0, 32), v107, v108));
        }
    }
    a2->f0x8_32 = as_u32(v52);
    return (uint64_t)v16;
}

float sub_1441f81e0(struct s_1441f81e0_0 *a1, struct s_1441f81e0_1 *a2, struct s_1441f81e0_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    float v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v5;

    v1 = a6;
    v2 = a5;
    if (a4 != 0) {
        v3 = 0.0f;
    } else {
        v3 = as_f32(a1->f0x78_32);
    }
    if (v2 != 0) {
        v3 = as_f32(a1->f0x7c_32);
    }
    if (v1 != 0) {
        v3 = as_f32(a1->f0x80_32);
    }
    a2->f0x10_f32 = v3;
    v4 = a3->f0x8_f32;
    a2->f0x8_f32 = v4;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        v5 = as_u32(v4);
        v6 = a2->f0xc_f32;
    } else {
        v7 = *(float_u *)&g_14a958364;
        v8 = a2->f0x4_f32;
        v9 = f32_fma(v3 * (v7 + v7), a2->f0x14_f32, 1.0f);
        v10 = v3 * v3 * v7;
        v11 = v10 * v7;
        v12 = 1.0f / (v9 + v11);
        v13 = a2->f0x0_f32;
        v5 = as_u32(f32_fma(v13, v9, f32_fma(v8, v7, v11 * v4)) * v12);
        v6 = v12 * f32_fma(v10, v4 - v13, v8);
    }
    a2->f0x0_32 = v5;
    a2->f0x4_f32 = v6;
    return as_f32(v5);
}

uint64_t sub_1441f82d0(struct s_1441f82d0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v12, *v14, *v15, *v17, *v20, *v22, *v23, *v24;
    uint32_t v2, v10, v18;
    uint64_t v3, v5, v8, v11, v13, v16, v19, v21;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0xbe42ab1a) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    v8 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return v8;
    }
    v9 = (void *)a1->f0x20_64;
    v10 = a1->f0x1c_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = v9;
    } else {
        v13 = (uint64_t)v10 << 3;
        v14 = ((char *)(v9)) + v13;
        for (;;) {
            v15 = *(ptr_u *)v9;
            v16 = VCALL(v15, 1)(v15, &local_2c);
            if (local_2c == 0xbe42ab1a) break;
            if (v13 == 8) {
                v9 = v14;
                break;
            }
            v9 = ((char *)(v9)) + 8;
            v13 = v13 - 8;
        }
        v11 = a1->f0x1c_32;
        v12 = v9;
        v8 = (v16 & 0xffffffffffffff00) | 1;
        v9 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v12 != (uint64_t)v9 + (v11 << 3)) {
        return v8;
    }
    v17 = (void *)a1->f0x30_64;
    v18 = a1->f0x2c_32;
    if (v18 == 0) {
        v19 = 0;
        v20 = v17;
    } else {
        v21 = (uint64_t)v18 << 3;
        v22 = ((char *)(v17)) + v21;
        for (;;) {
            v23 = *(ptr_u *)v17;
            VCALL(v23, 1)(v23, &local_2c);
            if (local_2c == 0xbe42ab1a) break;
            if (__builtin_expect(!!(v21 == 8), 0)) {
                v17 = v22;
                break;
            }
            v17 = ((char *)(v17)) + 8;
            v21 = v21 - 8;
        }
        v19 = a1->f0x2c_32;
        v20 = v17;
        v17 = (void *)a1->f0x30_64;
    }
    v24 = ((char *)(v17)) + (v19 << 3);
    return ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)(v20 != v24);
}

int32_t sub_1441f8400(struct s_1441f8400_0 *a1, struct s_1441f8400_1 *a2, void *a3)
{
    uint64_t rbx;
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;
    uint64_t v2, v5;
    uint32_t v3, v18;
    float v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = ((uint64_t)(sub_145073c10()));
    } else if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v3 = a2->f0xe8_32 & 0x380000;
        v2 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_145073c10)(28)));
        if (v3 == 0x180000) {
            v4 = 1.0f;
            rbx = v3;
            goto L_b6;
        }
        rbx = v3;
    } else {
        v2 = ((uint64_t)(sub_145073c10()));
    }
    v5 = ((uint64_t)(sub_14520d610()));
    v6 = *(uint128_t *)(v5 == 0 ? v2 + 432 : v5 + 112);
    v7 = v_sub16x8(v1, v6);
    local_48 = v7;
    v8 = v_shuffle32x4(v_fsub32x4(v1, v6), v7, 0, 1, 2, 7);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    v11 = *(uint128_t *)(v2 + 400);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10), v11), v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
L_b6:
    if (!(v4 >= a1->f0x8c_f32)) {
        return 0;
    }
    v18 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x9c_8 != 1) {
        return v18;
    }
    v19 = *(uint128_t *)(v2 + 432);
    v20 = v_sub16x8(v1, v19);
    local_58 = v20;
    v21 = v_shuffle32x4(v_fsub32x4(v1, v19), v20, 0, 1, 2, 7);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), *(uint128_t *)(v2 + 400));
    v29 = v_shuffle64x2(v28, v28, 1, 2);
    if (!(as_f32((uint32_t)v29) > -1.0f)) {
        v30 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v29))) {
        v30 = 0x3fc90fdb;
    } else {
        v30 = asinf(v29);
    }
    if (!(a1->f0x94_f32 > as_f32((uint32_t)v30)) && !(as_f32((uint32_t)v30) > a1->f0x98_f32)) {
        return v18;
    }
    return 0;
}

void sub_1441f8630(struct s_1441f8630_0 *a1, struct s_1441f8630_1 *a2)
{
    uint32_t v1, v7;
    struct s_1441f8630_32 *v2, *v4, *v5, *v6, *v10, *v13, *v14, *v15, *v16;
    uint64_t v3;
    void *v8;
    struct s_1441f8630_33 *v9;
    struct s_1450caf90_0 *v11, *v12;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (a2->f0x0_32 <= 32) {
            if (a1->f0x0_32 >= v1) {
                v2 = (struct s_1441f8630_32 *)a2->f0x8_64;
                v3 = (uint64_t)v1 * 3;
                v4 = (struct s_1441f8630_32 *)a1->f0x8_64;
            } else {
                v5 = (struct s_1441f8630_32 *)a1->f0x8_64;
                v6 = ((struct s_1441f8630_32 *)(((char *)((void *)a1)) + 16));
                if (((v5 == NULL) | (v6 == v5)) == 0) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                a1->f0x8_64 = (uint64_t)v6;
                a1->f0x0_32 = 32;
                if (v1 < 33) {
                    v4 = v6;
                } else {
                    v4 = (struct s_1441f8630_32 *)sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
                    a1->f0x8_64 = (uint64_t)v4;
                    if (v4 == NULL) {
                        a1->f0x8_64 = (uint64_t)v6;
                        v4 = v6;
                    }
                }
                a1->f0x0_32 = v1;
                v7 = a2->f0x4_32;
                if (v7 == 0) goto L_b20;
                v2 = (struct s_1441f8630_32 *)a2->f0x8_64;
                v3 = (uint64_t)v7 * 3;
            }
            v8 = ((char *)((void *)v2)) + (v3 << 3);
            v9 = ((struct s_140a25a10_32 *)(((char *)((void *)v4)) + 8));
            v10 = v2;
            do {
                if ((uint64_t)v9 == 8) goto continue_b16;
                v11 = (struct s_1450caf90_0 *)v10->f0x8_64;
                v9->f0x0_64 = (uint64_t)v11;
                if (v11 != NULL) {
                    *(uint16_u *)(((char *)((void *)v9)) - 8) = (uint16_t)sub_1450caf90(v11, v9);
                }
                v9->f0x8_8 = v10->f0x10_8;
            continue_b16:
                v10 = ((struct s_1441f8630_32 *)(((char *)((void *)v10)) + 24));
                v9 = ((struct s_140a25a10_32 *)(((char *)((void *)v9)) + 24));
            } while (v10 != v8);
            do {
                v12 = (struct s_1450caf90_0 *)v2->f0x8_64;
                if (v12 != NULL) {
                    sub_1452e2b10(v12, v2->f0x0_16);
                }
                v2->f0x8_64 = 0;
                v2 = ((struct s_1441f8630_32 *)(((char *)((void *)v2)) + 24));
            } while (v2 != v8);
        }
    }
L_b20:
    v13 = ((struct s_1441f8630_32 *)(((char *)((void *)a1)) + 16));
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v14 = (struct s_1441f8630_32 *)a1->f0x8_64;
    if (((v14 == NULL) | (v13 == v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x8_64 = (uint64_t)v13;
    v15 = ((struct s_1441f8630_32 *)(((char *)((void *)a2)) + 16));
    v16 = (struct s_1441f8630_32 *)a2->f0x8_64;
    if (v15 != v16) {
        a1->f0x8_64 = (uint64_t)v16;
        a2->f0x8_64 = (uint64_t)v15;
    }
    a2->f0x0_32 = 32;
    return;
}

void sub_1441f87a0(void *a1, struct s_1441f87b0_1 *a2, uint8_t a3)
{
    sub_1441f87b0(((struct s_1414d2170_2 *)(*(uint64_u *)a1)), a2, a3); return;
}

void sub_1441f87b0(struct s_1441f87b0_0 *a1, struct s_1441f87b0_1 *a2, uint8_t a3)
{
    uint64_t r10;
    uint32_t v1, v2, v3, v4, v7, v10;
    uint64_t v5, v6, v9;
    void *v8;
    struct s_1455caa20_0 *v11;
    int32_t v12, v14;
    bool v13;

    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x180_32;
        if (v2 == 0) goto continue_b12;
        v3 = *(uint32_u *)(a2->f0x8_64 + ((uint64_t)v1 << 3));
        if (v3 == 0) goto continue_b12;
        v5 = a1->f0x188_64;
        v4 = v2 - 1;
        v6 = v4 & v3;
        v7 = *(uint32_u *)(v5 + (v6 << 4));
        r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
        if (__builtin_expect(!!(v7 != 0 && v7 != v3), 0)) {
            v8 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v8 - v5) >> 4) & v4;
                v9 = v6 << 4;
                v10 = *(uint32_u *)(v5 + v9);
                r10 = (v9 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
            } while (v10 != 0 && v10 != v3);
        }
        if ((uint8_t)r10 == 0) goto continue_b12;
        v11 = ((struct s_1402af490_44 *)(*(ptr_u *)(v5 + (v6 << 4) + 8)));
        if (v11 != NULL) {
            sub_1455caa20(v11, a3);
        }
    continue_b12:
        v12 = v1 + 1;
        v13 = v12 >= a2->f0x10_16;
        v14 = v13 ? 0 : v12;
        a2 = v13 ? NULL : a2;
        v1 = v14;
    } while (((a2 != NULL) | (v1 != 0)) != 0);
    return;
}

void *sub_1441f88a0(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v18, v19, v20;
    uint64_t v3, v4, v16;
    uint128_t v6, v10;
    void *v9, *v12, *v17;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = ((char *)(a2)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != a3) goto continue_1441f8935;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = *(ptr_u *)(((char *)(a2)) + (v16 + 16) + 8);
                        } else {
                            v17 = NULL;
                        }
                        return v17;
                    }
                    v18 = (uint32_t)a1 << 4;
                    if (v15 == v18) {
                        v1 = v15;
                        v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = *(ptr_u *)(((char *)(a2)) + (v16 + 16) + 8);
                        } else {
                            v17 = NULL;
                        }
                        return v17;
                    }
                    v1 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto continue_1441f8985;
                        v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = *(ptr_u *)(((char *)(a2)) + (v16 + 16) + 8);
                        } else {
                            v17 = NULL;
                        }
                        return v17;
                    continue_1441f8985:
                        v19 = v1 + 1;
                        v1 = v19;
                    } while (v18 != v1);
                    v1 = v18;
                    v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                    if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                        v17 = *(ptr_u *)(((char *)(a2)) + (v16 + 16) + 8);
                    } else {
                        v17 = NULL;
                    }
                    return v17;
                continue_1441f8935:
                    v20 = (v13 - 1) & v13;
                    v13 = v20;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
    if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v17 = *(ptr_u *)(((char *)(a2)) + (v16 + 16) + 8);
    } else {
        v17 = NULL;
    }
    return v17;
}

uint64_t sub_1441f89e0(uint8_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)(*(uint64_u *)a3 + 24);
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        ((fn_t)v1)(a3, &local_48);
        *(uint128_t *)(((char *)(a2)) + 32) = local_48;
        v2 = VCALL(a2, 3)(a2, &local_58);
        local_68 = local_58;
        sub_140ca7470(a4, &local_68);
    } else {
        ((fn_t)v1)(a3, &local_28);
        local_78 = local_28;
        sub_1406becb0(a4, &local_78);
        v2 = VCALL(a4, 1)(a4, &local_78);
        sub_1441f8bb0(a4, &local_38);
        *(uint128_t *)(((char *)(a2)) + 32) = local_38;
    }
    return v2;
}

void sub_1441f8a90(uint8_t a1, struct s_1441f8a90_1 *a2, void *a3, struct s_1441f8a90_3 *a4)
{
    uint128_t v1;

    v1 = VCALL(a3, 3)(a3);
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        a2->f0x18_32 = v1;
        sub_14014bd80(a4, VCALL(a2, 3)(a2)); return;
    }
    sub_143ef6db0(a4, v1);
    VCALL(a4, 1)(a4);
    a2->f0x18_32 = a4->f0x8_32;
    return;
}

uint64_t sub_1441f8b00(uint8_t a1, struct s_1441f8b00_1 *a2, void *a3, struct s_1441f8b00_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        VCALL(a3, 3)(a3, &local_24);
        a2->f0x18_32 = local_24;
        v1 = VCALL(a2, 3)(a2, &local_20);
        sub_1441f8ba0(a4, local_20);
    } else {
        VCALL(a3, 3)(a3, &local_1c);
        v2 = local_1c;
        sub_142524240(a4, v2);
        v1 = VCALL(a4, 1)(a4, v2);
        sub_14000ed40(a4->f0x8_32, &local_24);
        a2->f0x18_32 = local_24;
    }
    return v1;
}

void sub_1441f8ba0(void *a1, uint32_t a2)
{
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)(a1)) + 8)), a2); return;
}

void sub_1441f8bb0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 16);
    return;
}

void sub_1441f8bc0(struct s_1441f8bc0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v4, v5;

    if (a2 < 33) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 5);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint8_t *)(((char *)(v6)) + 8) = *(uint8_t *)(((char *)(v7)) + 8);
                *(uint8_t *)(((char *)(v6)) + 16) = *(uint8_t *)(((char *)(v7)) + 16);
                *(uint64_u *)(((char *)(v6)) + 24) = *(uint64_u *)(((char *)(v7)) + 24);
            }
            v5 = v5 + 32;
        } while (v4 != v5);
    }
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v8)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1441f8c60(struct s_1441f7890_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_1441f7890(a1);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1, a2); return;
}

void *sub_1441f8c90(uint32_t a1)
{
    uint32_t v1, v2, v5, v10;
    uint64_t v3, v4, v9;
    uint8_t v6, v7;
    void *v8, *v11;

    v1 = *(uint32_u *)&g_14ab83d00;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14ab83d08;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + (v4 << 4));
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 != a1) & v6) != 1), 0)) {
        v7 = v6;
    } else {
        v8 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v8 - v3) >> 4) & v2;
            v9 = v4 << 4;
            v10 = *(uint32_u *)(v3 + v9);
            v7 = v10 != 0;
        } while (v10 != 0 && v10 != a1);
    }
    if (v7 != 0) {
        v11 = *(ptr_u *)(v3 + (v4 << 4) + 8);
        if (v11 != NULL) {
            return v11;
        }
    }
    return NULL;
}
