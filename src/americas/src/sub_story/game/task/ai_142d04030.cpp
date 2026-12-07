#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/camera/camera_1405dc900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc960.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409f00c0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1424048c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142409c00.h"
#include "americas/src/sub_story/game/task/ai_142cb95c0.h"
#include "americas/src/sub_story/game/task/ai_143c589a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/physics/physics_145b14300.h"

int32_t sub_142d04030(struct s_142d04030_0 *a1, struct s_142d04030_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct class_146392050 *v1;
    struct s_142d04030_32 *v2;
    uint64_t v3, v4, v5;
    struct s_142d04030_33 *v6;
    struct class_146600350 *v7;
    uint8_t local_138[258];

    v1 = (struct class_146392050 *)a5;
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, a2);
    sub_144ed0120(local_138, 1, ((void *)(a3)));
    v2 = (struct s_142d04030_32 *)sub_144fc0920(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)))));
        if (v3 != 0) {
            sub_144ed0120(local_138, 2, ((void *)(v3)));
        }
    }
    *(ptr_u *)&local_138[24] = a4;
    *(ptr_u *)&local_138[88] = v1;
    if (a1->f0x18_16 == 0) {
        return 0xffffffff;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = ((struct s_140d23cc0_33 *)(*(ptr_u *)(a1->f0x10_64 + v5)));
        v7 = (struct class_146600350 *)v6->f0x0_64;
        if (v7 == NULL) break;
        if ((uint8_t)sub_14519fae0(v7, ((struct s_1400704c0_1 *)(local_138))) != 0) {
            v6 = ((struct s_140d23cc0_33 *)(*(ptr_u *)(a1->f0x10_64 + v5)));
            break;
        }
        v4 = v4 + 1;
        if (v4 >= a1->f0x18_16) {
            return 0xffffffff;
        }
    }
    return v6->f0x8_32;
}

struct s_142d04170_0 *sub_142d04170(struct s_142d04170_0 *a1, struct s_1450caf90_0 *a2)
{
    struct s_140cf22c0_0 *v1;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, a1);
    }
    v1 = (struct s_140cf22c0_0 *)sub_144f97130(8);
    if (v1 != NULL) {
        sub_140cf22c0(v1);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x10_64 = 0xbf80000000000000;
    a1->f0x18_32 = 0;
    return a1;
}

void sub_142d041d0(struct s_142d041d0_0 *a1)
{
    struct s_1452fb440_0 *v1;
    struct s_1450cb0e0_0 *v2;

    v1 = (struct s_1452fb440_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140dc6ed0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    v2 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, a1);
    }
    a1->f0x0_64 = 0;
    return;
}

struct class_146352350 *class_146352350::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_146352350_vtbl *)((void *)&g_146352350));
    this->f0x10_64 = 20;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 300) = v256(0, 0, 0, 0);
    this->f0x14c_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 348) = v256(0, 0, 0, 0);
    this->f0x17c_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    this->f0xd8_64 = 0xbf800000bf800000;
    this->f0x108_64 = 0xbf800000bf800000;
    this->f0xe0_64 = 0xbbf800000;
    this->f0x110_64 = 0xbbf800000;
    return this;
}

struct class_146352350 *class_146352350::deleting_dtor(uint32_t a2)
{
    struct s_142d042d0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c2ed68));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146352350::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_146352350_vtbl *)((void *)&g_146352350));
    if (this->f0x120_64 != 0) {
        sub_142d04400(this);
    }
    v1 = (struct s_1450cb0e0_0 *)this->f0x128_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 296);
    }
    this->f0x128_64 = 0;
    this->f0x10_64 = 20;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_142d04400(struct class_146352350 *a1)
{
    uint64_t v1, v2;
    struct s_142d04400_32 *v3;
    struct s_142d041d0_0 *v4;

    if (a1->f0x14_32 == 0) {
        a1->f0x10_64 = 20;
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 24;
        v3 = ((struct s_142d04400_32 *)(*(ptr_u *)v2));
        sub_142d04460(((struct s_1400016d0_33 *)(v3->f0x0_64)), v3->f0x18_32);
        v4 = ((struct s_142d041d0_0 *)(*(ptr_u *)v2));
        if (v4 != NULL) {
            sub_142d041d0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x14_32);
    a1->f0x10_64 = 20;
    return;
}

void sub_142d04460(struct s_1452cd690_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_1405dc960(a1, 1, a2, -1.0f); return;
}

void sub_142d04480(struct class_146352350 *a1, uint64_t a2)
{
    a1->f0x118_64 = a2;
    return;
}

int8_t sub_142d04490(struct s_142d04490_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint64_u *)a1->f0x18_64 == (uint64_t)a2), 0)) {
        return 1;
    }
    v2 = (uint64_t)v1 - 1;
    v3 = 0;
    for (;;) {
        if (v2 == v3) {
            v4 = v1;
            break;
        }
        v4 = v3 + 1;
        if (*(uint64_u *)*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 32) == (uint64_t)a2) break;
        v3 = v4;
    }
    return v4 < v1;
}

void sub_142d044d0(struct s_142d044d0_0 *a1, struct s_142d044d0_1 *a2)
{
    uint32_t v1, v4, v8;
    struct s_142d044d0_32 *v2;
    struct s_142d044d0_33 *v3;
    uint64_t v5;
    struct s_144ef62d0_0 *v6;
    struct s_142d04170_0 *v7;
    struct s_140e5ba30_1 *v9;
    struct s_140e5ba30_0 *v10;

    v1 = a1->f0x14_32;
    if (v1 >= a1->f0x10_32) {
        return;
    }
    if (v1 != 0) {
        v2 = (struct s_142d044d0_32 *)sub_144fab120(a2->f0x9c_32);
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)a1->f0x18_64));
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            v5 = sub_144e72530(v4);
            if (__builtin_expect(!!(v2 != NULL && (uint8_t)v5 != 0), 1)) {
                v2->f0xe8_32 = *(uint32_u *)(((char *)(sub_144fab120(v4))) + 232);
            }
        }
    }
    v6 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
    if ((uint8_t)sub_144ef62d0(v6, 0) == 0) {
        if ((uint8_t)sub_141556190(a2->f0x9c_32) == 0) goto L_b11;
    }
    if (2.0f > a1->f0x14c_f32) {
        a1->f0x14c_32 = 0x40000000;
    }
    a1->f0x150_32 = 0x3f800000;
L_b11:
    v7 = (struct s_142d04170_0 *)sub_144f97130(32);
    if (v7 != NULL) {
        sub_142d04170(v7, a2);
    }
    v8 = a1->f0x14_32;
    a1->f0x14_32 = v8 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 3) + 24) = v7;
    a1->f0x178_8 = 1;
    if ((uint8_t)sub_142d04660(a1) != 0) {
        sub_142d046e0(a1);
    }
    v9 = (struct s_140e5ba30_1 *)a1->f0x128_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
        v10 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
        if (v10 == NULL) {
            return;
        }
        v9 = (struct s_140e5ba30_1 *)a1->f0x128_64;
    }
    sub_140e5ba30(v10, v9, 0, 0); return;
}

int32_t sub_142d04660(struct s_142d04660_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v4;
    uint32_t v2, v3, v6;
    struct s_142d04660_32 *v5;
    struct s_1452cd0d0_0 *v7;

    v1 = a1->f0x128_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = 0;
    do {
        v5 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 24)));
        if (v5 == NULL) goto continue_142d046b4;
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_144e23920(v6) != 0) goto continue_142d046b4;
        v7 = (struct s_1452cd0d0_0 *)sub_145311f50(v6);
        if (v7 != NULL) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(((uint64_t)(sub_1452cd0d0(v7))) != v1);
            return v2;
        }
    continue_142d046b4:
        v4 = v4 + 1;
    } while (v3 != v4);
    return v2;
}

void sub_142d046e0(struct s_142d046e0_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_142d046e0_32 *v4;
    struct s_1452cd0d0_0 *v6;
    struct s_14546b690_1 *v7;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x128_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x128_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 296);
        }
        a1->f0x128_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 24)));
        if (v4 == NULL) goto continue_b7;
        v5 = v4->f0x9c_32;
        if ((uint8_t)sub_144e23920(v5) != 0) goto continue_b7;
        v6 = (struct s_1452cd0d0_0 *)sub_145311f50(v5);
        if (v6 == NULL) goto continue_b7;
        v7 = (struct s_14546b690_1 *)sub_1404c2c70(v6);
        if (v7 != NULL) {
            sub_14546b690(((char *)((void *)a1)) + 296, v7);
            local_48 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_48, &local_38);
            *(uint128_t *)(((char *)((void *)a1)) + 304) = local_38;
            break;
        }
    continue_b7:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

int32_t sub_142d047d0(struct s_142d047d0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_142d047d0_32 *v4;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 24)));
            if (v4 != NULL) {
                v2 = v2 + ((uint8_t)sub_144e23920(v4->f0x9c_32) ^ 1);
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    return v2;
}

float sub_142d04820(struct s_142d04820_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t v4;
    struct s_142d04820_32 *v5;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 24)));
            if (v5 != NULL) {
                v4 = sub_1450dbea0(v5->f0x9c_32);
            }
            v3 = v3 + 1;
        } while (v1 != v3);
        v2 = as_u32(as_f32((uint32_t)v4) / (float)(int64_t)(uint64_t)v1);
    }
    return as_f32(v2);
}

void sub_142d04870(struct s_142d04870_0 *a1, uint128_t a2, struct s_142d04870_2 *a3)
{
    float v1;
    struct s_142d04870_33 *v2;
    uint128_t v3;
    struct s_142d04870_0 *v4;
    struct s_142d04870_34 *v5;

    v1 = *(float_u *)(*(uint64_u *)&g_14a02df90 + 20);
    if (v1 >= 0.0f) {
        a2 = (uint128_t)as_u32(v1);
    } else if (a1 != NULL) {
        v2 = (struct s_142d04870_33 *)sub_144dd7540(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0x3f000000;
        } else {
            v4 = (struct s_142d04870_0 *)v2->f0x8e8_64;
            if (((v4 == NULL) | ((v2->f0x11_8 & 8) == 0)) != 1) {
                a1 = v4;
                v3 = 0x40000000;
            } else {
                v3 = 0x3f000000;
            }
        }
        v5 = (struct s_142d04870_34 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v5 != NULL) {
            a2 = insert128(v3, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v3) + v5->f0xf04_f32, as_f32((uint32_t)a2)), 3.0f)), 0, 32);
        }
    }
    a3->f0x0_32 = a2;
    a3->f0x8_64 = 0x500000000;
    sub_1409c7a60(a3, a2);
    a3->f0x4_32 = 0x3f000000;
    return;
}

uint128_t sub_142d04950(uint128_t a1)
{
    float v1;

    v1 = *(float_u *)(*(uint64_u *)&g_14a02df90 + 16);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), a1, (uint128_t)as_u32(v1));
}

void sub_142d04970(struct s_142d04970_0 *a1, void *a2)
{
    uint32_t v1, v5;
    float v2;
    uint128_t v3, v7;
    uint64_t v4;
    struct s_142d04970_32 *v6;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0.0f;
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        v5 = 0;
        do {
            v6 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 24)));
            if (v6 == NULL) goto continue_b5;
            if ((uint8_t)sub_144e23920(v6->f0x9c_32) == 0) {
                local_78 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                sub_144dc3790(&local_78, &local_68);
                v3 = v_fadd32x4(v3, local_68);
                v5 = v5 + 1;
            }
        continue_b5:
            v4 = v4 + 1;
        } while (v1 != v4);
        v2 = (float)(int64_t)(uint64_t)v5;
    }
    v7 = (uint128_t)as_u32(1.0f / v2);
    *(uint128_t *)a2 = v_fmul32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    return;
}

int8_t sub_142d04a30(struct s_142d04a30_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_142d04a30_32 *v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 24)));
        if (v3 == NULL) goto continue_142d04a69;
        v4 = sub_144e23920(v3->f0x9c_32);
        if ((uint8_t)v4 == 0) {
            return v3 == a2;
        }
    continue_142d04a69:
        v2 = v2 + 1;
    } while (v2 < v1);
    return 0;
}

int8_t sub_142d04a90(struct s_142d04a90_0 *a1, struct s_142d04a90_1 *a2, struct s_142d04b10_2 *a3)
{
    int64_t v1;
    uint128_t v2, v3;

    if ((uint8_t)sub_142d04b10(((struct s_142d04490_0 *)(a1)), a2, a3) == 0) {
        v1 = sub_142d04c70(a2->f0x9c_32, a3);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
        ((void (*)(FD_ANYARGS))sub_142d04ce0)(a1->f0x150_32, a2->f0x9c_32,   &v2);
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v2))), 1)) {
            v3 = ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_142d04d20)(a1)));
            return as_f32((uint32_t)v3) > as_f32((uint32_t)v2);
        }
    }
    return 0;
}

int8_t sub_142d04b10(struct s_142d04b10_0 *a1, void *a2, struct s_142d04b10_2 *a3)
{
    uint32_t v1, v2;
    uint128_t v3, v6, v7, v8;
    uint64_t v4, v9;
    struct s_142d04b10_32 *v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((uint32_t)sub_142d047d0(a1) == 1) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    if (sub_144da6540(v1) == 0) {
        return 0;
    }
    if (sub_144fe8850(v1) != (uint64_t)a2) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_88, &local_98);
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = local_98;
    v4 = 0;
    do {
        v5 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 24)));
        if (((v5 == a2) | (v5 == NULL)) != 0) goto continue_b9;
        if ((uint8_t)sub_144e23920(v5->f0x9c_32) != 0) goto continue_b9;
        local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v6 = v_fsub32x4(local_a8, v3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x42a2000042a20000, 0x42a2000042a20000), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b9;
        v9 = sub_142d04e80(a1, v5, a3);
        if ((uint8_t)v9 == 0) {
            return 1;
        }
    continue_b9:
        v4 = v4 + 1;
    } while (v2 != v4);
    return 0;
}

int32_t sub_142d04c70(uint32_t a1, struct s_142d04da0_0 *a2)
{
    if (!(1e-6f > as_f32((uint32_t)((uint128_t)*(uint32_u *)(*(uint64_u *)&g_14a02df90 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        if (!(*(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a1)))))) + 292) > 1e-6f)) {
            return sub_142d04da0(a2);
        }
    }
    return 0;
}

void sub_142d04ce0(uint128_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(!(0.0f >= as_f32((uint32_t)sub_142d04950(a1)))), 1)) {
        sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a2))));
    }
    return;
}

void sub_142d04d20(void *a1)
{
    sub_142d04d60(a1, 1);
    sub_142d04d60(a1, 5);
    return;
}

uint128_t sub_142d04d60(void *a1, uint32_t a2)
{
    uint128_t xmm1;
    float v1;

    v1 = *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 232);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), insert128(xmm1, as_u32(f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40, 0.001f, -v1)), 0, 32));
}

int32_t sub_142d04da0(struct s_142d04da0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v5, v10, v11;
    struct s_142d04da0_33 *v2;
    struct s_142d04da0_34 *v3;
    uint64_t v4, v6, v7, v12;
    struct s_142d04da0_35 *v8;
    void *v9;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v1, 1) != 0) {
        v2 = (struct s_142d04da0_33 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))));
        if (v2 != NULL) {
            v3 = (struct s_142d04da0_34 *)v2->f0x128_64;
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if (v3 == NULL || (int8_t)v3->f0xb6_8 > -1) {
                return rbx;
            }
        }
    }
    v4 = sub_144f3aef0(v1);
    if (v4 == 0) {
        v5 = v1;
    } else {
        v6 = sub_1450e52e0(((void *)(v4 + 16)), 45);
        v7 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 45);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint32_t)v7 < 500), 0)) {
            return rbx;
        }
        v5 = a1->f0x9c_32;
    }
    v8 = (struct s_142d04da0_35 *)sub_144eb3780(v5);
    if (v8 == NULL) {
        rbx = 0;
        return rbx;
    }
    v9 = ((char *)((void *)v8)) + 64;
    v10 = 0;
    for (;;) {
        v11 = (uint32_t)sub_144db6280(v8->f0x8_64);
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v10 < v11);
        if (v10 >= v11) {
            return rbx;
        }
        v12 = ((uint64_t)(sub_144db6390(v9, v10)));
        if (v12 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_142d04da0(((struct s_1400016d0_33 *)(v12)))   != 0), 1)) {
                return rbx;
            }
        }
        v10 = v10 + 1;
    }
}

int8_t sub_142d04e80(struct s_142d04e80_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16;
    uint32_t v2;
    uint64_t v8, v10;
    struct s_142d04e80_32 *v9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_c8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_c8, &local_f8);
    v1 = local_f8;
    local_d8 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_d8, &local_f8);
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v_fsub32x4(local_f8, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rcpps(v6);
    v8 = 0;
    do {
        v9 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 24)));
        if (v9 == NULL) goto continue_b6;
        v10 = sub_144e23920(v9->f0x9c_32);
        if ((uint8_t)v10 != 0 || ((v9 == a3) | (v9 == a2)) != 0) goto continue_b6;
        local_e8 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        sub_144dc3790(&local_e8, &local_f8);
        v11 = local_f8;
        v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v1), v3), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fsub32x4(v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v6) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v11);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    continue_b6:
        v8 = v8 + 1;
    } while (v2 != v8);
    return 0;
}

void sub_142d05080(struct s_142d05080_0 *a1)
{
    uint32_t v1, v3, v7, v11, v13;
    void *v2;
    float v4;
    uint64_t v5, v14, v15, v16;
    uint128_t v6, v10, v12, v17;
    struct s_142d05080_32 *v8;
    struct s_142d05080_33 *v9;
    struct s_140548ff0_0 *v18;
    uint8_t local_1e8[128];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;

    v1 = (uint32_t)sub_142d047d0(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x128_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = 6.2831855f / (float)(int64_t)(uint64_t)v1;
    v5 = 0;
    v6 = 0;
    v7 = v3;
    do {
        v8 = ((struct s_142d05080_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3) + 24)));
        v9 = (struct s_142d05080_33 *)v8->f0x0_64;
        if (v9 == NULL) goto continue_b10;
        if ((uint8_t)sub_144e23920(v9->f0x9c_32) != 0) goto continue_b10;
        v8->f0x14_32 = v6;
        sub_142d05290(((struct s_140ddcff0_33 *)(a1->f0x120_64)), &local_128, v6);
        sub_1452fb440(((struct s_140406f40_0 *)(v8->f0x8_64)));
        local_158 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_158, &local_168);
        v10 = local_168;
        v11 = a1->f0x14_32;
        local_118 = (uint64_t)v2;
        v12 = v_fadd32x4(v10, local_128);
        v13 = v11 - 20 < 0xffffffeb ? 20 : v11 + 1;
        if (v11 != 0) {
            v14 = v11 > 18 ? 19 : v11;
            v15 = 0;
            do {
                v16 = v15 << 3;
                *(uint64_u *)(local_1e8 + v16 + 216) = *(uint64_u *)*(uint64_u *)(((char *)((void *)a1)) + v16 + 24);
                v15 = v15 + 1;
            } while (v14 != v15);
        }
        v17 = local_168;
        local_138 = v12;
        v18 = (struct s_140548ff0_0 *)v8->f0x8_64;
        local_148 = v17;
        sub_140548f10(v18, &local_148, &local_138, 0.25f, 0, 0, 0, v13, ((uint64_t)(&local_118)), 0, 0, 0, 0x40a00000, 0x40a00000, 0, 0x3f800000);
        v8->f0x10_32 = 0;
        v7 = a1->f0x14_32;
        v6 = insert128(0x40c90fdb, as_u32(v4 + as_f32((uint32_t)v6)), 0, 32);
    continue_b10:
        v5 = v5 + 1;
    } while (v5 < v7);
    return;
}

void sub_142d05290(struct s_144fb8980_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v3, v4;
    struct s_142d05290_32 *v2;

    if (a1 == NULL) {
        v1 = 0x40200000;
    } else {
        v2 = (struct s_142d05290_32 *)sub_144fb8980(a1, 0xffffffff, 0);
        v1 = *(uint32_u *)(((char *)(sub_144db6300(v2->f0x20_64, v2->f0x28_64))) + 400);
    }
    v3 = insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)as_u128(sinf(a3)))), 0, 32);
    v4 = insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)as_u128(cosf(a3)))), 0, 32);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, -1, -1), v4, 0, 1, -1, 4);
    return;
}

void sub_142d05330(struct s_142d05330_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142d05330_32 *v3;

    if ((uint32_t)sub_142d047d0(a1) == 1) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1409f00c0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 24)));
        if (v3->f0x0_64 == (uint64_t)a3) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            *(uint128_t *)a2 = 0;
            return;
        }
    }
    if (v3->f0x10_32 == 1) {
        sub_142d05290(((struct s_140ddcff0_33 *)(a1->f0x120_64)), a2, v3->f0x14_32); return;
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_142d053a0(struct s_142d05330_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_38;

    sub_142d05330(a1, &local_38, a3);
    *(uint32_u *)a4 = (uint32_t)sub_142d053f0(a1);
    *(uint128_t *)a2 = v_fadd32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 304));
    return;
}

float sub_142d053f0(struct s_142d053f0_0 *a1)
{
    struct s_144fb8980_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142d053f0_32 *v4;

    v1 = (struct s_144fb8980_0 *)a1->f0x120_64;
    if (v1 == NULL) {
        v2 = 0x40a00000;
    } else {
        v3 = (uint32_t)sub_142d047d0(a1) == 1;
        v4 = (struct s_142d053f0_32 *)sub_144fb8980(v1, 0xffffffff, 0);
        v2 = *(uint32_u *)(((char *)(sub_144db6300(v4->f0x20_64, v4->f0x28_64))) + (v3 << 2) + 404);
    }
    return as_f32(v2);
}

int32_t sub_142d05450(struct s_142d05450_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3;
    struct s_142d05450_32 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x118_64 == 0) {
        return v1;
    }
    if (as_f32((uint32_t)sub_142d04820(a1)) > 1e-6f) {
        return 0;
    }
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = 0;
    do {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 24)));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((uint8_t)sub_145b14300(v4->f0x9c_32) != 0) {
                return 0;
            }
        }
        v3 = v3 + 1;
    } while (v3 < v2);
    return v1;
}

__regs_t sub_142d054c0(struct s_140dc2bd0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint64_t rax;
    float v1;
    uint64_t v2, v3;

    if (a2 == -1) {
        return __regs(  rax,   xmm0);
    }
    v1 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
    xmm0 = insert128(xmm0, as_u32(v1), 0, 32);
    rax = a2;
    v2 = rax << 2;
    *(float_u *)(((char *)((void *)a1)) + v2 + 184) = v1;
    if (a2 > 9) {
        return __regs(  rax,   xmm0);
    }
    v3 = *(int32_u *)(g_146753508 + v2) + (uint64_t)g_146753508;
    switch (rax) {
    case 0:
        return __tailcall(((void (*)(FD_ANYARGS))sub_142d05550)(a1, 8));
    case 1:
        return __tailcall(((void (*)(FD_ANYARGS))sub_142d05530)(a1, 8));
    case 2: case 9:
        return __tailcall(((void (*)(FD_ANYARGS))sub_142d05520)(a1, 8));
    case 3: case 6: case 7: case 8:
        rax = v3;
        break;
    case 4:
        return __tailcall(((void (*)(FD_ANYARGS))sub_140dc2bd0)(a1, 8));
    case 5:
        return __tailcall(((void (*)(FD_ANYARGS))sub_142d05540)(a1, 8));
    default:
        __unreachable();
    }
    return __regs(  rax,   xmm0);
}

void sub_142d05520(struct s_142d05520_0 *a1)
{
    a1->f0x168_32 = a1->f0x168_32 + 1;
    return;
}

void sub_142d05530(struct s_142d05530_0 *a1)
{
    a1->f0x164_32 = a1->f0x164_32 + 1;
    return;
}

void sub_142d05540(struct s_142d05540_0 *a1)
{
    a1->f0x170_32 = a1->f0x170_32 + 1;
    return;
}

void sub_142d05550(struct s_142d05550_0 *a1)
{
    a1->f0x160_32 = a1->f0x160_32 + 1;
    return;
}

__regs_t sub_142d05560(struct s_142d055c0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint64_t rax;
    float v1;
    uint64_t v2, v3;

    if (a2 == -1) {
        return __regs(  rax,   xmm0);
    }
    v1 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
    xmm0 = insert128(xmm0, as_u32(v1), 0, 32);
    rax = a2;
    v2 = rax << 2;
    *(float_u *)(((char *)((void *)a1)) + v2 + 232) = v1;
    if (a2 > 9) {
        return __regs(  rax,   xmm0);
    }
    v3 = *(int32_u *)(g_146753530 + v2) + (uint64_t)g_146753530;
    switch (rax) {
    case 0:
        return __tailcall(((void (*)(FD_ANYARGS))sub_142d05600)(a1, 48));
    case 1:
        return __tailcall(((void (*)(FD_ANYARGS))sub_142d055e0)(a1, 48));
    case 2: case 9:
        return __tailcall(((void (*)(FD_ANYARGS))sub_142d055d0)(a1, 48));
    case 3: case 6: case 7: case 8:
        rax = v3;
        break;
    case 4:
        return __tailcall(((void (*)(FD_ANYARGS))sub_142d055c0)(a1, 48));
    case 5:
        return __tailcall(((void (*)(FD_ANYARGS))sub_142d055f0)(a1, 48));
    default:
        __unreachable();
    }
    return __regs(  rax,   xmm0);
}

void sub_142d055c0(struct s_142d055c0_0 *a1)
{
    a1->f0x16c_32 = a1->f0x16c_32 - 1;
    return;
}

void sub_142d055d0(struct s_142d055d0_0 *a1)
{
    a1->f0x168_32 = a1->f0x168_32 - 1;
    return;
}

void sub_142d055e0(struct s_142d055e0_0 *a1)
{
    a1->f0x164_32 = a1->f0x164_32 - 1;
    return;
}

void sub_142d055f0(struct s_142d055f0_0 *a1)
{
    a1->f0x170_32 = a1->f0x170_32 - 1;
    return;
}

void sub_142d05600(struct s_142d05600_0 *a1)
{
    a1->f0x160_32 = a1->f0x160_32 - 1;
    return;
}

void sub_142d05610(struct s_142d05610_0 *a1)
{
    float v1, v30, v33;
    uint32_t v2, v9, v12, v16, v26, v28, v29;
    void *v3, *v5, *v6, *v20;
    uint64_t v4, v13, v15, v18, v19, v23;
    struct s_142d05610_32 *v7;
    struct s_142d05610_33 *v8;
    struct s_142d05610_34 *v10;
    struct s_142d05610_35 *v11;
    int32_t v14, v17;
    struct s_142d05610_37 *v21, *v22, *v31;
    struct s_142d05610_38 *v24;
    struct s_142d05610_39 *v25;
    struct s_142d05610_40 *v27;
    struct s_142d05610_41 *v32;
    uint8_t local_89;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(float_u *)&g_14abbef4c;
    a1->f0x140_f32 = v1 + a1->f0x140_f32;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)a1)) + 24;
        v4 = v2;
        do {
            v5 = ((char *)(v3)) + (v4 << 3);
            v6 = ((char *)(v5)) - 8;
            v7 = ((struct s_142d041d0_0 *)(*(ptr_u *)v6));
            v8 = (struct s_142d05610_33 *)v7->f0x0_64;
            if (v8 != NULL) {
                v9 = v8->f0x9c_32;
                v10 = (struct s_142d05610_34 *)sub_144fdf400(v9);
                v11 = (struct s_142d05610_35 *)sub_144da10f0(v9);
                if (v10 == NULL) goto continue_b20;
                if ((uint8_t)sub_144e23920(v9) != 0) goto continue_b20;
                v12 = *(uint32_u *)(a1->f0x118_64 + 32);
                v13 = v11->f0x3c0_64;
                if ((v13 >> ((uint64_t)v12 & 0x3f)) & 1) {
                    v14 = v11->f0x3b8_32;
                    if (__builtin_expect(!!(v14 >= 1), 1)) {
                        v15 = 0;
                        for (;;) {
                            v16 = *(uint32_u *)(((char *)((void *)v11)) + (v15 << 2) + 848);
                            if (v16 >> 16 == (uint16_t)v12) break;
                            v15 = v15 + 1;
                            if ((uint64_t)v14 == v15) goto L_b12;
                        }
                        if (v16 != -1) goto continue_b20;
                    }
                }
            L_b12:
                if ((v13 >> 12) & 1) {
                    v17 = v11->f0x3b8_32;
                    if (v17 >= 1) {
                        v18 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v18 << 2) + 850) << 16 == 0x8c0000) goto continue_b20;
                            v18 = v18 + 1;
                        } while ((uint64_t)v17 != v18);
                    }
                }
                if (v10->f0x3c0_64 != 0 || v10->f0x3f0_64 != 0) goto continue_b20;
            }
            sub_142d041d0(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
            memmove(v6, v5, ((uint64_t)(((char *)(v3)) + ((uint64_t)a1->f0x14_32 << 3) - (uint64_t)v5)));
            a1->f0x14_32 = a1->f0x14_32 - 1;
        continue_b20:
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if ((uint8_t)sub_142d04660(a1) != 0) {
        sub_142d046e0(a1);
        a1->f0x178_8 = 1;
    }
    v19 = sub_142d047d0(a1);
    v20 = ((char *)((void *)a1)) + 304;
    local_68 = *(uint128_t *)v20;
    v21 = (struct s_142d05610_37 *)a1->f0x128_64;
    if ((uint8_t)sub_142d05a00(v21, &local_68) != 0 || a1->f0x15c_32 != (uint32_t)v19 || a1->f0x178_8 == 1) {
        sub_142d05080(a1);
        v22 = (struct s_142d05610_37 *)a1->f0x128_64;
        if (v22 != NULL) {
            local_78 = *(uint128_t *)(((char *)((void *)v22)) + 112);
            sub_144dc3790(&local_78, local_88);
            *(uint128_t *)v20 = *(uint128_t *)local_88;
        }
    }
    a1->f0x15c_32 = v19;
    a1->f0x178_8 = 0;
    sub_142d05a80(a1);
    if (a1->f0x14_32 != 0) {
        v23 = 0;
        do {
            v24 = ((struct s_142d05610_38 *)(*(ptr_u *)(((char *)((void *)a1)) + (v23 << 3) + 24)));
            v25 = (struct s_142d05610_39 *)v24->f0x8_64;
            if (v25->f0x0_8 == 1) {
                local_89 = 0;
                if ((uint8_t)sub_141864de0(v25, local_88, &local_89, 0) != 0) {
                    if (local_89 == 0) {
                        v26 = 2;
                    } else {
                        v26 = *(uint32_u *)local_88;
                    }
                    v24->f0x10_32 = v26;
                }
            }
            v27 = ((struct s_14000b5b0_32 *)(*(ptr_u *)&g_14aab7e60));
            if (v27 == NULL) goto continue_b41;
            if ((uint8_t)sub_142409c00(((void *)(v24->f0x0_64))) == 0) {
                v28 = v24->f0x18_32;
                if (v28 != 0) {
                    sub_1405dc960(((struct s_1400016d0_33 *)(v24->f0x0_64)), 1, v28, -1.0f);
                    v24->f0x18_32 = 0;
                }
            } else {
                v29 = v27->f0x4c_32;
                if ((uint8_t)sub_1405dc900(((void *)(v24->f0x0_64)), 1, v29, -1.0f) != 0) {
                    v24->f0x18_32 = v29;
                }
            }
        continue_b41:
            v23 = v23 + 1;
        } while (v23 < a1->f0x14_32);
    }
    v30 = as_f32((uint32_t)sub_142d04820(a1));
    if (a1->f0x154_f32 > v30) {
        a1->f0x150_32 = 0x3f800000;
    }
    a1->f0x154_f32 = v30;
    sub_142d05d80(a1);
    sub_142d05de0(a1, v1);
    v31 = (struct s_142d05610_37 *)a1->f0x128_64;
    if (v31 == NULL) {
        return;
    }
    v32 = (struct s_142d05610_41 *)sub_144d9f7c0(v31->f0x9c_32);
    if (v32 == NULL) {
        if (__builtin_expect(!!(a1->f0x179_8 != 1), 0)) {
            v33 = 0.0f;
        } else {
            a1->f0x148_f32 = v1 + a1->f0x148_f32;
            v33 = 0.0f;
        }
    } else {
        v33 = v32->f0xf04_f32;
        if (a1->f0x179_8 != 0) {
            a1->f0x148_f32 = v1 + a1->f0x148_f32;
            if (__builtin_expect(!!(v33 > 1.5f), 0)) {
                a1->f0x144_f32 = v1 + a1->f0x144_f32;
            }
        }
    }
    if ((uint8_t)sub_142d05e70(a1, v31) != 0) {
        a1->f0x150_f32 = f32_min_x86(1.0f, f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(0.1f < v33), 0, 32), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd))), v1, a1->f0x150_f32));
    }
    return;
}

int8_t sub_142d05a00(void *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        local_38 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v3 = v_fsub32x4(local_28, v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v1 = (v_fcmp_uge32x4(u128(0x4080000040800000, 0x4080000040800000), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}

void sub_142d05a80(struct s_142d05a80_0 *a1)
{
    uint32_t v1, v8, v19, v37, v38, v39, v41;
    uint128_t v2, v5, v10, v11, v12, v13, v14, v15, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    struct s_144fb8980_0 *v3;
    uint64_t v4, v16, v40, v42;
    struct s_142d05a80_32 *v6;
    struct s_142d05a80_33 *v7;
    struct s_142d05a80_34 *v9;
    struct s_142d05a80_35 *v17;
    struct s_142d05a80_36 *v18;
    struct s_142d05a80_37 *v20;
    bool v36;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v3 = (struct s_144fb8980_0 *)a1->f0x120_64;
    local_11c = 0xffffffff;
    local_120 = 0xffffffff;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_142d05a80_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 24)));
        v7 = (struct s_142d05a80_33 *)v6->f0x0_64;
        v8 = v7->f0x9c_32;
        if ((uint8_t)sub_144e23920(v8) != 0) goto continue_b18;
        v9 = (struct s_142d05a80_34 *)sub_144d9f7c0(v8);
        if (v9 == NULL) goto continue_b18;
        if ((uint8_t)sub_144dc2170(v9->f0xf04_32) == 0) goto continue_b18;
        sub_142d05290(v3, &local_c8, v6->f0x14_32);
        v10 = v_fadd32x4(v2, local_c8);
        local_108 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_108, &local_d8);
        if (v4 == 0) goto continue_b18;
        if (v6->f0x10_32 != 1) goto continue_b18;
        v11 = local_d8;
        v12 = v_fsub32x4(v10, v11);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = 0;
        do {
            v17 = ((struct s_142d05a80_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v16 << 3) + 24)));
            if (v17->f0x10_32 != 1) goto continue_b17;
            v18 = (struct s_142d05a80_36 *)v17->f0x0_64;
            v19 = v18->f0x9c_32;
            if ((uint8_t)sub_144e23920(v19) != 0) goto continue_b17;
            v20 = (struct s_142d05a80_37 *)sub_144d9f7c0(v19);
            if (v20 == NULL) goto continue_b17;
            if ((uint8_t)sub_144dc2170(v20->f0xf04_32) == 0) goto continue_b17;
            sub_142d05290(v3, &local_e8, v17->f0x14_32);
            v21 = v_fadd32x4(v2, local_e8);
            local_118 = *(uint128_t *)(((char *)((void *)v18)) + 112);
            sub_144dc3790(&local_118, &local_f8);
            v22 = local_f8;
            v23 = v_fsub32x4(v10, v22);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v26, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b17;
            v27 = v_fsub32x4(v21, v22);
            v28 = v_fsub32x4(v21, v11);
            v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v34, v33) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b17;
            v35 = v_fadd32x4(v_fsub32x4(v33, v34), v_fsub32x4(v15, v26));
            v36 = (v_fcmp_uge32x4(v5, v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (__builtin_expect(!!(!v36), 0)) {
                v35 = v5;
            }
            v37 = v36 ? (uint32_t)v4 : local_11c;
            local_120 = v36 ? (uint32_t)v16 : local_120;
            local_11c = v37;
            v5 = v35;
        continue_b17:
            v16 = v16 + 1;
        } while (v4 != v16);
    continue_b18:
        v4 = v4 + 1;
    } while (v4 != v1);
    v38 = local_11c;
    v39 = local_120;
    if (v38 != -1 && v39 != -1) {
        v40 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v38 << 3) + 24) + 20;
        v41 = *(uint32_u *)v40;
        v42 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v39 << 3) + 24) + 20;
        *(uint32_u *)v40 = *(uint32_u *)v42;
        *(uint32_u *)v42 = v41;
    }
    return;
}

void sub_142d05d80(struct s_142d05d80_0 *a1)
{
    struct s_142d04da0_0 *v1;

    v1 = (struct s_142d04da0_0 *)a1->f0x128_64;
    if (v1 == NULL) {
        return;
    }
    if (!(a1->f0x14c_f32 >= 2.0f)) {
        if (!(a1->f0x150_f32 > 0.0f)) {
            if ((uint8_t)sub_142d04da0(v1) == 0) {
                return;
            }
        }
        a1->f0x14c_32 = 0x40000000;
    }
    return;
}

void sub_142d05de0(struct s_142d05de0_0 *a1, uint128_t a2)
{
    struct s_142d05ed0_1 *v1;
    float v2, v3;

    v1 = (struct s_142d05ed0_1 *)a1->f0x128_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x17c_8 != 1) {
        return;
    }
    if ((uint8_t)sub_142d05ed0(a1, v1) == 0) {
        if (a1->f0x179_8 != 1) {
            v2 = as_f32((uint32_t)a2) + a1->f0x158_f32;
            a1->f0x158_f32 = v2;
            v3 = v2;
        } else {
            a1->f0x158_32 = 0x40400000;
            v3 = 3.0f;
        }
    } else {
        v3 = a1->f0x158_f32;
    }
    a1->f0x17c_8 = 3.0f > v3;
    return;
}

int8_t sub_142d05e70(struct s_142d05e70_0 *a1, struct s_142d04da0_0 *a2)
{
    uint128_t v1;
    uint64_t v2, v4;
    struct s_142d05e70_32 *v3;

    v1 = ((uint128_t (*)(FD_ANYARGS))sub_142d04950)(a1->f0x150_32,   &v2);
    v3 = (struct s_142d05e70_32 *)((v2 & 0xffffffffffffff00) | 1);
    if (as_f32((uint32_t)v1) > 0.0f) {
        return (uint64_t)v3;
    }
    if (a1->f0x14_32 != 0) {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)a1->f0x18_64));
        if (v3 != NULL) {
            v4 = sub_142d04c70(v3->f0x9c_32, a2);
            v3 = (struct s_142d05e70_32 *)((v4 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v4 != 0) {
                return (uint64_t)v3;
            }
        }
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | (a1->f0x17c_8 ^ 1);
}

int8_t sub_142d05ed0(struct s_142d05ed0_0 *a1, struct s_142d05ed0_1 *a2)
{
    struct s_142d05ed0_32 *v1;
    uint32_t v2, v8;
    float v3, v6;
    uint128_t v4, v5, v7, v9, v10, v11, v12, v13, v16, v17;
    uint64_t v14;
    void *v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_145268800(a2) == 0) {
        return 0;
    }
    v1 = (struct s_142d05ed0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xf30_32;
    v3 = v1->f0xf04_f32;
    v4 = cosf(v2);
    v5 = sinf(v2);
    v6 = v3 * as_f32((uint32_t)v4);
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v3 * as_f32((uint32_t)v5 ^ 0x80000000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x358637bd) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x358637bd)) & 1) != 0 || v6 > 1e-6f), 1)) {
        return 0;
    }
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_78);
    v8 = a1->f0x14_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = local_78;
    v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = 0;
    do {
        v15 = *(ptr_u *)*(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 24);
        if (v15 == NULL) goto continue_b8;
        local_98 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_98, &local_88);
        v16 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v7), v_fsub32x4(local_88, v9)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    continue_b8:
        v14 = v14 + 1;
    } while (v14 < v8);
    return 0;
}

int32_t sub_142d06090(struct s_142d06090_0 *a1, struct s_142d04030_1 *a2, void *a3, struct class_146392050 *a4)
{
    struct s_142d04030_0 *v1;
    uint64_t v2;

    v1 = (struct s_142d04030_0 *)a1->f0x118_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = sub_142d04030(v1, a2, ((uint64_t)(a3)), a1, ((uint64_t)(a4)));
    }
    return v2;
}

void sub_142d060c0(struct s_140dc2bd0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 != a3), 0)) {
        sub_142d05560(a1, a2);
        sub_142d054c0(a1, a3); return;
    }
    return;
}

void sub_142d060f0(void)
{
    struct s_14591efb0_0 *v1;
    struct s_142cb95d0_0 *v2;

    sub_142d06160();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c2ed68));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct s_14019d290_2 *)(*(ptr_u *)&g_14a02df90));
    *(uint64_u *)&g_147c2ed68 = 0;
    if (v2 != NULL) {
        sub_142cb95d0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
    }
    *(uint64_u *)&g_14a02df90 = 0;
    return;
}

void sub_142d06160(void)
{
    struct s_142d06160_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147c2ed68));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_140164010(((char *)(v4)) + v5 * v1->f0x8_32);
        }
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}

int8_t sub_142d061c0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_147c2ed68 + 16) != 0;
}

void sub_142d061d0(void)
{
    struct s_142d061d0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4, *v6;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147c2ed68));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if (*(uint64_u *)(((char *)(v6)) + 280) != 0) {
            sub_142d05610(((struct s_142d04490_0 *)(v6)));
        }
        if ((uint8_t)sub_142d05450(((struct s_142d04490_0 *)(v6))) != 0) {
            sub_140164010(v6);
        }
    continue_b7:
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}

void *sub_142d06250(uint32_t a1)
{
    uint64_t v1;
    struct s_142d06250_32 *v2;
    uint32_t v3, v6, v7, v8;
    void *v4, *v5, *v9;

    v1 = sub_144f94120(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147c2ed68));
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x0_64;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (void *)v2->f0x28_64;
    v6 = v2->f0x30_32;
    v7 = v3 - 1;
    do {
        v8 = v7 & 0xffffff;
        if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2)) & v6) != 0) goto continue_142d062a9;
        v9 = ((char *)(v4)) + v8 * v2->f0x8_32;
        if (*(uint64_u *)(((char *)(v9)) + 288) == v1) {
            return v9;
        }
    continue_142d062a9:
        v7 = v7 - 1;
    } while (v7 != -1);
    return NULL;
}

void *sub_142d062c0(struct s_142d062c0_0 *a1, struct s_142d062c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v10;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_142d04490_0 *v3;
    struct s_142d062c0_32 *v4;
    bool v9;
    void *v12;

    v1 = a2->f0x9c_32;
    v2 = sub_144f94120(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_142d04490_0 *)sub_142d06250(v1);
        if (v3 == NULL) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c2ed68));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0xfffffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (__builtin_expect(!!(v5 == v8), 0)) {
                    v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                    v11 = v4->f0x28_64 + v6;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                    v12 = (void *)v4->f0x0_64;
                    if (v12 == NULL) break;
                    v3 = ((struct s_142d04490_0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v3);
                    }
                    ((struct class_146352350 *)((struct class_146352350 *)v3))->ctor();
                    sub_1409c3350(((struct s_1409c3350_0 *)(v3)), ((void *)(v2)));
                    sub_142d044d0(v3, ((struct s_1400016d0_33 *)(a2)));
                    sub_142d04480(((struct class_146352350 *)(v3)), sub_142d063f0(((void *)(a1->f0x0_64)), a1->f0x8_16, a2->f0x9c_32, a3));
                    return (void *)v3;
                }
                v5 = v9 ? v5 : v8;
            }
            __trap("bp");
        }
        if ((uint8_t)sub_142d04490(v3, a2) == 0) {
            sub_142d044d0(v3, ((struct s_1400016d0_33 *)(a2)));
        }
    }
    return (void *)v3;
}

uint64_t sub_142d063f0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142d063f0_32 *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)sub_143c589a0(a3);
    v2 = 0;
    do {
        v3 = ((struct s_14086ab10_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v3->f0x4_32 == v1 && v3->f0x20_32 == a4) {
            return (uint64_t)v3;
        }
        v2 = v2 + 1;
    } while (a2 != v2);
    return 0;
}
