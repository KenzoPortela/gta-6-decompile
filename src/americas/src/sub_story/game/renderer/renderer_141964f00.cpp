#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f3e0.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a4d090.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/audio/audio_140be9480.h"
#include "americas/src/sub_story/game/network/network_140d4fce0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"
#include "americas/src/sub_story/game/peds/peds_140dc3200.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_140fdc9d0.h"
#include "americas/src/sub_story/game/task/ai_1414f4a50.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142080620.h"
#include "americas/src/sub_story/game/renderer/renderer_142080680.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_146370960 *class_146370960::vf0(uint32_t a2)
{
    struct s_141964f00_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_3();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499748e8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465283f0::ctor_3()
{
    struct s_141964fe0_32 *v1;
    uint64_t v2, v4, v8, v10, v11, v13, v18, v20, v22;
    uint32_t v3, v5, v6, v7, v12, v14, v16;
    uint8_t v9;
    struct s_141965470_0 *v15;
    void *v17;
    struct s_1450cb0e0_0 *v19;
    struct s_1452e2b10_0 *v21;

    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146370960));
    v1 = ((struct s_140975160_33 *)(*(ptr_u *)&g_14a9b3db0));
    v2 = sub_1419651b0(this);
    v3 = (uint16_t)v2;
    v4 = v1->f0x700_64 + ((uint64_t)(v3 >> 5) << 2);
    v5 = v3 & 0x1f;
    if (lshr32(*(uint32_u *)v4, v5) & 1) {
        v6 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v6 & ~shl32(1, v5);
        if (lshr32(v6, v5) & 1) {
            v7 = atomic_add32((uint64_t)&v1->f0x710_32, 0xffffffff);
            sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)v1)) + 1776)), (uint32_t)v2, 0);
        }
    }
    v8 = sub_1419651b0(this);
    v9 = (uint8_t)v8 & 0x1f;
    v10 = (uint32_t)(uint16_t)v8 >> 5 << 2;
    v11 = *(uint64_u *)&g_149930e08 + v10;
    v12 = atomic_or32(v11, shl32(1, v9));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_149930df8)), (uint16_t)v8, 2);
    v13 = *(uint64_u *)&g_149930e08 + v10;
    v14 = atomic_and32(v13, rol32(0xfffffffe, v9));
    v15 = (struct s_141965470_0 *)this->f0x2a010_64;
    if (v15 != NULL) {
        sub_141965470(v15);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
    }
    v16 = this->f0x2a0c4_32;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = ((char *)((void *)this)) + 0x2a0d0;
        v18 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5);
        for (;;) {
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                sub_1450cb0e0(v19, v17);
            }
            *(uint64_u *)v17 = 0;
            v17 = ((char *)(v17)) + 48;
            v20 = v18 - 48;
            if (v18 == 48) break;
            v18 = v20;
        }
    }
    this->f0x2a0c0_64 = 80;
    v21 = (struct s_1452e2b10_0 *)this->f0x2a070_64;
    if (v21 != NULL) {
        sub_1452e2b10(v21, this->f0x2a068_16);
    }
    this->f0x2a070_64 = 0;
    sub_1419651d0(((struct s_140dc2d50_0 *)(((char *)((void *)this)) + 0x29f78)));
    this->f0x29f14_32 = 0;
    v22 = this->f0x29f18_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x29f10_32 = 0;
    this->f0x29f18_64 = 0;
    ((struct class_146370910 *)((struct class_146370910 *)((uint64_t)this + 0x7680)))->dtor();
    ((struct class_1463708a0 *)((struct class_1463708a0 *)((uint64_t)this + 32)))->dtor();
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

uint64_t sub_1419651b0(void *a1)
{
    struct s_1419651b0_32 *v1;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499748e8));
    return ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
}

void sub_1419651d0(struct s_1419651d0_0 *a1)
{
    uint64_t v1;

    sub_140dc32d0(a1);
    v1 = a1->f0x68_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0); return;
}

void class_1463708a0::dtor()
{
    struct class_146661690 *v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;

    this->vt = ((struct class_1463708a0_vtbl *)((void *)&g_1463708a0));
    ((struct class_146370c50 *)((struct class_146370c50 *)((uint64_t)this + 0x69d0)))->dtor();
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 0x69a0)));
    v1 = ((struct class_146661690 *)(((char *)((void *)this)) + 0x6840));
    v2 = 0xffffffffffff9a00;
    do {
        v1->vt = ((struct class_146661690_vtbl *)((void *)&g_146661690));
        v3 = (struct s_1452e2b10_0 *)v1->f0xd8_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1452e2b10(v3, v1->f0xd0_16);
        }
        v1->f0xd8_64 = 0;
        ((struct class_146370ba0 *)((struct class_146370ba0 *)v1))->dtor();
        v1 = ((struct class_146661690 *)(((char *)((void *)v1)) - 272));
        v2 = v2 + 272;
    } while (v2 != 0);
    ((struct class_146372020 *)((struct class_146372020 *)this))->ctor(); return;
}

void class_146370c50::dtor()
{
    uint32_t v1;

    this->vt = ((struct class_146370c50_vtbl *)((void *)&g_146370c50));
    v1 = this->f0xc70_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(v1);
    }
    this->vt = ((struct class_146370c50_vtbl *)((void *)&g_146204a50));
    this->f0x60_64 = 64;
    return;
}

void class_146372020::ctor()
{
    uint64_t v1, v4, v5, v13, v14, v16;
    uint16_t v2, v11;
    void *v3, *v6, *v8, *v10, *v12, *v15;
    struct s_1450cb0e0_0 *v7;
    struct s_1452e2b10_0 *v9;

    this->vt = ((struct class_146372020_vtbl *)((void *)&g_146372020));
    if (this->f0x2ea_16 != 0) {
        v1 = this->f0x2e0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x2d2_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x2c8_64;
        v4 = (uint64_t)((uint32_t)v2 << 4) * 0xfffffffffffffffb;
        v5 = 16;
        for (;;) {
            v6 = ((char *)(v3)) + v5;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v6);
            }
            *(uint64_u *)v6 = 0;
            v8 = ((char *)(v6)) - 8;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1452e2b10(v9, *(uint16_u *)(((char *)(v6)) - 16));
            }
            *(uint64_u *)v8 = 0;
            if (v4 + v5 != -64) {
                v5 = v5 + 80;
            } else {
                break;
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    this->f0x18c_32 = 0;
    v10 = (void *)this->f0x190_64;
    if (__builtin_expect(!!((uint64_t)this + 408 != (uint64_t)v10 && v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x188_32 = 16;
    this->f0x190_64 = 0;
    this->f0x170_64 = 3;
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 304)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 208)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 112)));
    v11 = this->f0x32_16;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)this->f0x28_64;
    v13 = (uint32_t)v11 << 6;
    v14 = 0;
    do {
        v15 = ((char *)(v12)) + v14;
        if (*(uint16_u *)(((char *)(v15)) + 50) == 0) goto continue_b8;
        v16 = *(uint64_u *)(((char *)(v15)) + 40);
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    continue_b8:
        v14 = v14 + 64;
    } while (v13 != v14);
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12))); return;
    }
    return;
}

void sub_141965470(struct s_141965470_0 *a1)
{
    int32_t v1, v7;
    uint32_t v2, v10, v12, v17, v19;
    void *v3, *v6, *v8, *v13;
    uint64_t v4, v11, v14, v18, v22;
    struct s_141965470_32 *v5;
    int64_t v9;
    struct s_141965470_33 *v15, *v16;
    struct s_141965470_34 *v20, *v21;

    v1 = a1->f0x18_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_141965470_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = (void *)v5->f0x8_64;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v2 = a1->f0x18_32;
            }
            v5 = (struct s_141965470_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)a1->f0x10_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_141965470_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    if (v2 != 0) {
        v10 = a1->f0x20_32;
        if (v10 != 0) {
            v11 = 0;
            v12 = v10;
            for (;;) {
                v13 = (void *)a1->f0x10_64;
                v14 = v11 << 3;
                v15 = ((struct s_141965470_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    do {
                        v16 = (struct s_141965470_33 *)v15->f0x10_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                        v12 = v12 - 1;
                        v15 = v16;
                    } while (v15 != NULL);
                    v13 = (void *)a1->f0x10_64;
                }
                *(uint64_u *)(((char *)(v13)) + v14) = 0;
                v11 = v11 + 1;
                if (v11 >= v2) break;
                if (v12 == 0) break;
            }
        }
    }
    a1->f0x20_32 = 0;
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        sub_141965660(a1);
    }
    v17 = a1->f0x18_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = ((struct s_141965470_34 *)(*(ptr_u *)(a1->f0x10_64 + (v18 << 3))));
            if (v20 == NULL) goto continue_b27;
            do {
                v21 = (struct s_141965470_34 *)v20->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
                v20 = v21;
            } while (v20 != NULL);
            v19 = a1->f0x18_32;
        continue_b27:
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v22 = a1->f0x10_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x18_32 = 0;
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 8)));
    sub_1419655d0(a1); return;
}

void sub_1419655d0(struct s_141965660_0 *a1)
{
    sub_141965660(a1); return;
}

struct class_146370b90 *class_146370b90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_146370b90::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_146370b90_vtbl *)((void *)&g_146370b90));
    v1 = (struct s_1452e2b10_0 *)this->f0x5428_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x5420_16);
    }
    this->f0x5428_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_141965660(struct s_141965660_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        sub_140255b70();
        a1->f0x4_32 = 0;
    }
    return;
}

void class_146370910::dtor()
{
    uint64_t v1, v4, v5, v7, v8, v9, v12, v13, v31;
    uint16_t v2;
    void *v3, *v6, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v32;
    uint32_t v11;
    struct class_1466c8688 *v30;

    this->vt = ((struct class_146370910_vtbl *)((void *)&g_146370910));
    sub_141965f10(this);
    if (__builtin_expect(!!(this->f0x2283a_16 != 0), 0)) {
        v1 = this->f0x22830_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x2282a_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x22820_64;
        v4 = (uint64_t)v2 * 464;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 464;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    this->f0x227ec_32 = 0;
    v7 = this->f0x227f0_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0x227e8_32 = 0;
    this->f0x227f0_64 = 0;
    sub_140be96c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 0x227e0)));
    this->f0x227d4_32 = 0;
    v8 = this->f0x227d8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x227d0_32 = 0;
    this->f0x227d8_64 = 0;
    this->f0x227c4_32 = 0;
    v9 = this->f0x227c8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x227c0_32 = 0;
    this->f0x227c8_64 = 0;
    sub_141965aa0(((struct s_140a4e170_0 *)(((char *)((void *)this)) + 0xb290)));
    ((struct class_1466c8640 *)((struct class_1466c8640 *)((uint64_t)this + 0xaef0)))->dtor();
    ((struct class_1466c8640 *)((struct class_1466c8640 *)((uint64_t)this + 0xab80)))->dtor();
    ((struct class_1466c8640 *)((struct class_1466c8640 *)((uint64_t)this + 0xa810)))->dtor();
    ((struct class_1466c8640 *)((struct class_1466c8640 *)((uint64_t)this + 0xa4a0)))->dtor();
    v10 = (void *)this->f0x9370_64;
    v11 = this->f0x9360_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 272;
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v14)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v14)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v14)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v14)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v14)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v14)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v14)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v14)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v14)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v14)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v14)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v14)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v14)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v14)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v14)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v13 = v13 + 272;
        } while (v12 != v13);
        v10 = (void *)this->f0x9370_64;
    }
    this->f0x9364_32 = 0;
    if ((uint64_t)this + 0x9380 != (uint64_t)v10 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x9360_32 = 16;
    this->f0x9370_64 = 0;
    v30 = ((struct class_1466c8688 *)(((char *)((void *)this)) + 0x9300));
    v31 = 0xffffffffffff7000;
    do {
        v32 = ((char *)((void *)v30)) - 208;
        v30->vt = ((struct class_1466c8688_vtbl *)((void *)&g_1466c8688));
        sub_144ff6b90(((struct class_1466c8690 *)(v30)));
        ((struct class_146370ba0 *)((struct class_146370ba0 *)v32))->dtor();
        v30 = ((struct class_1466c8688 *)(((char *)((void *)v30)) - 288));
        v31 = v31 + 288;
    } while (v31 != 0);
    ((struct class_146372020 *)((struct class_146372020 *)this))->ctor(); return;
}

void class_1466c8640::dtor()
{
    this->vt = ((struct class_1466c8640_vtbl *)((void *)&g_1466c8640));
    sub_140d4fd80(this);
    this->f0x270_64 = 3;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 152)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 112)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 72)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 32))); return;
}

void sub_141965aa0(struct s_141965aa0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v3, v4;
    void *v5;

    sub_141965b70(((struct s_140a4e390_0 *)(((char *)((void *)a1)) + 0x174b0)));
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)a1)) + 0x174b8)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x174b0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 0x174b0);
    }
    a1->f0x174b0_64 = 0;
    a1->f0x17450_64 = (uint64_t)&g_146372070;
    if (a1->f0x1746a_16 != 0) {
        v2 = a1->f0x17460_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    a1->f0x17430_64 = (uint64_t)&g_146372060;
    if (a1->f0x17442_16 != 0) {
        v3 = a1->f0x17438_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = 0x14f90;
    do {
        v5 = ((char *)((void *)a1)) + v4;
        *(ptr_u *)v5 = (void *)&g_1466c8688;
        sub_144ff6b90(((struct class_1466c8690 *)(v5)));
        v4 = v4 - 112;
    } while (v4 != -112);
    return;
}

void sub_141965b70(struct s_141965b70_0 *a1)
{
    struct s_141965bf0_0 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_141965bf0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_141965bf0(v1);
    }
    if (__builtin_expect(!!(a1->f0x10_32 != 0), 0)) {
        v2 = a1->f0x8_64;
        *(uint128_u *)&a1->f0x8_64 = 0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_141965bf0_0 *)a1->f0x0_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x18_8 = a1->f0x18_8 & 0xfd;
    return;
}

void sub_141965bf0(struct s_141965bf0_0 *a1)
{
    if (a1->f0xa9f1_8 != 0 || a1->f0xa9f0_8 != 0) {
        VCALL(a1, 2)(a1); return;
    }
    a1->f0xa9f1_8 = 1;
    return;
}

void class_146535130::vf2()
{
    sub_141965dc0(((struct s_1408a84d0_0 *)(((char *)((void *)this)) + 16)));
    sub_141965c60(((struct s_1408a7dc0_0 *)(((char *)((void *)this)) + 48)));
    this->f0xa9f4_32 = 0;
    this->f0xa9f0_16 = 2;
    return;
}

void sub_141965c60(struct s_141965c80_0 *a1)
{
    sub_141965c80(a1);
    sub_140fdc9d0(a1); return;
}

void sub_141965c80(struct s_141965c80_0 *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v6, v8, v9, v11;
    struct s_141965c80_32 *v3;
    void *v4, *v5, *v10;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + (uint64_t)v1 * 1352 + 8;
        v3 = ((struct s_1408a9380_0 *)(((char *)((void *)a1)) + 8));
        v4 = ((char *)((void *)a1)) + 32;
        do {
            v3->f0x52c_32 = 0;
            v5 = (void *)v3->f0x530_64;
            if (__builtin_expect(!!(((v5 == NULL) | ((uint64_t)v3 + 1336 == (uint64_t)v5)) == 0), 0)) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            v3->f0x528_32 = 8;
            v3->f0x530_64 = 0;
            v3->f0x51c_32 = 0;
            v6 = v3->f0x520_64;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                sub_144d9c130(v6);
            }
            v3->f0x518_32 = 0;
            v3->f0x520_64 = 0;
            v7 = v3->f0xc_32;
            if (v7 == 0) goto continue_b10;
            v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            v9 = 0;
            do {
                v10 = ((char *)(v4)) + v9;
                *(uint32_u *)(((char *)(v10)) - 4) = 0;
                v11 = *(uint64_u *)v10;
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(((char *)(v10)) - 8) = 0;
                *(uint64_u *)v10 = 0;
                v9 = v9 + 24;
            } while (v8 != v9);
        continue_b10:
            v3->f0x8_64 = 53;
            v3 = ((struct s_1408a9380_0 *)(((char *)((void *)v3)) + 1352));
            v4 = ((char *)(v4)) + 1352;
        } while ((uint64_t)v3 != v2);
    }
    a1->f0x4_32 = 0;
    a1->f0xa928_64 = 0;
    return;
}

void sub_141965dc0(struct s_141965dc0_0 *a1)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2, v11;
    uint64_t v3, v4, v7, v9, v12, v13;
    struct class_146535150 *v10;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 132) = 0;
            v6 = ((char *)(v5)) + 136;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 128) = 0;
            *(uint64_u *)v6 = 0;
            *(ptr_u *)v5 = (void *)&g_146535150;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v8 = ((char *)(v5)) + 24;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 160;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v10 = (struct class_146535150 *)a1->f0x18_64;
    v11 = a1->f0x14_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = ((uint64_t)v11 << 7) + (uint64_t)v10;
        do {
            v10->vt = ((struct class_146535150_vtbl *)((void *)&g_146535150));
            v10->f0x14_32 = 0;
            v13 = v10->f0x18_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v10->f0x10_32 = 0;
            v10->f0x18_64 = 0;
            v10 = ((struct class_146535150 *)(((char *)((void *)v10)) + 128));
        } while ((uint64_t)v10 != v12);
        v10 = (struct class_146535150 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    return;
}

void sub_141965f10(struct class_146370910 *a1)
{
    struct s_1451c6ac0_0 *v1;
    int64_t v2;
    struct s_141965f10_32 *v3;
    struct s_1419b3850_0 *v4;
    uint32_t v5, v8, v11;
    uint64_t v6, v7, v9, v13, v14;
    uint128_t v10;
    void *v12, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30;
    uint8_t local_78[32];
    uint128_t local_58;

    if ((int32_t)a1->f0x9350_32 >= 1) {
        v1 = ((struct s_14013ca70_0 *)(((char *)((void *)a1)) + 1056));
        v2 = 0;
        do {
            v3 = (struct s_141965f10_32 *)sub_1451c6ac0(v1);
            if (v3 == NULL) goto continue_141965f60;
            v4 = (struct s_1419b3850_0 *)sub_1451c6b80(((struct s_1400854e0_32 *)(v3->f0x0_64)), v3->f0x10_32);
            if (v4 != NULL) {
                sub_1419b3850(v4, a1->f0x22818_32);
            }
        continue_141965f60:
            v2 = v2 + 1;
            v1 = ((struct s_14013ca70_0 *)(((char *)((void *)v1)) + 288));
        } while (v2 < (int32_t)a1->f0x9350_32);
    }
    a1->f0x22818_32 = 9;
    a1->f0x9350_32 = 0;
    sub_142080620(((struct s_1415f4bf0_32 *)(((char *)((void *)a1)) + 0x227c0)));
    sub_142080680(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 0x227e8)));
    v5 = a1->f0x18c_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = 0;
        v8 = v5;
        do {
            v9 = a1->f0x190_64 + v6;
            if (*(uint64_u *)v9 != 0) {
                v10 = *(uint128_u *)v9;
                *(ptr_u *)local_78 = &local_58;
                *(ptr_u *)&local_78[8] = (void *)sub_142d66ac0;
                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                local_58 = v10;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                v8 = a1->f0x18c_32;
            }
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v7 < v8);
    }
    a1->f0x18c_32 = 0;
    v11 = a1->f0x9360_32;
    if (v11 == 0) {
        a1->f0x9364_32 = 0;
        return;
    }
    v12 = (void *)a1->f0x9370_64;
    v13 = (uint64_t)v11 * 272;
    v14 = 0;
    do {
        v15 = ((char *)(v12)) + v14;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v15)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v15)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v15)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v15)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v15)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v15)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v15)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v15)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v15)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v15)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v15)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v15)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v15)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v15)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v15)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v14 = v14 + 272;
    } while (v13 != v14);
    a1->f0x9364_32 = 0;
    return;
}
