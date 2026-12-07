#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f431c0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c0170.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/audio/audio_1415448d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/scene/scene_14238b630.h"
#include "americas/src/sub_story/game/scene/scene_14238b660.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

void class_1461c22c0::vf1()
{
    this->f0x4c_64 = 0;
    return;
}

struct class_14659e650 *class_1461c22c0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146875cd0));
}

uint64_t sub_14238b780(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886720 : 0;
}

uint64_t sub_14238b7a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688671c : 0;
}

uint64_t sub_14238b7c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886710 : 0;
}

uint64_t sub_14238b7e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886704 : 0;
}

struct class_1461c2910 *class_1461c2910::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_28;

    sub_1415448d0(((char *)((void *)this)) + 96);
    this->vt = ((struct class_1461c2910_vtbl *)((void *)&g_1461c22c0));
    v1 = this->f0x10_64;
    this->f0xc_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_14659e650 *class_1461c28e8__vf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146876a20));
}

struct class_1461c28e8 *sub_14238b8b0(void)
{
    struct class_1461c28e8 *v1;

    v1 = (struct class_1461c28e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461c28e8 *)(v1))->ctor();
    }
    return v1;
}

void sub_14238b8e0(uint64_t a1, struct class_1461c28e8 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461c28e8 *)(a2))->ctor(); return;
    }
    return;
}

void sub_14238b8f0(uint64_t a1, struct s_14238b8f0_1 *a2)
{
    sub_144fb0750(((void *)(a2->f0x10_64))); return;
}

uint64_t sub_14238b900(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468867d0 : 0;
}

uint64_t sub_14238b920(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468867cc : 0;
}

uint64_t sub_14238b940(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468867c0 : 0;
}

uint64_t sub_14238b960(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468867a8 : 0;
}

struct class_14659e650 *class_1461cb9f0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146876500));
}

struct class_1461cb9f0 *sub_14238b990(void)
{
    struct class_1461cb9f0 *v1;

    v1 = (struct class_1461cb9f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461c22c0 *)((struct class_1461c22c0 *)v1))->ctor();
        v1->vt = ((struct class_1461cb9f0_vtbl *)((void *)&g_1461cb9f0));
    }
    return v1;
}

void sub_14238b9d0(uint64_t a1, struct class_1461cb9f0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461c22c0 *)((struct class_1461c22c0 *)a2))->ctor();
        a2->vt = ((struct class_1461cb9f0_vtbl *)((void *)&g_1461cb9f0));
    }
    return;
}

uint64_t sub_14238ba00(uint64_t a1, struct class_1461c22c0 *a2)
{
    a2->vt = ((struct class_1461c22c0_vtbl *)((void *)&g_1461c22c0));
    return ((uint64_t)(sub_14238b660(((struct s_140070be0_0 *)(((char *)((void *)a2)) + 8)))));
}

struct class_14659e650 *class_1461c25e0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468764a8));
}

struct class_1461c25e0 *sub_14238ba30(void)
{
    struct class_1461c25e0 *v1;

    v1 = (struct class_1461c25e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(912, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461c25e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14238ba60(uint64_t a1, struct class_1461c25e0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461c25e0 *)(a2))->ctor(); return;
    }
    return;
}

uint64_t sub_14238ba70(uint64_t a1, struct class_1461cb980 *a2)
{
    return ((uint64_t)(((struct class_1461cb980 *)(a2))->dtor()));
}

uint64_t sub_14238ba80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886774 : 0;
}

uint64_t sub_14238baa0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886770 : 0;
}

uint64_t sub_14238bac0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688676c : 0;
}

uint64_t sub_14238bae0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886764 : 0;
}

uint64_t sub_14238bb00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886760 : 0;
}

uint64_t sub_14238bb20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688675c : 0;
}

uint64_t sub_14238bb40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886754 : 0;
}

struct s_1401ebae0_34 *class_1461cb980::dtor()
{
    void *v1, *v5, *v12, *v14, *v15, *v17;
    struct s_14238bb60_32 *v2, *v3;
    bool v4;
    struct s_14238bb60_33 *v6;
    struct s_14238bb60_34 *v7;
    struct s_14238bb60_35 *v8, *v9;
    struct s_14238bb60_36 *v10, *v11;
    struct s_14238bb60_37 *v13;
    uint64_t v16, v18, v19, v20, v21;
    struct s_144fd9d80_16 *v22;
    uint64_t local_28;

    sub_14238be70(((struct s_14238be70_0 *)(this)));
    sub_1415448d0(((char *)((void *)this)) + 896);
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)((void *)this)) + 880))));
    v1 = ((char *)((void *)this)) + 848;
    v2 = ((struct s_14238bb60_32 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = (struct s_14238bb60_32 *)atomic_cas64((uint64_t)v1, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = ((char *)((void *)this)) + 816;
            v6 = (struct s_14238bb60_33 *)v2->f0x18_64;
            for (; v6 != NULL; v6 = ((struct s_14238bb60_33 *)(v6->f0x0_64))) {
                v7 = (struct s_14238bb60_34 *)v6->f0x8_64;
                if (v7 == v5 && (uint64_t)v7 != v6->f0x18_64) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = (struct s_14238bb60_35 *)v2->f0x0_64;
            if (v8 == v5) {
                v2->f0x0_64 = v8->f0x10_64;
                *(uint64_u *)(((char *)((void *)this)) + 832) = 0;
                v9 = (struct s_14238bb60_35 *)v2->f0x0_64;
                if (v9 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v9->f0x18_64 = 0;
                }
            } else {
                v10 = (struct s_14238bb60_36 *)v2->f0x8_64;
                if (v10 == v5) {
                    v2->f0x8_64 = v10->f0x18_64;
                    *(uint64_u *)(((char *)((void *)this)) + 840) = 0;
                    v11 = (struct s_14238bb60_36 *)v2->f0x8_64;
                    if (v11 != NULL) {
                        v11->f0x10_64 = 0;
                    }
                } else {
                    v12 = ((char *)((void *)this)) + 832;
                    v13 = ((struct s_140014c60_34 *)(*(ptr_u *)v12));
                    v14 = ((char *)((void *)this)) + 840;
                    *(ptr_u *)(*(uint64_u *)v14 + 16) = v13;
                    v13->f0x18_64 = *(uint64_u *)v14;
                    *(uint128_u *)v12 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    sub_14238bf60(((struct s_14238bf60_0 *)(((char *)((void *)this)) + 640)));
    sub_1415448d0(((char *)((void *)this)) + 628);
    sub_1415448d0(((char *)((void *)this)) + 624);
    sub_1415448d0(((char *)((void *)this)) + 600);
    *(ptr_u *)(((char *)((void *)this)) + 504) = (void *)&g_1461c22c0;
    v15 = ((char *)((void *)this)) + 520;
    v16 = *(uint64_u *)v15;
    *(uint32_u *)(((char *)((void *)this)) + 516) = 0;
    sub_144fc9930(&local_28, 0);
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    sub_144fd9d80(local_28);
    *(uint64_u *)v15 = 0;
    *(uint32_u *)(((char *)((void *)this)) + 512) = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    *(uint64_u *)v15 = 0;
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)((void *)this)) + 400))));
    *(ptr_u *)(((char *)((void *)this)) + 288) = (void *)&g_1461c22c0;
    v17 = ((char *)((void *)this)) + 304;
    v18 = *(uint64_u *)v17;
    *(uint32_u *)(((char *)((void *)this)) + 300) = 0;
    sub_144fc9930(&local_28, 0);
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    sub_144fd9d80(local_28);
    *(uint64_u *)v17 = 0;
    *(uint32_u *)(((char *)((void *)this)) + 296) = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    *(uint64_u *)v17 = 0;
    this->vt = ((struct class_1461cb980_vtbl *)((void *)&g_1461cb980));
    this->f0xb8_64 = (uint64_t)&g_1461c22c0;
    v19 = this->f0xc8_64;
    this->f0xc4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    sub_144fd9d80(local_28);
    this->f0xc8_64 = 0;
    this->f0xc0_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0xc8_64 = 0;
    v20 = this->f0x70_64;
    this->f0x6c_32 = 0;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x8_64 = (uint64_t)&g_1461c22c0;
    v21 = this->f0x18_64;
    this->f0x14_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    sub_144fd9d80(local_28);
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    sub_144fc9930(&local_28, 0);
    v22 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_28);
    this->f0x18_64 = 0;
    return v22;
}

void sub_14238be70(struct s_14238be70_0 *a1)
{
    uint64_t v1;
    bool v2;
    void *v3;
    struct s_14238be70_32 *v4;
    struct s_14238be70_33 *v5;
    struct s_14238be70_34 *v6;
    struct s_14238be70_38 *v7;
    struct s_14238be70_35 *v8;
    struct s_14238be70_39 *v9;
    struct s_14238be70_36 *v10;

    v1 = atomic_cas64((uint64_t)&a1->f0x350_64, (uint64_t)&g_149e24ba0, 0);
    v2 = v1 == (uint64_t)&g_149e24ba0;
    if (__builtin_expect(!!((v2 ? (uint64_t)&g_149e24ba0 : v1) != (uint64_t)&g_149e24ba0), 1)) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 816;
    v4 = ((struct s_14238be70_32 *)(*(ptr_u *)&g_149e24bb8));
    for (; v4 != NULL; v4 = ((struct s_14238be70_32 *)(v4->f0x0_64))) {
        v5 = (struct s_14238be70_33 *)v4->f0x8_64;
        if (v5 == v3 && (uint64_t)v5 != v4->f0x18_64) {
            v4->f0x8_64 = v5->f0x10_64;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
    }
    v6 = ((struct s_14238be70_34 *)(*(ptr_u *)&g_149e24ba0));
    if (v6 == v3) {
        v7 = (struct s_14238be70_38 *)v6->f0x10_64;
        *(ptr_u *)&g_149e24ba0 = v7;
        a1->f0x340_64 = 0;
        if (v7 == NULL) {
            *(uint64_u *)&g_149e24ba8 = 0;
        } else {
            v7->f0x18_64 = 0;
        }
    } else {
        v8 = ((struct s_14238be70_35 *)(*(ptr_u *)&g_149e24ba8));
        if (v8 == v3) {
            v9 = (struct s_14238be70_39 *)v8->f0x18_64;
            *(ptr_u *)&g_149e24ba8 = v9;
            a1->f0x348_64 = 0;
            if (v9 != NULL) {
                v9->f0x10_64 = 0;
            }
        } else {
            v10 = (struct s_14238be70_36 *)a1->f0x340_64;
            *(ptr_u *)(a1->f0x348_64 + 16) = v10;
            v10->f0x18_64 = a1->f0x348_64;
            *(uint128_u *)&a1->f0x340_64 = 0;
        }
    }
    *(uint64_u *)&g_149e24bb0 = *(uint64_u *)&g_149e24bb0 - 1;
    return;
}

void sub_14238bf60(struct s_14238bf60_0 *a1)
{
    struct s_14238bf60_32 *v1, *v3;
    struct s_1458fb770_0 *v2;
    bool v4;
    void *v5;
    struct s_14238bf60_33 *v6;
    struct s_14238bf60_34 *v7;
    struct s_14238bf60_35 *v8, *v9;
    struct s_14238bf60_36 *v10, *v11;
    struct s_14238bf60_37 *v12;

    v1 = (struct s_14238bf60_32 *)a1->f0xa0_64;
    if (v1 == NULL) {
        v2 = (struct s_1458fb770_0 *)a1->f0x28_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1458fb770(v2, ((struct s_1419c5fc0_1 *)(((char *)((void *)a1)) + 8))); return;
        }
        return;
    }
    v3 = (struct s_14238bf60_32 *)atomic_cas64((uint64_t)&a1->f0xa0_64, (uint64_t)v1, 0);
    v4 = v1 == v3;
    if ((uint64_t)v1 != (v4 ? (uint64_t)v1 : (uint64_t)v3)) {
        v2 = (struct s_1458fb770_0 *)a1->f0x28_64;
        if (v2 != NULL) {
            sub_1458fb770(v2, ((struct s_1419c5fc0_1 *)(((char *)((void *)a1)) + 8))); return;
        }
        return;
    }
    v5 = ((char *)((void *)a1)) + 128;
    v6 = (struct s_14238bf60_33 *)v1->f0x18_64;
    for (; v6 != NULL; v6 = ((struct s_14238bf60_33 *)(v6->f0x0_64))) {
        v7 = (struct s_14238bf60_34 *)v6->f0x8_64;
        if (v7 == v5 && (uint64_t)v7 != v6->f0x18_64) {
            v6->f0x8_64 = v7->f0x10_64;
            v6->f0x28_8 = v6->f0x28_8 & 0xfe;
        }
    }
    v8 = (struct s_14238bf60_35 *)v1->f0x0_64;
    if (v8 == v5) {
        v1->f0x0_64 = v8->f0x10_64;
        a1->f0x90_64 = 0;
        v9 = (struct s_14238bf60_35 *)v1->f0x0_64;
        if (v9 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v9->f0x18_64 = 0;
        }
    } else {
        v10 = (struct s_14238bf60_36 *)v1->f0x8_64;
        if (v10 == v5) {
            v1->f0x8_64 = v10->f0x18_64;
            a1->f0x98_64 = 0;
            v11 = (struct s_14238bf60_36 *)v1->f0x8_64;
            if (v11 != NULL) {
                v11->f0x10_64 = 0;
            }
        } else {
            v12 = (struct s_14238bf60_37 *)a1->f0x90_64;
            *(ptr_u *)(a1->f0x98_64 + 16) = v12;
            v12->f0x18_64 = a1->f0x98_64;
            *(uint128_u *)&a1->f0x90_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    v2 = (struct s_1458fb770_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_1458fb770(v2, ((struct s_1419c5fc0_1 *)(((char *)((void *)a1)) + 8))); return;
    }
    return;
}

struct class_1461cb980 *class_1461cb980::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_30;

    this->vt = ((struct class_1461cb980_vtbl *)((void *)&g_1461cb980));
    this->f0xb8_64 = (uint64_t)&g_1461c22c0;
    v1 = this->f0xc8_64;
    this->f0xc4_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_30);
    this->f0xc8_64 = 0;
    this->f0xc0_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0xc8_64 = 0;
    v2 = this->f0x70_64;
    this->f0x6c_32 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x8_64 = (uint64_t)&g_1461c22c0;
    v3 = this->f0x18_64;
    this->f0x14_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_144fd9d80(local_30);
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1461cb980__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146875fb8));
}

struct class_1461c1e68 *class_1461c1e68::vf0(uint32_t a2)
{
    sub_14238bf60(((struct s_14238bf60_0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_14659e650 *class_1461c1e68__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146875130));
}

uint64_t sub_14238c1e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886698 : 0;
}

struct class_14659e650 *class_1461c23f8__vf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146876070));
}

uint64_t sub_14238c210(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688674c : 0;
}

struct class_1461c25e0 *class_1461c25e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461cb980 *)((struct class_1461cb980 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t class_1461c25e0::vf3()
{
    sub_14238c290(((struct class_1461c1e68 *)(((char *)((void *)this)) + 640)));
    return ((uint64_t)(sub_14265c000(0xa65233568ba101bb)).reg[0]);
}

void sub_14238c290(struct s_14238c290_0 *a1)
{
    void *v1;
    struct class_146194cc0 *v2;

    if (a1->f0x10_64 != 0) {
        v1 = ((char *)((void *)a1)) + 8;
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
    }
    sub_14238c2e0(a1); return;
}

void sub_14238c2e0(void *a1)
{
    void *v1, *v2;

    sub_144ec8b40();
    v1 = (void *)sub_141601b80();
    v2 = ((char *)(a1)) + 128;
    sub_1427f6a00(v1, 25, ((struct s_1427f6a00_2 *)(v2)));
    *(uint128_u *)v2 = 0;
    return;
}

int32_t sub_14238c320(void *a1, uint64_t a2, uint32_t a3)
{
    return sub_14238c330(((void *)(*(uint64_u *)a1)), a3);
}

int32_t sub_14238c330(void *a1, uint32_t a2)
{
    return sub_140b84c10(((char *)(a1)) + 907, a2 == 0, 2);
}

void class_1461cba10::vf8(struct s_14238c350_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_1461cba10;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_16 = this->f0x14_16;
    }
    return;
}

void sub_14238c390(struct s_14238c390_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 0 && a3 != NULL), 1)) {
        v1 = *(uint32_u *)a3;
        a1->f0xa8_8 = (v1 == 4) | (v1 == 1);
    }
    return;
}

int32_t sub_14238c3c0(struct s_14238c3c0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    bool v4;
    uint8_t v5, v6;

    v1 = *(uint32_u *)&g_147526bd4;
    v2 = sub_14238c440(*(uint8_t *)&g_147526bf0);
    v3 = a1->f0x5c_32;
    v4 = v1 != v3;
    if (__builtin_expect(!!(v4 || (uint8_t)v2 != a1->f0x60_8), 1)) {
        v5 = ((uint8_t)v2 != 255) & (v1 != 0);
        v6 = a1->f0xaa_8;
        a1->f0xa9_8 = (v5 ^ 1) | ((v1 == v3) & v6);
        a1->f0x5c_32 = v1;
        a1->f0x60_8 = v2;
        v7 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v6 ^ 1) | (v4 & v5));
    } else {
        v7 = 0;
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int8_t sub_14238c440(uint8_t a1)
{
    uint8_t v1;

    if (a1 > 13) {
        v1 = 255;
    } else {
        v1 = *(uint8_t *)(g_1461ce188 + a1);
    }
    return v1;
}

int8_t sub_14238c460(void *a1, struct s_140787a70_0 *a2, struct s_140388560_3 *a3)
{
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    local_25 = 0;
    sub_14038a730(((char *)(a1)) + 92, &local_25, a2, a3, 0x66b2f9fd);
    local_24 = 0;
    sub_140388560(((char *)(a1)) + 36, &local_24, a2, a3, 0x38b87b46);
    local_26 = 0;
    return sub_140389260(((char *)(a1)) + 109, &local_26, a2, a3, 0x311a79e9);
}

int32_t sub_14238c4e0(uint32_t a1)
{
    struct s_140252c30_0 *v1;
    struct s_14238c4e0_32 *v2;

    v1 = (struct s_140252c30_0 *)sub_144db7b80(a1);
    if (v1 != NULL) {
        v2 = (struct s_14238c4e0_32 *)sub_140252c30(v1, 0x1324c9da);
        if (v2 != NULL) {
            return sub_14038a810(v2->f0x1c_32, ((void *)(v2->f0x20_64)));
        }
    }
    return 0;
}

void sub_14238c520(void *a1, struct s_14238c520_1 *a2)
{
    struct s_1451fcd90_0 *v1;
    int32_t v2, v5, v6, v8, v9;
    uint64_t v3, v4, v7, v10, v11, v12, v14;
    uint8_t v13;
    uint64_t local_408;
    uint8_t local_400[20];
    uint32_t local_3e8;
    uint32_t local_3e0;
    uint8_t local_3d8[72];
    uint8_t local_390[608];
    uint8_t local_5e[29];

    *(uint64_u *)local_400 = 0;
    *(uint64_u *)&local_400[8] = 0xffffffff00000000;
    *(uint32_u *)&local_400[16] = 0;
    if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_400)), 0x4b598752) == 0) {
        return;
    }
    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_400));
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        local_408 = 0xffffffffffffffff;
    } else if (v1 == NULL) {
        local_408 = 0xffffffffffffffff;
    } else {
        v3 = 0;
        v4 = v2 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = (uint32_t)sub_1451fcd90(v1, v5);
            if (v6 < 0xc6f0f3cf) {
                v3 = v5 + 1;
            } else {
                if (v6 == 0xc6f0f3cf) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_408)), v1, *(uint32_u *)&local_400[12], v5);
                    goto L_b11;
                }
                v4 = v5 - 1;
            }
        } while ((int32_t)v3 <= (int32_t)v4);
        local_408 = 0xffffffffffffffff;
    }
L_b11:
    v7 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_408)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3d8 = v7 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(&local_3e0)));
    v8 = local_3e0;
    sub_145213ee0(((struct s_140196350_32 *)(&local_408)), ((struct s_140196350_32 *)(&local_3e8)));
    if (v8 == local_3e8) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x82;
    *(uint32_u *)&local_390[604] = 0;
    v9 = *(uint32_u *)&local_3d8[68];
    if (v9 == 0) {
        sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xb26c8c0c, 0.0f, 1);
    } else {
        v10 = (uint64_t)local_390;
        v11 = (uint64_t)v9 << 3;
        while (*(uint32_u *)v10 != 0xb26c8c0c) {
            if (v11 == 8) {
                sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xb26c8c0c, 0.0f, 1);
                goto L_b19;
            }
            v10 = v10 + 8;
            v11 = v11 - 8;
        }
        *(uint32_u *)(v10 + 4) = 0;
    }
L_b19:
    VCALL(a2, 41)(a2);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 24))(a2)   < 2) {
        v12 = 0;
    } else {
        v13 = a2->f0x120_8;
        if ((v13 & 1) == 0) {
            v12 = 0;
        } else {
            v12 = sub_1453f62a0(v13);
        }
    }
    v14 = local_408;
    *(uint8_t *)&local_5e[22] = v12;
    sub_140f29110(a2, v14, ((struct s_1409d8bb0_32 *)(((char *)(a1)) + 56)), local_3d8);
    sub_144de1380(local_5e);
    return;
}

void sub_14238c710(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_14238c710_3 *a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v6;
    int32_t v5;
    uint8_t local_20[8];

    v1 = (void *)a5;
    sub_140c1b970(a1, a2);
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = (void *)a4->f0x0_64;
        v4 = a4->f0x8_64;
    } else {
        v5 = a4->f0xd0_32;
        v3 = ((char *)((void *)a4)) + 16;
        a4->f0xd0_32 = v5 + 1;
        *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)v5 << 2) + 16) = v2;
        v4 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v3;
        a4->f0x8_64 = v4;
    }
    sub_1403877d0(((struct s_140005030_32 *)(local_20)), v3, v4);
    sub_140787a70(a3, ((struct s_140005030_32 *)(local_20)));
    if (a4->f0x8_64 != 0) {
        v6 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v6;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v6;
    }
    return;
}

void sub_14238c7a0(struct s_14238c7a0_0 *a1, uint32_t a2, struct s_14238c7a0_2 *a3)
{
    uint64_t v1, v2, v6, v7;
    struct s_1411e2830_0 *v3;
    struct s_1411e2830_0 *v4;
    uint32_t v5;
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint8_t local_b0[144];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64;
    }
    *(uint32_u *)local_b8 = 9;
    sub_1414c0170(((struct s_140c3f7d0_33 *)(local_c8)), a2);
    *(uint32_u *)&local_b8[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_b0)), ((struct s_1414c0120_0 *)(local_c8)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_c8)));
    if (__builtin_expect(!!(v1 == 0x6b13b6b43f959856), 1)) {
        v2 = 0xbf1bc618;
    } else {
        v2 = v1 != 0xfbf1dae41545b75d ? (uint32_t)0 : 0x3a845100;
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_c8))->ctor_2(v2, ((uint64_t)(local_b8)));
    v3 = (struct s_1411e2830_0 *)a3->f0x8_64;
    a3->f0x8_64 = *(uint64_u *)&local_c8[8];
    *(uint64_u *)&local_c8[8] = 0;
    if (v3 != NULL) {
        sub_1411e2830(v3);
        v4 = ((struct class_1465018d0 *)(*(ptr_u *)&local_c8[8]));
        *(ptr_u *)local_c8 = (void *)&g_1467165d0;
        if (v4 != NULL) {
            sub_1411e2830(v4);
        }
    }
    v5 = *(uint32_u *)&local_b8[4];
    if (v5 != 0) {
        v6 = (uint64_t)local_b0;
        v7 = (uint64_t)v5 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v6)));
            v6 = v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    return;
}

struct class_14659e650 *class_1461cb9d0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146875fe0));
}

struct class_1461cb9b0 *class_1461cb9b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_28;

    v1 = this->f0x68_64;
    this->f0x64_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->vt = ((struct class_1461cb9b0_vtbl *)((void *)&g_1461c22c0));
    v2 = this->f0x10_64;
    this->f0xc_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_28);
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1461cb9b0::vf1()
{
    ((struct class_1461c22c0 *)((struct class_1461c22c0 *)this))->vf1();
    this->f0xa8_8 = 0;
    return;
}

struct class_14659e650 *class_1461cb9b0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146875ec8));
}

struct class_1461c23f8 *sub_14238c990(void)
{
    struct class_1461c23f8 *v1;

    v1 = (struct class_1461c23f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461c23f8 *)(v1))->ctor();
    }
    return v1;
}

void sub_14238c9c0(uint64_t a1, struct class_1461c23f8 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461c23f8 *)(a2))->ctor(); return;
    }
    return;
}

void sub_14238c9d0(uint64_t a1, void *a2)
{
    sub_1415448d0(((char *)(a2)) + 20);
    sub_1415448d0(((char *)(a2)) + 16); return;
}

struct class_1461cb9d0 *sub_14238ca00(void)
{
    struct class_1461cb9d0 *v1;

    v1 = (struct class_1461cb9d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461c22c0 *)((struct class_1461c22c0 *)v1))->ctor();
        v1->vt = ((struct class_1461cb9d0_vtbl *)((void *)&g_1461cb9d0));
    }
    return v1;
}

void sub_14238ca40(uint64_t a1, struct class_1461cb9d0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461c22c0 *)((struct class_1461c22c0 *)a2))->ctor();
        a2->vt = ((struct class_1461cb9d0_vtbl *)((void *)&g_1461cb9d0));
    }
    return;
}

struct class_1461cb980 *sub_14238ca70(void)
{
    struct class_1461cb980 *v1;

    v1 = (struct class_1461cb980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (v1 != NULL) {
        ((struct class_1461cb980 *)(v1))->ctor();
    }
    return v1;
}

void sub_14238caa0(uint64_t a1, struct class_1461cb980 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461cb980 *)(a2))->ctor(); return;
}

struct class_1461cb980 *class_1461cb980::ctor()
{
    struct class_1461cb980 *self = this;
    self->vt = ((struct class_1461cb980_vtbl *)((void *)&g_1461cb980));
    ((struct class_1461c22c0 *)((struct class_1461c22c0 *)&self->f0x8_64))->ctor();
    self->f0x8_64 = (uint64_t)&g_1461cb9b0;
    sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)((void *)self)) + 104)));
    ((struct class_1461c22c0 *)((struct class_1461c22c0 *)&self->f0xb8_64))->ctor();
    self->f0xb8_64 = (uint64_t)&g_1461cb9d0;
    self->f0x118_32 = 0;
    return self;
}
