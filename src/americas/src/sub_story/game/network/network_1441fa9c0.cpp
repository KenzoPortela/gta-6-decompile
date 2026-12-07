#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/task/ai_14014b7c0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/network/network_140355bd0.h"
#include "americas/src/sub_story/game/network/network_140355c70.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/audio/audio_1407a3940.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"
#include "americas/src/sub_story/game/control/control_1407eca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9e750.h"
#include "americas/src/sub_story/game/renderer/renderer_140dbb2a0.h"
#include "americas/src/sub_story/game/task/ai_140ed4c80.h"
#include "americas/src/sub_story/game/task/ai_140ed5040.h"
#include "americas/src/sub_story/game/task/ai_140ed56a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/network/network_141545de0.h"
#include "americas/src/sub_story/game/audio/audio_141545e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af2f0.h"
#include "americas/src/sub_story/game/network/network_1418ed650.h"
#include "americas/src/sub_story/game/network/network_141aeaec0.h"
#include "americas/src/sub_story/game/network/network_141b442f0.h"
#include "americas/src/sub_story/game/network/network_141b44390.h"
#include "americas/src/sub_story/game/script/script_141b44480.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/script/script_141b44830.h"
#include "americas/src/sub_story/game/script/script_141b448b0.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/network/network_1420b7480.h"
#include "americas/src/sub_story/game/animation/animation_1420b7ac0.h"
#include "americas/src/sub_story/game/audio/audio_143236500.h"
#include "americas/src/sub_story/game/network/network_1441ff300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/network/network_145858710.h"
#include "americas/src/sub_story/game/network/network_1458870f0.h"
#include "americas/src/sub_story/game/network/network_14589d8a0.h"
#include "americas/src/sub_story/game/network/network_14589e150.h"
#include "americas/src/sub_story/game/scene/scene_145bd4df0.h"
#include "americas/src/sub_story/game/scene/scene_145bd4ea0.h"
#include "americas/src/sub_story/game/scene/scene_145bd5140.h"

struct class_1465b5f10 *class_1465b5f10::ctor(struct s_141c80690_1 *a2)
{
    void *v1, *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26;
    struct s_1450bc1b0_1 *v3;
    uint64_t v11;
    struct s_1441fa9c0_1 *v19;
    uint128_t local_e8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 736;
    v2 = ((char *)((void *)this)) + 720;
    this->vt = ((struct class_1465b5f10_vtbl *)((void *)&g_1465b5f10));
    this->f0x2c0_64 = (uint64_t)a2;
    *(uint64_u *)v2 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f80000000000000;
    ((struct class_1465b8a80 *)((struct class_1465b8a80 *)v1))->ctor(((struct s_142f43250_1 *)(((char *)((void *)this)) + 32)), ((char *)((void *)this)) + 24);
    v3 = (struct s_1450bc1b0_1 *)this->f0x258_64;
    v4 = ((char *)((void *)this)) + 472;
    v5 = ((char *)((void *)this)) + 768;
    local_48 = (uint64_t)v5;
    ((struct class_1465b8870 *)((struct class_1465b8870 *)v5))->ctor(v3, ((struct s_140003fc0_0 *)(v4)));
    v6 = ((char *)((void *)this)) + 864;
    ((struct class_1465b8830 *)((struct class_1465b8830 *)v6))->ctor(v1, ((struct s_140003fc0_0 *)(v4)));
    v7 = ((char *)((void *)this)) + 1376;
    ((struct class_1465b8db0 *)((struct class_1465b8db0 *)v7))->ctor(v1, ((struct s_140003fc0_0 *)(v4)));
    v8 = ((char *)((void *)this)) + 1824;
    local_b8 = (uint64_t)v8;
    ((struct class_1465b8ac0 *)((struct class_1465b8ac0 *)v8))->ctor(v1, ((struct s_140003fc0_0 *)(v4)));
    v9 = ((char *)((void *)this)) + 2336;
    local_88 = (uint64_t)v6;
    local_b0 = (uint64_t)v9;
    ((struct class_1465b88b0 *)((struct class_1465b88b0 *)v9))->ctor(v6, v1, ((struct s_140003fc0_0 *)(v4)));
    v10 = ((char *)((void *)this)) + 2784;
    local_a0 = (uint64_t)v10;
    ((struct class_1465b8c60 *)((struct class_1465b8c60 *)v10))->ctor(v1, ((struct s_140003fc0_0 *)(v4)));
    v11 = this->f0x2c0_64;
    v12 = ((char *)((void *)this)) + 4224;
    local_50 = (uint64_t)v7;
    ((struct class_1465b8c00 *)((struct class_1465b8c00 *)v12))->ctor(v7, v6, v8, ((uint64_t)(v2)), ((uint64_t)(v2)), ((uint64_t)(v1)), v11 + 48, ((uint64_t)(v4)));
    v13 = ((char *)((void *)this)) + 0x2d50;
    local_c0 = (uint64_t)v12;
    ((struct class_1465b8bc0 *)((struct class_1465b8bc0 *)v13))->ctor(v7, v12, ((char *)((void *)this)) + 2352, ((uint64_t)(((char *)((void *)this)) + 2432)));
    v14 = ((char *)((void *)this)) + 0x2e00;
    ((struct class_1465b88f0 *)((struct class_1465b88f0 *)v14))->ctor(v12, v2);
    v15 = ((char *)((void *)this)) + 0x2e30;
    local_90 = (uint64_t)v1;
    local_98 = (uint64_t)v13;
    ((struct class_1465b8ca0 *)((struct class_1465b8ca0 *)v15))->ctor(v13, ((char *)((void *)this)) + 2800, ((char *)((void *)this)) + 4192, ((uint64_t)(v1)), ((uint64_t)(v4)));
    local_70 = (uint64_t)v14;
    v16 = ((char *)((void *)this)) + 0x2e40;
    v17 = ((char *)((void *)this)) + 0x3100;
    local_a8 = (uint64_t)v4;
    local_60 = (uint64_t)v15;
    local_c8 = (uint64_t)v16;
    local_68 = (uint64_t)v17;
    ((struct class_1465b8df0 *)((struct class_1465b8df0 *)v17))->ctor(v8, v9, &g_146cb4ca0, ((uint64_t)(v16)), ((uint64_t)(v12)), ((uint64_t)(v13)), ((uint64_t)(v14)), ((uint64_t)(v10)), ((uint64_t)(v15)), ((uint64_t)(v1)), ((uint64_t)(v4)));
    v18 = ((char *)((void *)this)) + 0x33d0;
    local_58 = (uint64_t)v18;
    local_e8 = 0;
    ((struct class_1465b87f0 *)((struct class_1465b87f0 *)v18))->ctor(v8, v6, v9, ((uint64_t)(v17)), ((uint64_t)(v1)), ((uint64_t)(v16)), ((uint64_t)(v12)), ((uint64_t)(v13)), ((uint64_t)(v14)), ((uint64_t)(v10)), ((uint64_t)(v15)), __unset(stack_68), __unset(stack_70), 0, ((uint64_t)(v4)));
    v19 = (struct s_1441fa9c0_1 *)this->f0x2c0_64;
    v20 = ((char *)((void *)this)) + 0x3620;
    local_78 = (uint64_t)v20;
    ((struct class_1465b8b00 *)((struct class_1465b8b00 *)v20))->ctor(v19->f0x24_32, v19->f0x1c_32, v6, ((uint64_t)(v16)), ((uint64_t)(v1)), 0, 0, ((uint64_t)(v4)));
    v21 = ((char *)((void *)this)) + 0x4490;
    local_c8 = (uint64_t)v21;
    ((struct class_1465b8d70 *)((struct class_1465b8d70 *)v21))->ctor(v13, 0, v1, ((uint64_t)(v4)));
    v22 = ((char *)((void *)this)) + 0x4670;
    ((struct class_1465b8e70 *)((struct class_1465b8e70 *)v22))->ctor(this->f0x2c0_64 + 96, v1, ((struct s_140003fc0_0 *)(v4)));
    v23 = ((char *)((void *)this)) + 0x47d0;
    v24 = ((char *)((void *)this)) + 0x4880;
    v25 = ((char *)((void *)this)) + 0x4870;
    local_80 = (uint64_t)v23;
    ((struct class_1465c2370 *)((struct class_1465c2370 *)v23))->ctor(136, v25, v24);
    v26 = ((char *)((void *)this)) + 408;
    *(uint64_u *)v25 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v25)) + 8) = 0;
    *(uint128_t *)v24 = *(uint128_t *)v25;
    this->f0x4890_32 = 0;
    this->f0x4894_16 = 0;
    sub_141b442f0(v26, v1, 0);
    sub_141b442f0(v26, v5, 0);
    sub_141b442f0(v26, v6, 0);
    sub_141b442f0(v26, v7, 0);
    sub_141b442f0(v26, v8, 0);
    sub_141b442f0(v26, v12, 0);
    sub_141b442f0(v26, v9, 1);
    sub_141b442f0(v26, v13, 1);
    sub_141b442f0(v26, v10, 1);
    sub_141b442f0(v26, v14, 1);
    sub_141b442f0(v26, v15, 1);
    sub_141b442f0(v26, v17, 1);
    sub_141b442f0(v26, v18, 1);
    sub_141b442f0(v26, v20, 1);
    sub_141b442f0(v26, v21, 1);
    sub_141b442f0(v26, v22, 1);
    sub_141b44390(((struct s_140003fc0_0 *)(v4)), v23);
    return this;
}

struct class_1465b8e70 *class_1465b8e70::ctor(uint64_t a2, void *a3, struct s_140003fc0_0 *a4)
{
    void *v1, *v2, *v3;

    ((struct class_1465c0eb0 *)((struct class_1465c0eb0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 320;
    this->vt = ((struct class_1465b8e70_vtbl *)((void *)&g_1465b8e70));
    this->f0x10_64 = a2;
    this->f0x18_64 = (uint64_t)a3;
    v2 = ((char *)((void *)this)) + 32;
    ((struct class_1465c2b30 *)((struct class_1465c2b30 *)v2))->ctor_2(115, v1);
    v3 = ((char *)((void *)this)) + 192;
    ((struct class_1465c2a70 *)((struct class_1465c2a70 *)v3))->ctor_2(116, ((void *)(&g_1466e1880)), ((char *)((void *)this)) + 336);
    *(uint128_t *)v1 = 0;
    this->f0x150_32 = 0x3f800000;
    sub_141b44390(a4, v3);
    sub_141b44390(a4, v2);
    return this;
}

struct class_1465c23f0 *class_1465c23f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd530 *)((struct class_1465bd530 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint128_t sub_1441fafd0(struct s_1441fafd0_0 *a1, void *a2)
{
    uint128_t v1;

    a1->f0x40_8 = 1;
    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v1;
    return v1;
}

struct s_1441fafe0_0 *sub_1441fafe0(struct s_1441fafe0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a2 > 512), 1)) {
        sub_1441fbc90(((struct s_140007b80_0 *)(local_20)), a2);
        v1 = *(ptr_u *)local_20;
        v2 = *(uint64_u *)&local_20[8];
        if (v2 <= 512) {
            sub_14101b450(v1);
            v1 = ((char *)((void *)a1)) + 16;
            v2 = 512;
        }
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_64 = v2;
    } else {
        a1->f0x8_64 = a2;
        a1->f0x0_64 = (uint64_t)a1 + 16;
    }
    return a1;
}

uint64_t sub_1441fb040(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v3;
    uint64_t v2, v9;
    void *v4, *v5, *v6, *v12, *v13;
    struct s_1441fb040_32 *v7, *v8, *v11;
    int32_t v10;

    v1 = a5;
    if (__builtin_expect(!!((int64_t)a3 > 32), 0)) {
        v2 = a3 >> 1;
        v3 = a3 - v2;
        v4 = ((char *)(a1)) + (v3 << 3);
        if (v3 <= v1) {
            sub_1441fb1d0(a1, v4, v3, a4);
            sub_1441fb1d0(v4, a2, v2, a4);
        } else {
            sub_1441fb040(a1, v4, v3, a4, v1);
            sub_1441fb040(v4, a2, v2, a4, v1);
        }
        v5 = (void *)sub_1441fb280(a1, v4, a2, v3, v2, ((uint64_t)(a4)), v1);
    } else {
        v5 = ((char *)(a1)) + 8;
        if (((v5 == a2) | (a1 == a2)) != 0) {
            return (uint64_t)v5;
        }
        v6 = a1;
        do {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
            v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v6)) + 8)));
            v9 = (uint64_t)(v8->f0xc_32 - 1) << 3;
            v10 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x10_64 + v9) + 8);
            if (__builtin_expect(!!(v10 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3)) + 8)), 0)) {
                v11 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v5)) - 8)));
                if (v10 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x10_64 + ((uint64_t)(v11->f0xc_32 - 1) << 3)) + 8)) {
                    v12 = v5;
                } else {
                    v12 = v5;
                    do {
                        *(ptr_u *)v12 = v11;
                        v11 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v12)) - 16)));
                        v12 = ((char *)(v12)) - 8;
                    } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x10_64 + v9) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x10_64 + ((uint64_t)(v11->f0xc_32 - 1) << 3)) + 8));
                }
            } else {
                sub_140301860(a1, v5, ((char *)(v6)) + 16);
                v12 = a1;
            }
            v13 = ((char *)(v5)) + 8;
            *(ptr_u *)v12 = v8;
            v6 = v5;
            v5 = v13;
        } while (v5 != a2);
        v5 = v13;
    }
    return (uint64_t)v5;
}

uint64_t sub_1441fb1d0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = sub_1441fb960(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_1441fbb40(a1, a2, a4, a3);
        v2 = ((char *)(a4)) + (a3 << 3);
        v1 = sub_1441fbbb0(a4, v2, a1, 64, a3);
        if (a3 >= 129) {
            v3 = 128;
            do {
                sub_1441fbbb0(a1, a2, a4, v3, a3);
                v1 = sub_1441fbbb0(a4, v2, a1, v3 << 1, a3);
                v3 = v3 << 2;
            } while (v3 < (int64_t)a3);
        }
    }
    return v1;
}

uint64_t sub_1441fb280(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v9, v13;
    uint8_t v4;
    struct s_1441fb280_32 *v5;
    int32_t v6;
    struct s_1441fb280_34 *v7;
    void *v8, *v10;
    struct s_1441fb280_36 *v11;
    struct s_1441fb280_37 *v12;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a2 == a3;
    if (__builtin_expect(!!(((a1 == a2) | v4) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v4;
    }
    v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)a2));
    v6 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 8);
    while ((v7 = ((struct s_14004cb50_0 *)(*(uint64_u *)a1)), v6 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3)) + 8))) {
        a1 = ((char *)(a1)) + 8;
        if (a1 == a2) {
            return (uint32_t)v6;
        }
        a4 = a4 - 1;
    }
    v8 = ((char *)(a3)) - 8;
    v9 = v1 + 1;
    do {
        v10 = ((char *)(v8)) + 8;
        if (v8 == a2) {
            return sub_1441fb390(a1, a2, v10);
        }
        v11 = ((struct s_14004cb50_0 *)(*(ptr_u *)v8));
        v12 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(a2)) - 8)));
        v9 = v9 - 1;
        v8 = ((char *)(v8)) - 8;
    } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x10_64 + ((uint64_t)(v11->f0xc_32 - 1) << 3)) + 8) >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v12->f0x10_64 + ((uint64_t)(v12->f0xc_32 - 1) << 3)) + 8));
    if (a4 == 1) {
        return ((uint64_t)(sub_1441fb3b0(a1, a2, v10)));
    }
    v13 = sub_1441fb3e0(a1, a2, v10, a4, v9, v2, v3);
    return v13;
}

uint64_t sub_1441fb390(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a2;
    v2 = sub_140301860(a1, a2, a3);
    *(uint64_u *)a1 = v1;
    return v2;
}

void *sub_1441fb3b0(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)a1;
    v2 = (void *)sub_140ee4d50(a2, a3, a1);
    *(uint64_u *)v2 = v1;
    return v2;
}

uint64_t sub_1441fb3e0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        return ((uint64_t)(sub_1441fb450(a1, a2, a3, v1)));
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        return sub_1441fb510(a1, a2, a3, v1);
    }
    return sub_1441fb5f0(a1, a2, ((uint64_t)(a3)), a4, v3, ((uint64_t)(v1)), v2);
}

void *sub_1441fb450(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v9;
    struct s_1441fb450_32 *v6, *v7;
    uint64_t v8;

    v1 = (void *)sub_140ee4d50(a1, a2, a4);
    v2 = ((char *)(v1)) - 8;
    *(uint64_u *)a1 = *(uint64_u *)a2;
    v3 = ((char *)(a1)) + 8;
    v4 = ((char *)(a2)) + 8;
    do {
        v5 = v3;
        for (;;) {
            v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)a4));
            v3 = ((char *)(v5)) + 8;
            if (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 8) >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3)) + 8)) break;
            *(ptr_u *)v5 = v6;
            v4 = ((char *)(v4)) + 8;
            if (v4 == a3) {
                return sub_140ee4d50(a4, v1, v3);
            }
            v5 = v3;
        }
        a4 = ((char *)(a4)) + 8;
        *(ptr_u *)v5 = v7;
    } while (a4 != v2);
    v8 = *(uint64_u *)v2;
    v9 = (void *)sub_140ee4d50(v4, a3, v3);
    *(uint64_u *)v9 = v8;
    return v9;
}

uint64_t sub_1441fb510(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v7;
    struct s_1441fb510_32 *v4, *v5;
    uint64_t v6;

    v1 = (void *)(((char *)(sub_140ee4d50(a2, a3, a4))) - 8);
    v2 = ((char *)(a3)) - 8;
    *(uint64_u *)v2 = *(uint64_u *)(((char *)(a2)) - 8);
    v3 = ((char *)(a2)) - 16;
    for (;;) {
        v2 = ((char *)(v2)) - 8;
        for (;;) {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
            if (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 8)) break;
            *(ptr_u *)v2 = v4;
            v1 = ((char *)(v1)) - 8;
            v2 = ((char *)(v2)) - 8;
            if (v1 == a4) {
                *(uint64_u *)v2 = *(uint64_u *)v3;
                sub_140301860(a1, v3, v2);
                v6 = *(uint64_u *)a4;
                *(uint64_u *)a1 = v6;
                return v6;
            }
        }
        *(ptr_u *)v2 = v5;
        if (v3 == a1) {
            v7 = ((char *)(v2)) - 8;
            *(uint64_u *)v7 = *(uint64_u *)v1;
            return sub_140301860(a4, v1, v7);
        }
        v3 = ((char *)(v3)) - 8;
    }
}

uint64_t sub_1441fb5f0(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v10, v19;
    uint64_t v2, v3, v4, v6, v13, v15;
    void *v5, *v7, *v11, *v14, *v16, *v20;
    struct s_1441fb5f0_36 *v8;
    int32_t v9, v18;
    struct s_1441fb5f0_38 *v12;
    struct s_1441fb5f0_32 *v17;
    struct s_1441fb5f0_34 *v21;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        v4 = a4 >> 1;
        v5 = ((char *)(a1)) + (v4 << 3);
        v6 = (int64_t)(a3 - (uint64_t)a2) >> 3;
        if ((int64_t)v6 < 1) {
            v7 = a2;
        } else {
            v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)v5));
            v9 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
            v7 = a2;
            v10 = v6;
            do {
                v6 = v6 >> 1;
                v11 = ((char *)(v7)) + (v6 << 3);
                v12 = ((struct s_14004cb50_0 *)(*(ptr_u *)v11));
                if (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v12->f0x10_64 + ((uint64_t)(v12->f0xc_32 - 1) << 3)) + 8) < v9) {
                    v6 = ~v6 + v10;
                    v7 = ((char *)(v11)) + 8;
                }
                v10 = v6;
            } while (v10 > 0);
        }
        local_50 = v4;
        local_58 = (uint64_t)v7;
        local_60 = (uint64_t)v5;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_48 = (int64_t)((uint64_t)v7 - (uint64_t)a2) >> 3;
    } else {
        v13 = v1 >> 1;
        v14 = ((char *)(a2)) + (v13 << 3);
        v15 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
        if ((int64_t)v15 < 1) {
            v16 = a1;
        } else {
            v17 = ((struct s_14004cb50_0 *)(*(ptr_u *)v14));
            v18 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v17->f0x10_64 + ((uint64_t)(v17->f0xc_32 - 1) << 3)) + 8);
            v16 = a1;
            v19 = v15;
            do {
                v15 = v15 >> 1;
                v20 = ((char *)(v16)) + (v15 << 3);
                v21 = ((struct s_14004cb50_0 *)(*(ptr_u *)v20));
                if (v18 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v21->f0x10_64 + ((uint64_t)(v21->f0xc_32 - 1) << 3)) + 8)) {
                    v15 = ~v15 + v19;
                    v16 = ((char *)(v20)) + 8;
                }
                v19 = v15;
            } while (v19 > 0);
        }
        local_48 = v13;
        local_58 = (uint64_t)v14;
        local_60 = (uint64_t)v16;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_50 = (int64_t)((uint64_t)v16 - (uint64_t)a1) >> 3;
    }
    return sub_1441fb780(((uint64_t)(a1)), a2, a3, a4, local_78, local_70, local_68, local_60, local_58, local_50, local_48);
}

uint64_t sub_1441fb780(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = ((uint64_t)(sub_1441fb860(v3, a2, v2, v8, v6, v5, v4)));
    sub_1441fb280(((void *)(a1)), v3, ((void *)(v9)), v7, v6, v5, v4);
    return sub_1441fb280(((void *)(v9)), v2, ((void *)(a3)), v8, v1 - v6, v5, v4);
}

void *sub_1441fb860(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v5;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (a4 == 0) {
        return a3;
    }
    if (v3 == 0) {
        a3 = a1;
        return a3;
    }
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 1)) {
        v4 = (void *)sub_140ee4d50(a1, a2, v1);
        a3 = (void *)sub_140ee4d50(a2, a3, a1);
        sub_140ee4d50(v1, v4, a3);
        return a3;
    }
    if (v3 <= v2) {
        v5 = (void *)sub_140ee4d50(a2, a3, v1);
        sub_140301860(a1, a2, a3);
        return sub_140ee4d50(v1, v5, a1);
    }
    if (a1 == a2) {
        return a3;
    }
    if (a2 != a3) {
        __std_reverse_trivially_swappable_8(a1, a2);
        __std_reverse_trivially_swappable_8(a2, a3);
        __std_reverse_trivially_swappable_8(a1, a3);
        a3 = ((char *)(a3)) - (uint64_t)a2 + (uint64_t)a1;
        return a3;
    }
    a3 = a1;
    return a3;
}

uint64_t sub_1441fb960(void *a1, void *a2, int64_t a3)
{
    void *v1, *v2, *v3, *v11, *v12, *v13, *v19, *v20;
    uint64_t v4, v5, v8, v16;
    struct s_1441fb960_32 *v6, *v7, *v10, *v14, *v15, *v18;
    int32_t v9, v17;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if (a3 >= 33) {
        v1 = ((char *)(a1)) + 8;
        for (;;) {
            v2 = ((char *)(a1)) + 16;
            v3 = v1;
            v4 = 0;
            v5 = 8;
            do {
                v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
                v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
                v8 = (uint64_t)(v6->f0xc_32 - 1) << 3;
                v9 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v6->f0x10_64 + v8) + 8);
                if (v9 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3)) + 8)) {
                    v10 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v3)) - 8)));
                    if (v9 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x10_64 + ((uint64_t)(v10->f0xc_32 - 1) << 3)) + 8)) {
                        v11 = v3;
                    } else {
                        v11 = v3;
                        do {
                            *(ptr_u *)v11 = v10;
                            v10 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v11)) - 16)));
                            v11 = ((char *)(v11)) - 8;
                        } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v6->f0x10_64 + v8) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x10_64 + ((uint64_t)(v10->f0xc_32 - 1) << 3)) + 8));
                    }
                } else {
                    sub_140301860(a1, v3, ((char *)(v2)) + v4);
                    v11 = a1;
                }
                *(ptr_u *)v11 = v6;
                v3 = ((char *)(v3)) + 8;
                v4 = v5;
                v5 = v5 + 8;
            } while (v4 != 256);
            a1 = ((char *)(a1)) + 256;
            if (a3 > 64) {
                v1 = ((char *)(v1)) + 256;
                a3 = a3 - 32;
            } else {
                break;
            }
        }
    }
    v12 = ((char *)(a1)) + 8;
    if (((v12 == a2) | (a1 == a2)) != 0) {
        return (uint64_t)v12;
    }
    v13 = a1;
    for (;;) {
        v14 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
        v15 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v13)) + 8)));
        v16 = (uint64_t)(v15->f0xc_32 - 1) << 3;
        v17 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v15->f0x10_64 + v16) + 8);
        if (__builtin_expect(!!(v17 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v14->f0x10_64 + ((uint64_t)(v14->f0xc_32 - 1) << 3)) + 8)), 0)) {
            v18 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v12)) - 8)));
            if (v17 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v18->f0x10_64 + ((uint64_t)(v18->f0xc_32 - 1) << 3)) + 8)) {
                v19 = v12;
            } else {
                v19 = v12;
                do {
                    *(ptr_u *)v19 = v18;
                    v18 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v19)) - 16)));
                    v19 = ((char *)(v19)) - 8;
                } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v15->f0x10_64 + v16) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v18->f0x10_64 + ((uint64_t)(v18->f0xc_32 - 1) << 3)) + 8));
            }
        } else {
            sub_140301860(a1, v12, ((char *)(v13)) + 16);
            v19 = a1;
        }
        v20 = ((char *)(v12)) + 8;
        *(ptr_u *)v19 = v15;
        if (v20 != a2) {
            v13 = v12;
            v12 = v20;
        } else {
            v12 = v20;
            break;
        }
    }
    return (uint64_t)v12;
}

void sub_1441fbb40(void *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    do {
        v1 = a4 - 32;
        v2 = v1 < 32 ? v1 : 32;
        a4 = v1 - v2;
        v3 = ((char *)(a1)) + ((uint64_t)(uint32_t)v2 << 3) + 256;
        a3 = (void *)sub_1441fbc20(a1, ((char *)(a1)) + 256, v3, a3);
        a1 = v3;
    } while (a4 > 32);
    sub_140ee4d50(v3, a2, a3); return;
}

uint64_t sub_1441fbbb0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v3, v5;
    void *v2, *v4;

    v1 = a5;
    if (v1 <= a4) {
        v2 = a1;
    } else {
        do {
            v3 = v1 - a4;
            v4 = ((char *)(a1)) + (a4 << 3);
            v5 = v3 < a4 ? v3 : a4;
            v2 = ((char *)(v4)) + (v5 << 3);
            v1 = v3 - v5;
            a3 = (void *)sub_1441fbc20(a1, v4, v2, a3);
            a1 = v2;
        } while (v1 > a4);
    }
    return ((uint64_t)(sub_140ee4d50(v2, a2, a3)));
}

uint64_t sub_1441fbc20(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2;
    struct s_1441fbc20_32 *v3, *v4;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
            a4 = ((char *)(v2)) + 8;
            if (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v3->f0xc_32 - 1) << 3)) + 8) >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 8)) break;
            *(ptr_u *)v2 = v3;
            v1 = ((char *)(v1)) + 8;
            if (v1 == a3) {
                return ((uint64_t)(sub_140ee4d50(a1, a2, a4)));
            }
            v2 = a4;
        }
        a1 = ((char *)(a1)) + 8;
        *(ptr_u *)v2 = v4;
        if (a1 == a2) {
            a1 = v1;
            a2 = a3;
            break;
        }
    }
    return ((uint64_t)(sub_140ee4d50(a1, a2, a4)));
}

void sub_1441fbc90(struct s_1441fbc90_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 - 1 > 0x1ffffffffffffffe) {
        *(uint128_u *)a1 = 0;
        return;
    }
    for (;;) {
        v1 = sub_1418ed650(a2 << 3);
        if (v1 != 0) break;
        if ((int64_t)a2 <= 1) {
            *(uint128_u *)a1 = 0;
            return;
        }
        a2 = a2 >> 1;
    }
    a1->f0x0_64 = v1;
    a1->f0x8_64 = a2;
    return;
}

uint64_t sub_1441fbcf0(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v3;
    uint64_t v2;
    void *v4, *v5, *v6, *v7, *v9, *v12, *v13;
    int32_t v8, v10;
    struct s_1441fbcf0_32 *v11;

    v1 = a5;
    if (__builtin_expect(!!((int64_t)a3 > 32), 0)) {
        v2 = a3 >> 1;
        v3 = a3 - v2;
        v4 = ((char *)(a1)) + (v3 << 3);
        if (v3 <= v1) {
            sub_1441fbe30(a1, v4, v3, a4);
            sub_1441fbe30(v4, a2, v2, a4);
        } else {
            sub_1441fbcf0(a1, v4, v3, a4, v1);
            sub_1441fbcf0(v4, a2, v2, a4, v1);
        }
        v5 = (void *)sub_1441fbee0(a1, v4, a2, v3, v2, ((uint64_t)(a4)), v1);
    } else {
        v5 = ((char *)(a1)) + 8;
        if (((v5 == a2) | (a1 == a2)) != 0) {
            return (uint64_t)v5;
        }
        v6 = a1;
        do {
            v7 = *(ptr_u *)(((char *)(v6)) + 8);
            v8 = *(uint32_u *)(*(uint64_u *)v7 + 8);
            if (__builtin_expect(!!(v8 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)a1 + 8)), 0)) {
                v9 = *(ptr_u *)(((char *)(v5)) - 8);
                v10 = v8;
                v11 = ((struct s_140014c20_0 *)(*(ptr_u *)v9));
                v12 = v5;
                while (v10 < (int32_t)v11->f0x8_32) {
                    *(ptr_u *)v12 = v9;
                    v9 = *(ptr_u *)(((char *)(v12)) - 16);
                    v10 = *(uint32_u *)(*(uint64_u *)v7 + 8);
                    v11 = ((struct s_140014c20_0 *)(*(ptr_u *)v9));
                    v12 = ((char *)(v12)) - 8;
                }
            } else {
                sub_140301860(a1, v5, ((char *)(v6)) + 16);
                v12 = a1;
            }
            *(ptr_u *)v12 = v7;
            v13 = ((char *)(v5)) + 8;
            v6 = v5;
            v5 = v13;
        } while (v5 != a2);
        v5 = v13;
    }
    return (uint64_t)v5;
}

uint64_t sub_1441fbe30(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = sub_1441fc3c0(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_1441fc510(a1, a2, a4, a3);
        v2 = ((char *)(a4)) + (a3 << 3);
        v1 = sub_1441fc580(a4, v2, a1, 64, a3);
        if (a3 >= 129) {
            v3 = 128;
            do {
                sub_1441fc580(a1, a2, a4, v3, a3);
                v1 = sub_1441fc580(a4, v2, a1, v3 << 1, a3);
                v3 = v3 << 2;
            } while (v3 < (int64_t)a3);
        }
    }
    return v1;
}

uint64_t sub_1441fbee0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v7, v9;
    uint8_t v4;
    int32_t v5;
    void *v6, *v8;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a2 == a3;
    if (__builtin_expect(!!(((a1 == a2) | v4) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v4;
    }
    v5 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)a2 + 8);
    while (v5 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)a1 + 8)) {
        a1 = ((char *)(a1)) + 8;
        if (a1 == a2) {
            return (uint32_t)v5;
        }
        a4 = a4 - 1;
    }
    v6 = ((char *)(a3)) - 8;
    v7 = v1 + 1;
    for (;;) {
        v8 = ((char *)(v6)) + 8;
        if (v6 == a2) {
            return sub_1441fb390(a1, a2, v8);
        }
        v7 = v7 - 1;
        if (*(int32_u *)(*(uint64_u *)*(uint64_u *)v6 + 8) >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(((char *)(a2)) - 8) + 8)) {
            v6 = ((char *)(v6)) - 8;
        } else {
            break;
        }
    }
    if (a4 == 1) {
        return ((uint64_t)(sub_1441fb3b0(a1, a2, v8)));
    }
    v9 = sub_1441fbfb0(a1, a2, v8, a4, v7, v2, v3);
    return v9;
}

uint64_t sub_1441fbfb0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        return ((uint64_t)(sub_1441fc020(a1, a2, a3, v1)));
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        return sub_1441fc0d0(a1, a2, a3, v1);
    }
    return sub_1441fc190(a1, a2, ((uint64_t)(a3)), a4, v3, ((uint64_t)(v1)), v2);
}

void *sub_1441fc020(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v9;
    uint64_t v8;

    v1 = (void *)sub_140ee4d50(a1, a2, a4);
    v2 = ((char *)(v1)) - 8;
    *(uint64_u *)a1 = *(uint64_u *)a2;
    v3 = ((char *)(a1)) + 8;
    v4 = ((char *)(a2)) + 8;
    do {
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)a4;
            v7 = *(ptr_u *)v4;
            v3 = ((char *)(v5)) + 8;
            if (*(int32_u *)(*(uint64_u *)v7 + 8) >= *(int32_u *)(*(uint64_u *)v6 + 8)) break;
            *(ptr_u *)v5 = v7;
            v4 = ((char *)(v4)) + 8;
            if (v4 == a3) {
                return sub_140ee4d50(a4, v1, v3);
            }
            v5 = v3;
        }
        a4 = ((char *)(a4)) + 8;
        *(ptr_u *)v5 = v6;
    } while (a4 != v2);
    v8 = *(uint64_u *)v2;
    v9 = (void *)sub_140ee4d50(v4, a3, v3);
    *(uint64_u *)v9 = v8;
    return v9;
}

uint64_t sub_1441fc0d0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v7;
    uint64_t v6;

    v1 = (void *)(((char *)(sub_140ee4d50(a2, a3, a4))) - 8);
    v2 = ((char *)(a3)) - 8;
    *(uint64_u *)v2 = *(uint64_u *)(((char *)(a2)) - 8);
    v3 = ((char *)(a2)) - 16;
    for (;;) {
        v2 = ((char *)(v2)) - 8;
        for (;;) {
            v4 = *(ptr_u *)v3;
            v5 = *(ptr_u *)v1;
            if (*(int32_u *)(*(uint64_u *)v5 + 8) < *(int32_u *)(*(uint64_u *)v4 + 8)) break;
            *(ptr_u *)v2 = v5;
            v1 = ((char *)(v1)) - 8;
            v2 = ((char *)(v2)) - 8;
            if (v1 == a4) {
                *(uint64_u *)v2 = *(uint64_u *)v3;
                sub_140301860(a1, v3, v2);
                v6 = *(uint64_u *)a4;
                *(uint64_u *)a1 = v6;
                return v6;
            }
        }
        *(ptr_u *)v2 = v4;
        if (v3 == a1) {
            v7 = ((char *)(v2)) - 8;
            *(uint64_u *)v7 = *(uint64_u *)v1;
            return sub_140301860(a4, v1, v7);
        }
        v3 = ((char *)(v3)) - 8;
    }
}

uint64_t sub_1441fc190(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v9, v16;
    uint64_t v2, v3, v4, v6, v11, v13;
    void *v5, *v7, *v10, *v12, *v14, *v17;
    int32_t v8, v15;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        v4 = a4 >> 1;
        v5 = ((char *)(a1)) + (v4 << 3);
        v6 = (int64_t)(a3 - (uint64_t)a2) >> 3;
        if ((int64_t)v6 < 1) {
            v7 = a2;
        } else {
            v8 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)v5 + 8);
            v7 = a2;
            v9 = v6;
            do {
                v6 = v6 >> 1;
                v10 = ((char *)(v7)) + (v6 << 3);
                if (*(int32_u *)(*(uint64_u *)*(uint64_u *)v10 + 8) < v8) {
                    v6 = ~v6 + v9;
                    v7 = ((char *)(v10)) + 8;
                }
                v9 = v6;
            } while (v9 > 0);
        }
        local_50 = v4;
        local_58 = (uint64_t)v7;
        local_60 = (uint64_t)v5;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_48 = (int64_t)((uint64_t)v7 - (uint64_t)a2) >> 3;
    } else {
        v11 = v1 >> 1;
        v12 = ((char *)(a2)) + (v11 << 3);
        v13 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
        if ((int64_t)v13 < 1) {
            v14 = a1;
        } else {
            v15 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)v12 + 8);
            v14 = a1;
            v16 = v13;
            do {
                v13 = v13 >> 1;
                v17 = ((char *)(v14)) + (v13 << 3);
                if (v15 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)v17 + 8)) {
                    v13 = ~v13 + v16;
                    v14 = ((char *)(v17)) + 8;
                }
                v16 = v13;
            } while (v16 > 0);
        }
        local_48 = v11;
        local_58 = (uint64_t)v12;
        local_60 = (uint64_t)v14;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_50 = (int64_t)((uint64_t)v14 - (uint64_t)a1) >> 3;
    }
    return sub_1441fc2e0(((uint64_t)(a1)), a2, a3, a4, local_78, local_70, local_68, local_60, local_58, local_50, local_48);
}

uint64_t sub_1441fc2e0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = ((uint64_t)(sub_1441fb860(v3, a2, v2, v8, v6, v5, v4)));
    sub_1441fbee0(((void *)(a1)), v3, ((void *)(v9)), v7, v6, v5, v4);
    return sub_1441fbee0(((void *)(v9)), v2, ((void *)(a3)), v8, v1 - v6, v5, v4);
}

uint64_t sub_1441fc3c0(void *a1, void *a2, int64_t a3)
{
    void *v1, *v2, *v3, *v6, *v8, *v11, *v12, *v13, *v14, *v16, *v19, *v20;
    uint64_t v4, v5;
    int32_t v7, v9, v15, v17;
    struct s_1441fc3c0_32 *v10, *v18;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if (a3 >= 33) {
        v1 = ((char *)(a1)) + 8;
        for (;;) {
            v2 = ((char *)(a1)) + 16;
            v3 = v1;
            v4 = 0;
            v5 = 8;
            do {
                v6 = *(ptr_u *)v3;
                v7 = *(uint32_u *)(*(uint64_u *)v6 + 8);
                if (__builtin_expect(!!(v7 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)a1 + 8)), 0)) {
                    v8 = *(ptr_u *)(((char *)(v3)) - 8);
                    v9 = v7;
                    v10 = ((struct s_140014c20_0 *)(*(ptr_u *)v8));
                    v11 = v3;
                    while (v9 < (int32_t)v10->f0x8_32) {
                        *(ptr_u *)v11 = v8;
                        v8 = *(ptr_u *)(((char *)(v11)) - 16);
                        v9 = *(uint32_u *)(*(uint64_u *)v6 + 8);
                        v10 = ((struct s_140014c20_0 *)(*(ptr_u *)v8));
                        v11 = ((char *)(v11)) - 8;
                    }
                } else {
                    sub_140301860(a1, v3, ((char *)(v2)) + v4);
                    v11 = a1;
                }
                *(ptr_u *)v11 = v6;
                v3 = ((char *)(v3)) + 8;
                v4 = v5;
                v5 = v5 + 8;
            } while (v4 != 256);
            a1 = ((char *)(a1)) + 256;
            if (a3 > 64) {
                v1 = ((char *)(v1)) + 256;
                a3 = a3 - 32;
            } else {
                break;
            }
        }
    }
    v12 = ((char *)(a1)) + 8;
    if (__builtin_expect(!!(((v12 == a2) | (a1 == a2)) != 0), 1)) {
        return (uint64_t)v12;
    }
    v13 = a1;
    do {
        v14 = *(ptr_u *)(((char *)(v13)) + 8);
        v15 = *(uint32_u *)(*(uint64_u *)v14 + 8);
        if (__builtin_expect(!!(v15 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)a1 + 8)), 0)) {
            v16 = *(ptr_u *)(((char *)(v12)) - 8);
            v17 = v15;
            v18 = ((struct s_140014c20_0 *)(*(ptr_u *)v16));
            v19 = v12;
            while (v17 < (int32_t)v18->f0x8_32) {
                *(ptr_u *)v19 = v16;
                v16 = *(ptr_u *)(((char *)(v19)) - 16);
                v17 = *(uint32_u *)(*(uint64_u *)v14 + 8);
                v18 = ((struct s_140014c20_0 *)(*(ptr_u *)v16));
                v19 = ((char *)(v19)) - 8;
            }
        } else {
            sub_140301860(a1, v12, ((char *)(v13)) + 16);
            v19 = a1;
        }
        *(ptr_u *)v19 = v14;
        v20 = ((char *)(v12)) + 8;
        v13 = v12;
        v12 = v20;
    } while (v12 != a2);
    return (uint64_t)v20;
}

void sub_1441fc510(void *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    do {
        v1 = a4 - 32;
        v2 = v1 < 32 ? v1 : 32;
        a4 = v1 - v2;
        v3 = ((char *)(a1)) + ((uint64_t)(uint32_t)v2 << 3) + 256;
        a3 = (void *)sub_1441fc5f0(a1, ((char *)(a1)) + 256, v3, a3);
        a1 = v3;
    } while (a4 > 32);
    sub_140ee4d50(v3, a2, a3); return;
}

uint64_t sub_1441fc580(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v3, v5;
    void *v2, *v4;

    v1 = a5;
    if (v1 <= a4) {
        v2 = a1;
    } else {
        do {
            v3 = v1 - a4;
            v4 = ((char *)(a1)) + (a4 << 3);
            v5 = v3 < a4 ? v3 : a4;
            v2 = ((char *)(v4)) + (v5 << 3);
            v1 = v3 - v5;
            a3 = (void *)sub_1441fc5f0(a1, v4, v2, a3);
            a1 = v2;
        } while (v1 > a4);
    }
    return ((uint64_t)(sub_140ee4d50(v2, a2, a3)));
}

uint64_t sub_1441fc5f0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            v3 = *(ptr_u *)v1;
            v4 = *(ptr_u *)a1;
            a4 = ((char *)(v2)) + 8;
            if (*(int32_u *)(*(uint64_u *)v3 + 8) >= *(int32_u *)(*(uint64_u *)v4 + 8)) break;
            *(ptr_u *)v2 = v3;
            v1 = ((char *)(v1)) + 8;
            if (v1 == a3) {
                return ((uint64_t)(sub_140ee4d50(a1, a2, a4)));
            }
            v2 = a4;
        }
        a1 = ((char *)(a1)) + 8;
        *(ptr_u *)v2 = v4;
        if (a1 == a2) {
            a1 = v1;
            a2 = a3;
            break;
        }
    }
    return ((uint64_t)(sub_140ee4d50(a1, a2, a4)));
}

void class_1465bd530::vf3(uint64_t a2, void *a3)
{
    void *v1, *v4, *v6, *v12;
    uint32_t v2, v9, v11;
    uint64_t v3, v5, v10;
    struct s_1441fc640_32 *v7;
    struct s_14589e390_0 *v8;
    uint8_t local_58[24];

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!((uint8_t)sub_145bd5140(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0), 0)) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return;
    }
    this->vt->vf7__purecall(this, local_58);
    v8 = (struct s_14589e390_0 *)sub_144f97130(24);
    if (v8 != NULL) {
        sub_14589e320(v8, ((void *)(a2)), a3, local_58);
    }
    v9 = this->f0x34_32;
    if (v9 != this->f0x30_32) {
        v10 = v9;
    } else {
        v11 = v9 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)this)) + 48, (v9 > 1 ? v11 : 1) + v9, (uint8_t)v11);
        v10 = this->f0x34_32;
    }
    v12 = (void *)this->f0x38_64;
    this->f0x34_32 = v10 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    sub_14589e300(this->f0x34_32, ((void *)(this->f0x38_64)));
    return;
}

void class_1465bd530::vf5()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1407a3b00(((struct s_14004cb50_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

uint64_t class_1465bc2c0::vf1(void *a2, uint64_t a3)
{
    struct class_1465bc2c0 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_50[16];

    v1 = sub_1441fd7f0(a2);
    v2 = self->vt->vf5(self, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return v2;
    }
    *(uint64_u *)&local_50[8] = a3;
    v3 = self->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 == v4) {
                sub_14589d8a0(((struct class_1465bbb40 *)(self)));
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 + 0x10000);
            v8 = v3 == v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            v10 = self->f0x30_64;
            v11 = v9;
            while (v11 != 0) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = self->f0x30_64;
                } else {
                    v12 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = self->f0x30_64;
            do {
                *(uint64_u *)local_50 = v15;
                for (; v15 <= 4294967295; v15 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, local_50) != 0) goto L_b18;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (*(uint64_u *)local_50 != (uint64_t)v15);
        L_b18:
            v3 = v6;
        }
    }
}

uint64_t class_1465bc2c0::vf2(void *a2)
{
    struct class_1465bc2c0 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = sub_1441fd7f0(a2);
    v2 = self->vt->vf5(self, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return v2;
    }
    v3 = self->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 == v4) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 + 0x10000);
            v8 = v3 == v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = self->f0x30_64;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = self->f0x30_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b19;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = self->f0x30_64;
            do {
                local_38 = v15;
                for (; v15 <= 4294967295; v15 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_38) != 0) goto L_b19;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_38 != (uint64_t)v15);
        L_b19:
            v3 = v6;
        }
    }
}

uint64_t class_1465bc2c0::vf3(void *a2)
{
    struct class_1465bc2c0 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_1441fd7f0(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x10000ff) == 0), 0)) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_145bd4df0(a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (__builtin_expect(!!(v2 != v6), 1)) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (__builtin_expect(!!(v8 != 0), 1)) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b19;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b19;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b19:
            v2 = v5;
        }
    }
}

uint64_t class_1465bc2c0::vf4(void *a2)
{
    struct class_1465bc2c0 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_1441fd7f0(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_1441fd800(a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (__builtin_expect(!!(v2 != v6), 1)) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}

int32_t class_1465bc2c0::vf7(uint64_t a2)
{
    struct class_1465bc2c0 *self = this;
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = self->sub_1441fd730(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (__builtin_expect(!!(v1 != v6), 1)) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x28_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

struct class_1465bc240 *class_1465bc240::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bc240_vtbl *)((void *)&g_1465bc2c0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t sub_1441fcdc0(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v3;
    uint64_t v2;
    void *v4, *v5, *v6, *v10, *v11;
    struct s_1441fcdc0_32 *v7, *v9;
    int32_t v8;

    v1 = a5;
    if (__builtin_expect(!!((int64_t)a3 > 32), 0)) {
        v2 = a3 >> 1;
        v3 = a3 - v2;
        v4 = ((char *)(a1)) + (v3 << 3);
        if (v3 <= v1) {
            sub_1441fcef0(a1, v4, v3, a4);
            sub_1441fcef0(v4, a2, v2, a4);
        } else {
            sub_1441fcdc0(a1, v4, v3, a4, v1);
            sub_1441fcdc0(v4, a2, v2, a4, v1);
        }
        v5 = (void *)sub_1441fcfa0(a1, v4, a2, v3, v2, ((uint64_t)(a4)), v1);
    } else {
        v5 = ((char *)(a1)) + 8;
        if (((v5 == a2) | (a1 == a2)) != 0) {
            return (uint64_t)v5;
        }
        v6 = a1;
        do {
            v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) + 8)));
            v8 = v7->f0x8_32;
            if (__builtin_expect(!!(v8 >= *(int32_u *)(*(uint64_u *)a1 + 8)), 0)) {
                v9 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v5)) - 8)));
                v10 = v5;
                while (v8 < (int32_t)v9->f0x8_32) {
                    *(ptr_u *)v10 = v9;
                    v9 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v10)) - 16)));
                    v10 = ((char *)(v10)) - 8;
                }
            } else {
                sub_140301860(a1, v5, ((char *)(v6)) + 16);
                v10 = a1;
            }
            v11 = ((char *)(v5)) + 8;
            *(ptr_u *)v10 = v7;
            v6 = v5;
            v5 = v11;
        } while (v5 != a2);
        v5 = v11;
    }
    return (uint64_t)v5;
}

uint64_t sub_1441fcef0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = sub_1441fd450(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_1441fd570(a1, a2, a4, a3);
        v2 = ((char *)(a4)) + (a3 << 3);
        v1 = sub_1441fd5e0(a4, v2, a1, 64, a3);
        if (a3 >= 129) {
            v3 = 128;
            do {
                sub_1441fd5e0(a1, a2, a4, v3, a3);
                v1 = sub_1441fd5e0(a4, v2, a1, v3 << 1, a3);
                v3 = v3 << 2;
            } while (v3 < (int64_t)a3);
        }
    }
    return v1;
}

uint64_t sub_1441fcfa0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v7, v9;
    uint8_t v4;
    int32_t v5;
    void *v6, *v8;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a2 == a3;
    if (__builtin_expect(!!(((a1 == a2) | v4) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v4;
    }
    v5 = *(uint32_u *)(*(uint64_u *)a2 + 8);
    while (v5 >= *(int32_u *)(*(uint64_u *)a1 + 8)) {
        a1 = ((char *)(a1)) + 8;
        if (a1 == a2) {
            return (uint32_t)v5;
        }
        a4 = a4 - 1;
    }
    v6 = ((char *)(a3)) - 8;
    v7 = v1 + 1;
    for (;;) {
        v8 = ((char *)(v6)) + 8;
        if (v6 == a2) {
            return sub_1441fb390(a1, a2, v8);
        }
        v7 = v7 - 1;
        if (*(int32_u *)(*(uint64_u *)v6 + 8) >= *(int32_u *)(*(uint64_u *)(((char *)(a2)) - 8) + 8)) {
            v6 = ((char *)(v6)) - 8;
        } else {
            break;
        }
    }
    if (a4 == 1) {
        return ((uint64_t)(sub_1441fb3b0(a1, a2, v8)));
    }
    v9 = sub_1441fd060(a1, a2, v8, a4, v7, v2, v3);
    return v9;
}

uint64_t sub_1441fd060(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        return ((uint64_t)(sub_1441fd0d0(a1, a2, a3, v1)));
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        return sub_1441fd170(a1, a2, a3, v1);
    }
    return sub_1441fd230(a1, a2, ((uint64_t)(a3)), a4, v3, ((uint64_t)(v1)), v2);
}

void *sub_1441fd0d0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v9;
    struct s_1441fd0d0_32 *v6, *v7;
    uint64_t v8;

    v1 = (void *)sub_140ee4d50(a1, a2, a4);
    v2 = ((char *)(v1)) - 8;
    *(uint64_u *)a1 = *(uint64_u *)a2;
    v3 = ((char *)(a1)) + 8;
    v4 = ((char *)(a2)) + 8;
    do {
        v5 = v3;
        for (;;) {
            v6 = ((struct s_140014c20_0 *)(*(ptr_u *)v4));
            v7 = ((struct s_140014c20_0 *)(*(ptr_u *)a4));
            v3 = ((char *)(v5)) + 8;
            if ((int32_t)v6->f0x8_32 >= (int32_t)v7->f0x8_32) break;
            *(ptr_u *)v5 = v6;
            v4 = ((char *)(v4)) + 8;
            if (v4 == a3) {
                return sub_140ee4d50(a4, v1, v3);
            }
            v5 = v3;
        }
        a4 = ((char *)(a4)) + 8;
        *(ptr_u *)v5 = v7;
    } while (a4 != v2);
    v8 = *(uint64_u *)v2;
    v9 = (void *)sub_140ee4d50(v4, a3, v3);
    *(uint64_u *)v9 = v8;
    return v9;
}

uint64_t sub_1441fd170(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v7;
    struct s_1441fd170_32 *v4, *v5;
    uint64_t v6;

    v1 = (void *)(((char *)(sub_140ee4d50(a2, a3, a4))) - 8);
    v2 = ((char *)(a3)) - 8;
    *(uint64_u *)v2 = *(uint64_u *)(((char *)(a2)) - 8);
    v3 = ((char *)(a2)) - 16;
    for (;;) {
        v2 = ((char *)(v2)) - 8;
        for (;;) {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)v1));
            v5 = ((struct s_140014c20_0 *)(*(ptr_u *)v3));
            if ((int32_t)v4->f0x8_32 < (int32_t)v5->f0x8_32) break;
            *(ptr_u *)v2 = v4;
            v1 = ((char *)(v1)) - 8;
            v2 = ((char *)(v2)) - 8;
            if (v1 == a4) {
                *(uint64_u *)v2 = *(uint64_u *)v3;
                sub_140301860(a1, v3, v2);
                v6 = *(uint64_u *)a4;
                *(uint64_u *)a1 = v6;
                return v6;
            }
        }
        *(ptr_u *)v2 = v5;
        if (v3 == a1) {
            v7 = ((char *)(v2)) - 8;
            *(uint64_u *)v7 = *(uint64_u *)v1;
            return sub_140301860(a4, v1, v7);
        }
        v3 = ((char *)(v3)) - 8;
    }
}

uint64_t sub_1441fd230(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v9, v16;
    uint64_t v2, v3, v4, v6, v11, v13;
    void *v5, *v7, *v10, *v12, *v14, *v17;
    int32_t v8, v15;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        v4 = a4 >> 1;
        v5 = ((char *)(a1)) + (v4 << 3);
        v6 = (int64_t)(a3 - (uint64_t)a2) >> 3;
        if ((int64_t)v6 < 1) {
            v7 = a2;
        } else {
            v8 = *(uint32_u *)(*(uint64_u *)v5 + 8);
            v7 = a2;
            v9 = v6;
            do {
                v6 = v6 >> 1;
                v10 = ((char *)(v7)) + (v6 << 3);
                if (*(int32_u *)(*(uint64_u *)v10 + 8) < v8) {
                    v6 = ~v6 + v9;
                    v7 = ((char *)(v10)) + 8;
                }
                v9 = v6;
            } while (v9 > 0);
        }
        local_50 = v4;
        local_58 = (uint64_t)v7;
        local_60 = (uint64_t)v5;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_48 = (int64_t)((uint64_t)v7 - (uint64_t)a2) >> 3;
    } else {
        v11 = v1 >> 1;
        v12 = ((char *)(a2)) + (v11 << 3);
        v13 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
        if ((int64_t)v13 < 1) {
            v14 = a1;
        } else {
            v15 = *(uint32_u *)(*(uint64_u *)v12 + 8);
            v14 = a1;
            v16 = v13;
            do {
                v13 = v13 >> 1;
                v17 = ((char *)(v14)) + (v13 << 3);
                if (v15 >= *(int32_u *)(*(uint64_u *)v17 + 8)) {
                    v13 = ~v13 + v16;
                    v14 = ((char *)(v17)) + 8;
                }
                v16 = v13;
            } while (v16 > 0);
        }
        local_48 = v11;
        local_58 = (uint64_t)v12;
        local_60 = (uint64_t)v14;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_50 = (int64_t)((uint64_t)v14 - (uint64_t)a1) >> 3;
    }
    return sub_1441fd370(((uint64_t)(a1)), a2, a3, a4, local_78, local_70, local_68, local_60, local_58, local_50, local_48);
}

uint64_t sub_1441fd370(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = ((uint64_t)(sub_1441fb860(v3, a2, v2, v8, v6, v5, v4)));
    sub_1441fcfa0(((void *)(a1)), v3, ((void *)(v9)), v7, v6, v5, v4);
    return sub_1441fcfa0(((void *)(v9)), v2, ((void *)(a3)), v8, v1 - v6, v5, v4);
}

uint64_t sub_1441fd450(void *a1, void *a2, int64_t a3)
{
    void *v1, *v2, *v3, *v9, *v10, *v11, *v15, *v16;
    uint64_t v4, v5;
    struct s_1441fd450_32 *v6, *v8, *v12, *v14;
    int32_t v7, v13;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if (a3 >= 33) {
        v1 = ((char *)(a1)) + 8;
        for (;;) {
            v2 = ((char *)(a1)) + 16;
            v3 = v1;
            v4 = 0;
            v5 = 8;
            do {
                v6 = ((struct s_140014c20_0 *)(*(ptr_u *)v3));
                v7 = v6->f0x8_32;
                if (__builtin_expect(!!(v7 >= *(int32_u *)(*(uint64_u *)a1 + 8)), 0)) {
                    v8 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) - 8)));
                    v9 = v3;
                    while (v7 < (int32_t)v8->f0x8_32) {
                        *(ptr_u *)v9 = v8;
                        v8 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v9)) - 16)));
                        v9 = ((char *)(v9)) - 8;
                    }
                } else {
                    sub_140301860(a1, v3, ((char *)(v2)) + v4);
                    v9 = a1;
                }
                *(ptr_u *)v9 = v6;
                v3 = ((char *)(v3)) + 8;
                v4 = v5;
                v5 = v5 + 8;
            } while (v4 != 256);
            a1 = ((char *)(a1)) + 256;
            if (a3 > 64) {
                v1 = ((char *)(v1)) + 256;
                a3 = a3 - 32;
            } else {
                break;
            }
        }
    }
    v10 = ((char *)(a1)) + 8;
    if (__builtin_expect(!!(((v10 == a2) | (a1 == a2)) != 0), 1)) {
        return (uint64_t)v10;
    }
    v11 = a1;
    do {
        v12 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v11)) + 8)));
        v13 = v12->f0x8_32;
        if (__builtin_expect(!!(v13 >= *(int32_u *)(*(uint64_u *)a1 + 8)), 0)) {
            v14 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v10)) - 8)));
            v15 = v10;
            while (v13 < (int32_t)v14->f0x8_32) {
                *(ptr_u *)v15 = v14;
                v14 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v15)) - 16)));
                v15 = ((char *)(v15)) - 8;
            }
        } else {
            sub_140301860(a1, v10, ((char *)(v11)) + 16);
            v15 = a1;
        }
        v16 = ((char *)(v10)) + 8;
        *(ptr_u *)v15 = v12;
        v11 = v10;
        v10 = v16;
    } while (v10 != a2);
    return (uint64_t)v16;
}

void sub_1441fd570(void *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    do {
        v1 = a4 - 32;
        v2 = v1 < 32 ? v1 : 32;
        a4 = v1 - v2;
        v3 = ((char *)(a1)) + ((uint64_t)(uint32_t)v2 << 3) + 256;
        a3 = (void *)sub_1441fd650(a1, ((char *)(a1)) + 256, v3, a3);
        a1 = v3;
    } while (a4 > 32);
    sub_140ee4d50(v3, a2, a3); return;
}

uint64_t sub_1441fd5e0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v3, v5;
    void *v2, *v4;

    v1 = a5;
    if (v1 <= a4) {
        v2 = a1;
    } else {
        do {
            v3 = v1 - a4;
            v4 = ((char *)(a1)) + (a4 << 3);
            v5 = v3 < a4 ? v3 : a4;
            v2 = ((char *)(v4)) + (v5 << 3);
            v1 = v3 - v5;
            a3 = (void *)sub_1441fd650(a1, v4, v2, a3);
            a1 = v2;
        } while (v1 > a4);
    }
    return ((uint64_t)(sub_140ee4d50(v2, a2, a3)));
}

uint64_t sub_1441fd650(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2;
    struct s_1441fd650_32 *v3, *v4;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            v3 = ((struct s_140014c20_0 *)(*(ptr_u *)v1));
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)a1));
            a4 = ((char *)(v2)) + 8;
            if ((int32_t)v3->f0x8_32 >= (int32_t)v4->f0x8_32) break;
            *(ptr_u *)v2 = v3;
            v1 = ((char *)(v1)) + 8;
            if (v1 == a3) {
                return ((uint64_t)(sub_140ee4d50(a1, a2, a4)));
            }
            v2 = a4;
        }
        a1 = ((char *)(a1)) + 8;
        *(ptr_u *)v2 = v4;
        if (a1 == a2) {
            a1 = v1;
            a2 = a3;
            break;
        }
    }
    return ((uint64_t)(sub_140ee4d50(a1, a2, a4)));
}

struct class_1465bc2c0 *class_1465bc2c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bc2c0_vtbl *)((void *)&g_1465bc2c0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t sub_1441fd700(struct s_1441fd700_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1441fd700_32 *v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = 0x80000000;
    } else {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(a1->f0x38_64 + ((uint64_t)(v1 - 1) << 3))));
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            v2 = 0x80000000;
        } else {
            v2 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v4 - 1) << 3)) + 8);
        }
    }
    return v2;
}

uint64_t class_1465bc2c0::sub_1441fd730(uint64_t a2)
{
    uint64_t v1;
    struct s_1441fd730_32 *v2;

    v1 = sub_140355bd0(this->f0xc_32, ((void *)(this->f0x10_64)), ((void *)(a2)));
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_1441fd730_32 *)this->f0x38_64;
        return sub_1441fd780(v2->f0x34_32, ((void *)(v2->f0x38_64)), ((void *)(a2)));
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

uint64_t sub_1441fd780(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    void *v2, *v4, *v6;
    struct s_1441fd780_32 *v5;

    if (a1 == 0) {
        v1 = 0;
        v2 = a2;
    } else {
        v1 = a1;
        v3 = v1 << 3;
        v4 = ((char *)(a2)) + v3;
        v2 = a2;
        do {
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
            if ((uint8_t)sub_145bd5140(v5->f0xc_32, ((void *)(v5->f0x10_64)), a3) != 0) {
                v6 = ((char *)(a2)) + (v1 << 3);
                return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v2 != v6);
            }
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v2 = v4;
    }
    v6 = ((char *)(a2)) + (v1 << 3);
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v2 != v6);
}

int32_t sub_1441fd7f0(void *a1)
{
    return sub_1458870f0(a1);
}

void class_1465bc2c0::sub_1441fd800(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->sub_145bd4e40(((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_145bd4ea0(((struct class_1465b66c0 *)(this->f0x38_64)), a2, 1); return;
}

void sub_1441fd850(struct s_1441fd850_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (*(uint64_u *)v4 == a2) break;
        if (v3 == 8) {
            return;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 8;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
    v5 = ((char *)(v2)) + 8;
    memmove(v2, v5, ((uint64_t)a1->f0xc_32 << 3) + a1->f0x10_64 - (uint64_t)v5);
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}

void *sub_1441fd8b0(struct s_1441fd8b0_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v5, *v6;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    v3 = (uint64_t)v2 << 3;
    v4 = ((char *)(v1)) + v3;
    if (v2 != 0) {
        while (*(uint64_u *)*(uint64_u *)v1 != a2) {
            if (v3 == 8) {
                v1 = v4;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        }
    }
    v5 = *(ptr_u *)v1;
    v6 = ((char *)(v1)) + 8;
    memmove(v1, v6, ((uint64_t)(((char *)(v4)) - (uint64_t)v6)));
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return v5;
}

void sub_1441fd900(struct s_1441fd900_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0xc_32;
    if (v1 != a1->f0x8_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)a1)) + 8, (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a1->f0xc_32;
    }
    v4 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v2 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    sub_14589ddc0(a1->f0xc_32, ((void *)(a1->f0x10_64))); return;
}

struct s_1441fd960_0 *sub_1441fd960(struct s_1441fd960_0 *a1, void *a2)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    sub_1441fd900(a1, a2);
    return a1;
}

struct class_1465c2370 *class_1465c2370::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd530 *)((struct class_1465bd530 *)((uint64_t)this + 80)))->dtor();
    this->vt = ((struct class_1465c2370_vtbl *)((void *)&g_1465bc2c0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_1465c0eb0 *class_1465c0eb0::ctor()
{
    this->vt = ((struct class_1465c0eb0_vtbl *)((void *)&g_1465c0eb0));
    this->f0x8_64 = 0;
    sub_1407eca80(((char *)((void *)this)) + 8);
    return this;
}

struct class_1465bd630 *sub_1441fda20(struct class_1465bd630 *a1, uint32_t a2)
{
    ((struct class_1465bd630 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

float class_1465bd630::vf2(void *a2)
{
    uint32_t v1;

    this->f0x30_8 = 1;
    v1 = *(uint32_u *)a2;
    this->f0x18_32 = v1;
    return as_f32(v1);
}

struct class_1465bb8e0 *class_1465bb8e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bb8e0_vtbl *)((void *)&g_1465bb960));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1465c2a70 *class_1465c2a70::vf13(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 72)))->dtor();
    this->vt = ((struct class_1465c2a70_vtbl *)((void *)&g_1465bb960));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_1465bd570 *sub_1441fdb20(struct class_1465bd570 *a1, uint32_t a2)
{
    ((struct class_1465bd570 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

uint64_t sub_1441fdb50(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v3;
    uint64_t v2, v9;
    void *v4, *v5, *v6, *v11, *v13;
    struct s_1441fdb50_32 *v7, *v8, *v12;
    int32_t v10;

    v1 = a5;
    if (__builtin_expect(!!((int64_t)a3 > 32), 0)) {
        v2 = a3 >> 1;
        v3 = a3 - v2;
        v4 = ((char *)(a1)) + (v3 << 3);
        if (v3 <= v1) {
            sub_1441fdce0(a1, v4, v3, a4);
            sub_1441fdce0(v4, a2, v2, a4);
        } else {
            sub_1441fdb50(a1, v4, v3, a4, v1);
            sub_1441fdb50(v4, a2, v2, a4, v1);
        }
        v5 = (void *)sub_1441fdd90(a1, v4, a2, v3, v2, ((uint64_t)(a4)), v1);
    } else {
        v5 = ((char *)(a1)) + 8;
        if (((v5 == a2) | (a1 == a2)) != 0) {
            return (uint64_t)v5;
        }
        v6 = a1;
        do {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
            v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v6)) + 8)));
            v9 = (uint64_t)(v8->f0xc_32 - 1) << 3;
            v10 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x10_64 + v9) + 8);
            if (__builtin_expect(!!(v10 < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3)) + 8)), 0)) {
                sub_145744e50(a1, v5, ((char *)(v6)) + 16);
                v11 = a1;
            } else {
                v12 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v5)) - 8)));
                if (v10 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v12->f0x10_64 + ((uint64_t)(v12->f0xc_32 - 1) << 3)) + 8)) {
                    v11 = v5;
                } else {
                    v11 = v5;
                    do {
                        *(ptr_u *)v11 = v12;
                        v12 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v11)) - 16)));
                        v11 = ((char *)(v11)) - 8;
                    } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x10_64 + v9) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v12->f0x10_64 + ((uint64_t)(v12->f0xc_32 - 1) << 3)) + 8));
                }
            }
            v13 = ((char *)(v5)) + 8;
            *(ptr_u *)v11 = v8;
            v6 = v5;
            v5 = v13;
        } while (v5 != a2);
        v5 = v13;
    }
    return (uint64_t)v5;
}

uint64_t sub_1441fdce0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = sub_1441fe380(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_1441fbb40(a1, a2, a4, a3);
        v2 = ((char *)(a4)) + (a3 << 3);
        v1 = sub_1441fbbb0(a4, v2, a1, 64, a3);
        if (a3 >= 129) {
            v3 = 128;
            do {
                sub_1441fbbb0(a1, a2, a4, v3, a3);
                v1 = sub_1441fbbb0(a4, v2, a1, v3 << 1, a3);
                v3 = v3 << 2;
            } while (v3 < (int64_t)a3);
        }
    }
    return v1;
}

uint64_t sub_1441fdd90(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v9, v13;
    uint8_t v4;
    struct s_1441fdd90_32 *v5;
    int32_t v6;
    struct s_1441fdd90_34 *v7;
    void *v8, *v10;
    struct s_1441fdd90_36 *v11;
    struct s_1441fdd90_37 *v12;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a2 == a3;
    if (__builtin_expect(!!(((a1 == a2) | v4) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v4;
    }
    v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)a2));
    v6 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 8);
    while ((v7 = ((struct s_14004cb50_0 *)(*(uint64_u *)a1)), v6 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3)) + 8))) {
        a1 = ((char *)(a1)) + 8;
        if (a1 == a2) {
            return (uint32_t)v6;
        }
        a4 = a4 - 1;
    }
    v8 = ((char *)(a3)) - 8;
    v9 = v1 + 1;
    do {
        v10 = ((char *)(v8)) + 8;
        if (v8 == a2) {
            return sub_1441fdea0(a1, a2, v10);
        }
        v11 = ((struct s_14004cb50_0 *)(*(ptr_u *)v8));
        v12 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(a2)) - 8)));
        v9 = v9 - 1;
        v8 = ((char *)(v8)) - 8;
    } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x10_64 + ((uint64_t)(v11->f0xc_32 - 1) << 3)) + 8) >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v12->f0x10_64 + ((uint64_t)(v12->f0xc_32 - 1) << 3)) + 8));
    if (a4 == 1) {
        return ((uint64_t)(sub_1441fb3b0(a1, a2, v10)));
    }
    v13 = sub_1441fdec0(a1, a2, v10, a4, v9, v2, v3);
    return v13;
}

uint64_t sub_1441fdea0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a2;
    v2 = sub_145744e50(a1, a2, a3);
    *(uint64_u *)a1 = v1;
    return v2;
}

uint64_t sub_1441fdec0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        return ((uint64_t)(sub_1441fb450(a1, a2, a3, v1)));
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        return sub_1441fdf30(a1, a2, a3, v1);
    }
    return sub_1441fe010(a1, a2, ((uint64_t)(a3)), a4, v3, ((uint64_t)(v1)), v2);
}

uint64_t sub_1441fdf30(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v7;
    struct s_1441fdf30_32 *v4, *v5;
    uint64_t v6;

    v1 = (void *)(((char *)(sub_140ee4d50(a2, a3, a4))) - 8);
    v2 = ((char *)(a3)) - 8;
    *(uint64_u *)v2 = *(uint64_u *)(((char *)(a2)) - 8);
    v3 = ((char *)(a2)) - 16;
    for (;;) {
        v2 = ((char *)(v2)) - 8;
        for (;;) {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
            if (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 8)) break;
            *(ptr_u *)v2 = v4;
            v1 = ((char *)(v1)) - 8;
            v2 = ((char *)(v2)) - 8;
            if (v1 == a4) {
                *(uint64_u *)v2 = *(uint64_u *)v3;
                sub_145744e50(a1, v3, v2);
                v6 = *(uint64_u *)a4;
                *(uint64_u *)a1 = v6;
                return v6;
            }
        }
        *(ptr_u *)v2 = v5;
        if (v3 == a1) {
            v7 = ((char *)(v2)) - 8;
            *(uint64_u *)v7 = *(uint64_u *)v1;
            return sub_145744e50(a4, v1, v7);
        }
        v3 = ((char *)(v3)) - 8;
    }
}

uint64_t sub_1441fe010(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v10, v19;
    uint64_t v2, v3, v4, v6, v13, v15;
    void *v5, *v7, *v11, *v14, *v16, *v20;
    struct s_1441fe010_36 *v8;
    int32_t v9, v18;
    struct s_1441fe010_38 *v12;
    struct s_1441fe010_32 *v17;
    struct s_1441fe010_34 *v21;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        v4 = a4 >> 1;
        v5 = ((char *)(a1)) + (v4 << 3);
        v6 = (int64_t)(a3 - (uint64_t)a2) >> 3;
        if ((int64_t)v6 < 1) {
            v7 = a2;
        } else {
            v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)v5));
            v9 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
            v7 = a2;
            v10 = v6;
            do {
                v6 = v6 >> 1;
                v11 = ((char *)(v7)) + (v6 << 3);
                v12 = ((struct s_14004cb50_0 *)(*(ptr_u *)v11));
                if (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v12->f0x10_64 + ((uint64_t)(v12->f0xc_32 - 1) << 3)) + 8) < v9) {
                    v6 = ~v6 + v10;
                    v7 = ((char *)(v11)) + 8;
                }
                v10 = v6;
            } while (v10 > 0);
        }
        local_50 = v4;
        local_58 = (uint64_t)v7;
        local_60 = (uint64_t)v5;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_48 = (int64_t)((uint64_t)v7 - (uint64_t)a2) >> 3;
    } else {
        v13 = v1 >> 1;
        v14 = ((char *)(a2)) + (v13 << 3);
        v15 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
        if ((int64_t)v15 < 1) {
            v16 = a1;
        } else {
            v17 = ((struct s_14004cb50_0 *)(*(ptr_u *)v14));
            v18 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v17->f0x10_64 + ((uint64_t)(v17->f0xc_32 - 1) << 3)) + 8);
            v16 = a1;
            v19 = v15;
            do {
                v15 = v15 >> 1;
                v20 = ((char *)(v16)) + (v15 << 3);
                v21 = ((struct s_14004cb50_0 *)(*(ptr_u *)v20));
                if (v18 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v21->f0x10_64 + ((uint64_t)(v21->f0xc_32 - 1) << 3)) + 8)) {
                    v15 = ~v15 + v19;
                    v16 = ((char *)(v20)) + 8;
                }
                v19 = v15;
            } while (v19 > 0);
        }
        local_48 = v13;
        local_58 = (uint64_t)v14;
        local_60 = (uint64_t)v16;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_50 = (int64_t)((uint64_t)v16 - (uint64_t)a1) >> 3;
    }
    return sub_1441fe1a0(((uint64_t)(a1)), a2, a3, a4, local_78, local_70, local_68, local_60, local_58, local_50, local_48);
}

uint64_t sub_1441fe1a0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = sub_1441fe280(v3, a2, v2, v8, v6, v5, v4);
    sub_1441fdd90(((void *)(a1)), v3, ((void *)(v9)), v7, v6, v5, v4);
    return sub_1441fdd90(((void *)(v9)), v2, ((void *)(a3)), v8, v1 - v6, v5, v4);
}

uint64_t sub_1441fe280(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v5;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (a4 == 0) {
        return (uint64_t)a3;
    }
    if (v3 == 0) {
        a3 = a1;
        return (uint64_t)a3;
    }
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        v4 = (void *)sub_140ee4d50(a1, a2, v1);
        a3 = (void *)sub_140ee4d50(a2, a3, a1);
        sub_140ee4d50(v1, v4, a3);
        return (uint64_t)a3;
    }
    if (v3 <= v2) {
        v5 = (void *)sub_140ee4d50(a2, a3, v1);
        sub_145744e50(a1, a2, a3);
        return ((uint64_t)(sub_140ee4d50(v1, v5, a1)));
    }
    if (a1 == a2) {
        return (uint64_t)a3;
    }
    if (a2 != a3) {
        __std_reverse_trivially_swappable_8(a1, a2);
        __std_reverse_trivially_swappable_8(a2, a3);
        __std_reverse_trivially_swappable_8(a1, a3);
        a3 = ((char *)(a3)) - (uint64_t)a2 + (uint64_t)a1;
        return (uint64_t)a3;
    }
    a3 = a1;
    return (uint64_t)a3;
}

uint64_t sub_1441fe380(void *a1, void *a2, int64_t a3)
{
    void *v1, *v2, *v3, *v10, *v12, *v13, *v18, *v20;
    uint64_t v4, v5, v8, v16;
    struct s_1441fe380_32 *v6, *v7, *v11, *v14, *v15, *v19;
    int32_t v9, v17;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if (__builtin_expect(!!(a3 >= 33), 0)) {
        v1 = ((char *)(a1)) + 8;
        for (;;) {
            v2 = ((char *)(a1)) + 16;
            v3 = v1;
            v4 = 0;
            v5 = 8;
            do {
                v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
                v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
                v8 = (uint64_t)(v6->f0xc_32 - 1) << 3;
                v9 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v6->f0x10_64 + v8) + 8);
                if (__builtin_expect(!!(v9 < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3)) + 8)), 0)) {
                    sub_145744e50(a1, v3, ((char *)(v2)) + v4);
                    v10 = a1;
                } else {
                    v11 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v3)) - 8)));
                    if (v9 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x10_64 + ((uint64_t)(v11->f0xc_32 - 1) << 3)) + 8)) {
                        v10 = v3;
                    } else {
                        v10 = v3;
                        do {
                            *(ptr_u *)v10 = v11;
                            v11 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v10)) - 16)));
                            v10 = ((char *)(v10)) - 8;
                        } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v6->f0x10_64 + v8) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x10_64 + ((uint64_t)(v11->f0xc_32 - 1) << 3)) + 8));
                    }
                }
                *(ptr_u *)v10 = v6;
                v3 = ((char *)(v3)) + 8;
                v4 = v5;
                v5 = v5 + 8;
            } while (v4 != 256);
            a1 = ((char *)(a1)) + 256;
            if (a3 > 64) {
                v1 = ((char *)(v1)) + 256;
                a3 = a3 - 32;
            } else {
                break;
            }
        }
    }
    v12 = ((char *)(a1)) + 8;
    if (__builtin_expect(!!(((v12 == a2) | (a1 == a2)) != 0), 0)) {
        return (uint64_t)v12;
    }
    v13 = a1;
    do {
        v14 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
        v15 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v13)) + 8)));
        v16 = (uint64_t)(v15->f0xc_32 - 1) << 3;
        v17 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v15->f0x10_64 + v16) + 8);
        if (__builtin_expect(!!(v17 < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v14->f0x10_64 + ((uint64_t)(v14->f0xc_32 - 1) << 3)) + 8)), 0)) {
            sub_145744e50(a1, v12, ((char *)(v13)) + 16);
            v18 = a1;
        } else {
            v19 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v12)) - 8)));
            if (v17 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v19->f0x10_64 + ((uint64_t)(v19->f0xc_32 - 1) << 3)) + 8)) {
                v18 = v12;
            } else {
                v18 = v12;
                do {
                    *(ptr_u *)v18 = v19;
                    v19 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v18)) - 16)));
                    v18 = ((char *)(v18)) - 8;
                } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v15->f0x10_64 + v16) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v19->f0x10_64 + ((uint64_t)(v19->f0xc_32 - 1) << 3)) + 8));
            }
        }
        v20 = ((char *)(v12)) + 8;
        *(ptr_u *)v18 = v15;
        v13 = v12;
        v12 = v20;
    } while (v12 != a2);
    return (uint64_t)v20;
}

void class_1465bd570::vf3(uint64_t a2, void *a3)
{
    void *v1, *v4, *v6, *v12;
    uint32_t v2, v9, v10;
    uint64_t v3, v5, v11;
    struct s_1441fe570_32 *v7;
    struct s_141547fd0_0 *v8;
    uint8_t local_58[24];

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0), 0)) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    this->vt->vf7__purecall(this, local_58);
    v8 = (struct s_141547fd0_0 *)sub_144f97130(24);
    if (v8 != NULL) {
        sub_141547f60(v8, ((void *)(a2)), a3, local_58);
    }
    v9 = this->f0x34_32;
    if (__builtin_expect(!!(v9 == this->f0x30_32), 0)) {
        v10 = v9 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)this)) + 48, (v9 > 1 ? v10 : 1) + v9, (uint8_t)v10);
        v11 = this->f0x34_32;
    } else {
        v11 = v9;
    }
    v12 = (void *)this->f0x38_64;
    this->f0x34_32 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v8;
    sub_141547690(this->f0x34_32, ((void *)(this->f0x38_64)));
    return;
}

uint64_t class_1465bbd20::vf1(void *a2, uint64_t a3)
{
    struct class_1465bbd20 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_50[16];

    v1 = sub_1441ff300(a2);
    v2 = self->vt->vf5(self, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return v2;
    }
    *(uint64_u *)&local_50[8] = a3;
    v3 = self->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 == v4) {
                sub_141545de0(((struct class_1465bb960 *)(self)));
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 + 0x10000);
            v8 = v3 == v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            v10 = self->f0x30_64;
            v11 = v9;
            while (v11 != 0) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = self->f0x30_64;
                } else {
                    v12 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = self->f0x30_64;
            do {
                *(uint64_u *)local_50 = v15;
                for (; v15 <= 4294967295; v15 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, local_50) != 0) goto L_b18;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (*(uint64_u *)local_50 != (uint64_t)v15);
        L_b18:
            v3 = v6;
        }
    }
}

uint64_t class_1465bbd20::vf2(void *a2)
{
    struct class_1465bbd20 *self = this;
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = sub_1441ff300(a2);
    v2 = self->vt->vf5(self, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return v2;
    }
    v3 = self->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 == v4) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v3, v3 + 0x10000);
            v8 = v3 == v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = self->f0x30_64;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = self->f0x30_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b19;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = self->f0x30_64;
            do {
                local_38 = v15;
                for (; v15 <= 4294967295; v15 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_38) != 0) goto L_b19;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_38 != (uint64_t)v15);
        L_b19:
            v3 = v6;
        }
    }
}

uint64_t class_1465bbd20::vf3(void *a2)
{
    struct class_1465bbd20 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_1441ff300(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_141aeaec0(a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (__builtin_expect(!!(v2 != v6), 1)) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}

int32_t class_1465bbd20::vf7(uint64_t a2)
{
    struct class_1465bbd20 *self = this;
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = self->sub_1420b7480(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (__builtin_expect(!!(v1 != v6), 1)) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x28_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

struct class_1465bbca0 *class_1465bbca0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bbca0_vtbl *)((void *)&g_1465bbd20));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t sub_1441feb90(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v3;
    uint64_t v2;
    void *v4, *v5, *v6, *v9, *v11;
    struct s_1441feb90_32 *v7, *v10;
    int32_t v8;

    v1 = a5;
    if (__builtin_expect(!!((int64_t)a3 > 32), 0)) {
        v2 = a3 >> 1;
        v3 = a3 - v2;
        v4 = ((char *)(a1)) + (v3 << 3);
        if (v3 <= v1) {
            sub_1441fecc0(a1, v4, v3, a4);
            sub_1441fecc0(v4, a2, v2, a4);
        } else {
            sub_1441feb90(a1, v4, v3, a4, v1);
            sub_1441feb90(v4, a2, v2, a4, v1);
        }
        v5 = (void *)sub_1441fed70(a1, v4, a2, v3, v2, ((uint64_t)(a4)), v1);
    } else {
        v5 = ((char *)(a1)) + 8;
        if (((v5 == a2) | (a1 == a2)) != 0) {
            return (uint64_t)v5;
        }
        v6 = a1;
        do {
            v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) + 8)));
            v8 = v7->f0x8_32;
            if (__builtin_expect(!!(v8 < *(int32_u *)(*(uint64_u *)a1 + 8)), 0)) {
                sub_145744e50(a1, v5, ((char *)(v6)) + 16);
                v9 = a1;
            } else {
                v10 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v5)) - 8)));
                v9 = v5;
                while (v8 < (int32_t)v10->f0x8_32) {
                    *(ptr_u *)v9 = v10;
                    v10 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v9)) - 16)));
                    v9 = ((char *)(v9)) - 8;
                }
            }
            v11 = ((char *)(v5)) + 8;
            *(ptr_u *)v9 = v7;
            v6 = v5;
            v5 = v11;
        } while (v5 != a2);
        v5 = v11;
    }
    return (uint64_t)v5;
}

uint64_t sub_1441fecc0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = sub_1441ff180(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_1441fd570(a1, a2, a4, a3);
        v2 = ((char *)(a4)) + (a3 << 3);
        v1 = sub_1441fd5e0(a4, v2, a1, 64, a3);
        if (a3 >= 129) {
            v3 = 128;
            do {
                sub_1441fd5e0(a1, a2, a4, v3, a3);
                v1 = sub_1441fd5e0(a4, v2, a1, v3 << 1, a3);
                v3 = v3 << 2;
            } while (v3 < (int64_t)a3);
        }
    }
    return v1;
}

uint64_t sub_1441fed70(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v7, v9;
    uint8_t v4;
    int32_t v5;
    void *v6, *v8;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a2 == a3;
    if (__builtin_expect(!!(((a1 == a2) | v4) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v4;
    }
    v5 = *(uint32_u *)(*(uint64_u *)a2 + 8);
    while (v5 >= *(int32_u *)(*(uint64_u *)a1 + 8)) {
        a1 = ((char *)(a1)) + 8;
        if (a1 == a2) {
            return (uint32_t)v5;
        }
        a4 = a4 - 1;
    }
    v6 = ((char *)(a3)) - 8;
    v7 = v1 + 1;
    for (;;) {
        v8 = ((char *)(v6)) + 8;
        if (v6 == a2) {
            return sub_1441fdea0(a1, a2, v8);
        }
        v7 = v7 - 1;
        if (*(int32_u *)(*(uint64_u *)v6 + 8) >= *(int32_u *)(*(uint64_u *)(((char *)(a2)) - 8) + 8)) {
            v6 = ((char *)(v6)) - 8;
        } else {
            break;
        }
    }
    if (a4 == 1) {
        return ((uint64_t)(sub_1441fb3b0(a1, a2, v8)));
    }
    v9 = sub_1441fee30(a1, a2, v8, a4, v7, v2, v3);
    return v9;
}

uint64_t sub_1441fee30(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        return ((uint64_t)(sub_1441fd0d0(a1, a2, a3, v1)));
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        return sub_1441feea0(a1, a2, a3, v1);
    }
    return sub_1441fef60(a1, a2, ((uint64_t)(a3)), a4, v3, ((uint64_t)(v1)), v2);
}

uint64_t sub_1441feea0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v7;
    struct s_1441feea0_32 *v4, *v5;
    uint64_t v6;

    v1 = (void *)(((char *)(sub_140ee4d50(a2, a3, a4))) - 8);
    v2 = ((char *)(a3)) - 8;
    *(uint64_u *)v2 = *(uint64_u *)(((char *)(a2)) - 8);
    v3 = ((char *)(a2)) - 16;
    for (;;) {
        v2 = ((char *)(v2)) - 8;
        for (;;) {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)v1));
            v5 = ((struct s_140014c20_0 *)(*(ptr_u *)v3));
            if ((int32_t)v4->f0x8_32 < (int32_t)v5->f0x8_32) break;
            *(ptr_u *)v2 = v4;
            v1 = ((char *)(v1)) - 8;
            v2 = ((char *)(v2)) - 8;
            if (v1 == a4) {
                *(uint64_u *)v2 = *(uint64_u *)v3;
                sub_145744e50(a1, v3, v2);
                v6 = *(uint64_u *)a4;
                *(uint64_u *)a1 = v6;
                return v6;
            }
        }
        *(ptr_u *)v2 = v5;
        if (v3 == a1) {
            v7 = ((char *)(v2)) - 8;
            *(uint64_u *)v7 = *(uint64_u *)v1;
            return sub_145744e50(a4, v1, v7);
        }
        v3 = ((char *)(v3)) - 8;
    }
}

uint64_t sub_1441fef60(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v9, v16;
    uint64_t v2, v3, v4, v6, v11, v13;
    void *v5, *v7, *v10, *v12, *v14, *v17;
    int32_t v8, v15;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        v4 = a4 >> 1;
        v5 = ((char *)(a1)) + (v4 << 3);
        v6 = (int64_t)(a3 - (uint64_t)a2) >> 3;
        if ((int64_t)v6 < 1) {
            v7 = a2;
        } else {
            v8 = *(uint32_u *)(*(uint64_u *)v5 + 8);
            v7 = a2;
            v9 = v6;
            do {
                v6 = v6 >> 1;
                v10 = ((char *)(v7)) + (v6 << 3);
                if (*(int32_u *)(*(uint64_u *)v10 + 8) < v8) {
                    v6 = ~v6 + v9;
                    v7 = ((char *)(v10)) + 8;
                }
                v9 = v6;
            } while (v9 > 0);
        }
        local_50 = v4;
        local_58 = (uint64_t)v7;
        local_60 = (uint64_t)v5;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_48 = (int64_t)((uint64_t)v7 - (uint64_t)a2) >> 3;
    } else {
        v11 = v1 >> 1;
        v12 = ((char *)(a2)) + (v11 << 3);
        v13 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
        if ((int64_t)v13 < 1) {
            v14 = a1;
        } else {
            v15 = *(uint32_u *)(*(uint64_u *)v12 + 8);
            v14 = a1;
            v16 = v13;
            do {
                v13 = v13 >> 1;
                v17 = ((char *)(v14)) + (v13 << 3);
                if (v15 >= *(int32_u *)(*(uint64_u *)v17 + 8)) {
                    v13 = ~v13 + v16;
                    v14 = ((char *)(v17)) + 8;
                }
                v16 = v13;
            } while (v16 > 0);
        }
        local_48 = v11;
        local_58 = (uint64_t)v12;
        local_60 = (uint64_t)v14;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_50 = (int64_t)((uint64_t)v14 - (uint64_t)a1) >> 3;
    }
    return sub_1441ff0a0(((uint64_t)(a1)), a2, a3, a4, local_78, local_70, local_68, local_60, local_58, local_50, local_48);
}

uint64_t sub_1441ff0a0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = sub_1441fe280(v3, a2, v2, v8, v6, v5, v4);
    sub_1441fed70(((void *)(a1)), v3, ((void *)(v9)), v7, v6, v5, v4);
    return sub_1441fed70(((void *)(v9)), v2, ((void *)(a3)), v8, v1 - v6, v5, v4);
}

uint64_t sub_1441ff180(void *a1, void *a2, int64_t a3)
{
    void *v1, *v2, *v3, *v8, *v10, *v11, *v14, *v16;
    uint64_t v4, v5;
    struct s_1441ff180_32 *v6, *v9, *v12, *v15;
    int32_t v7, v13;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if (a3 >= 33) {
        v1 = ((char *)(a1)) + 8;
        for (;;) {
            v2 = ((char *)(a1)) + 16;
            v3 = v1;
            v4 = 0;
            v5 = 8;
            do {
                v6 = ((struct s_140014c20_0 *)(*(ptr_u *)v3));
                v7 = v6->f0x8_32;
                if (__builtin_expect(!!(v7 < *(int32_u *)(*(uint64_u *)a1 + 8)), 0)) {
                    sub_145744e50(a1, v3, ((char *)(v2)) + v4);
                    v8 = a1;
                } else {
                    v9 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) - 8)));
                    v8 = v3;
                    while (v7 < (int32_t)v9->f0x8_32) {
                        *(ptr_u *)v8 = v9;
                        v9 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v8)) - 16)));
                        v8 = ((char *)(v8)) - 8;
                    }
                }
                *(ptr_u *)v8 = v6;
                v3 = ((char *)(v3)) + 8;
                v4 = v5;
                v5 = v5 + 8;
            } while (v4 != 256);
            a1 = ((char *)(a1)) + 256;
            if (a3 > 64) {
                v1 = ((char *)(v1)) + 256;
                a3 = a3 - 32;
            } else {
                break;
            }
        }
    }
    v10 = ((char *)(a1)) + 8;
    if (((v10 == a2) | (a1 == a2)) != 0) {
        return (uint64_t)v10;
    }
    v11 = a1;
    for (;;) {
        v12 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v11)) + 8)));
        v13 = v12->f0x8_32;
        if (__builtin_expect(!!(v13 < *(int32_u *)(*(uint64_u *)a1 + 8)), 0)) {
            sub_145744e50(a1, v10, ((char *)(v11)) + 16);
            v14 = a1;
        } else {
            v15 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v10)) - 8)));
            v14 = v10;
            while (v13 < (int32_t)v15->f0x8_32) {
                *(ptr_u *)v14 = v15;
                v15 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v14)) - 16)));
                v14 = ((char *)(v14)) - 8;
            }
        }
        v16 = ((char *)(v10)) + 8;
        *(ptr_u *)v14 = v12;
        if (v16 != a2) {
            v11 = v10;
            v10 = v16;
        } else {
            v10 = v16;
            break;
        }
    }
    return (uint64_t)v10;
}
