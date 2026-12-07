#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459e000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/network/network_1419065c0.h"
#include "americas/src/sub_story/game/network/network_141906810.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3220.h"
#include "americas/src/sub_story/game/audio/audio_1427252a0.h"
#include "americas/src/sub_story/game/network/network_144036e10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0800.h"

void sub_14459e000(struct s_14459e000_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v7, *v10, *v11, *v13, *v16;
    struct class_1466386e0 *v4;
    bool v5, v15;
    struct s_140d07710_0 *v6;
    struct s_14503e5c0_0 *v8;
    uint64_t v9;
    struct class_14674a830 *v12;
    uint8_t v14;
    struct s_14459e000_33 *v17;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[32];
    uint8_t local_70[56];

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return;
    }
    v1 = (void *)sub_14459e2a0(((struct class_146638538 *)(*(uint64_u *)(a1->f0x18_64 + 16))), (uint8_t)a1->f0x368_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(ptr_u *)(a1->f0x38_64 + 56);
        *(uint32_u *)local_70 = 1;
        *(ptr_u *)&local_70[8] = v2;
        *(uint64_u *)&local_70[16] = 0x100000001;
        *(v256_u *)&local_70[24] = v256(0, 0, 0, 0);
        ((struct class_146635e50 *)((struct class_146635e50 *)local_90))->ctor(0);
        v3 = (void *)((struct class_146635e50 *)((struct class_146635e50 *)local_90))->vf4(((struct s_140435860_1 *)(local_70)), a3);
        v4 = (struct class_1466386e0 *)VCALL(v2, 10)(v2, 24, 0);
        v4->f0x8_32 = 1;
        v4->vt = ((struct class_1466386e0_vtbl *)((void *)&g_1466386e0));
        v5 = v3 == NULL;
        if (!v5) {
            VCALL(v3, 1)(v3);
        }
        v4->f0x10_64 = (uint64_t)v3;
        sub_14459e300(((struct s_14459e300_0 *)(local_b0)), v4);
        sub_141906810(a1, ((struct s_140014c20_0 *)(local_a0)), *(uint32_u *)a2, ((struct s_140045f20_0 *)(local_b0)));
        if (*(uint32_u *)local_a0 == 0) {
            v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_a0[8]));
            if (v6 != NULL) {
                sub_140d07710(v6);
            }
        }
        v7 = *(ptr_u *)local_b0;
        if (v7 != NULL) {
            VCALL(v7, 2)(v7, *(uint64_u *)&local_b0[8]);
        }
        v4->vt->vf2(v4);
        if (!v5) {
            VCALL(v3, 2)(v3);
        }
        *(ptr_u *)local_90 = (void *)&g_146635e50;
        v8 = ((struct class_146568df0 *)(*(ptr_u *)&local_90[24]));
        if (v8 != NULL) {
            sub_14503e5c0(v8);
        }
    } else {
        v9 = *(uint64_u *)(a1->f0x38_64 + 56);
        *(uint32_u *)local_70 = 1;
        *(uint64_u *)&local_70[8] = v9;
        *(uint64_u *)&local_70[16] = 0x100000001;
        *(v256_u *)&local_70[24] = v256(0, 0, 0, 0);
        v10 = (void *)VCALL(v1, 4)(v1, local_70, a3);
        v11 = *(ptr_u *)&local_70[8];
        v12 = (struct class_14674a830 *)VCALL(v11, 10)(v11, 104, 0);
        v12->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a860));
        v12->f0x8_32 = 1;
        *(uint128_u *)(((char *)((void *)v12)) + 16) = 0;
        v12->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
        v12->f0x28_32 = 1;
        v12->f0x20_64 = (uint64_t)&g_14674aa20;
        v12->f0x30_64 = 0;
        *(uint128_u *)(((char *)((void *)v12)) + 56) = 0;
        v12->f0x48_64 = 0;
        v12->f0x20_64 = (uint64_t)&g_14674a880;
        sub_140438820(((char *)((void *)v12)) + 80);
        v13 = (void *)v12->f0x18_64;
        v14 = ((void *)v13 == &v12->f0x20_64) | (v13 == NULL);
        if (v14 == 0) {
            VCALL(v13, 2)(v13, v14);
        }
        v15 = v10 == NULL;
        if (!v15) {
            VCALL(v10, 1)(v10);
        }
        v16 = (void *)v12->f0x48_64;
        if (v16 != NULL) {
            VCALL(v16, 2)(v16);
        }
        v12->f0x48_64 = (uint64_t)v10;
        v12->f0x18_64 = (uint64_t)&v12->f0x20_64;
        v12->f0x60_32 = 1;
        if (a1->f0x3b8_32 == 0) {
            v17 = (struct s_14459e000_33 *)a1->f0x38_64;
            *(uint32_u *)local_90 = *(uint32_u *)a2;
            sub_1407d4e40(((struct class_146636690 *)(v17)), local_90, ((struct class_146568df0 *)(v12)));
        }
        sub_140d07710(((struct class_146568df0 *)(v12)));
        if (!v15) {
            VCALL(v10, 2)(v10);
        }
    }
    return;
}

void *sub_14459e2a0(struct s_14459e2a0_0 *a1, int8_t a2)
{
    if (a2 < 0) {
        return NULL;
    }
    return (void *)a1->f0x20_64;
}

void *class_146635e50::vf4(struct s_140435860_1 *a2, void *a3)
{
    uint8_t local_28[36];

    *(uint32_u *)&local_28[32] = 0;
    *(uint64_u *)&local_28[24] = 0;
    *(uint64_u *)&local_28[8] = a2->f0x8_64;
    *(uint32_u *)local_28 = a2->f0x10_32;
    *(uint64_u *)&local_28[16] = this->f0x18_64;
    if (a2->f0x14_32 == 3) {
        *(uint32_u *)&local_28[32] = 9;
    }
    return (void *)VCALL(a3, 12)(a3, local_28);
}

void sub_14459e300(struct s_14459e300_0 *a1, struct class_1466386e0 *a2)
{
    if (__builtin_expect(!!(*(int32_u *)&g_149e3062c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e3062c);
        if (*(uint32_u *)&g_149e3062c == -1) {
            sub_1455db934(&g_149e3062c);
        }
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146d32ae0 + 8))(&g_146d32ae0);
    a1->f0x0_64 = (uint64_t)&g_146d32ae0;
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

int8_t sub_14459e380(uint64_t a1, uint64_t a2, void *a3, struct s_14459e380_3 *a4, uint64_t a5)
{
    void *v1, *v4, *v5, *v7, *v9;
    struct s_14459e380_32 *v2;
    uint64_t v3;
    struct class_14674a830 *v6, *v10;
    uint8_t v8;
    uint8_t local_58[56];

    *(uint32_u *)local_58 = 1;
    *(uint64_u *)&local_58[48] = 0;
    v1 = (void *)a5;
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    v2 = (struct s_14459e380_32 *)a4->f0x10_64;
    v3 = a4->f0x30_64;
    *(uint64_u *)&local_58[32] = v2->f0x10_64;
    *(uint64_u *)&local_58[40] = v3;
    *(ptr_u *)&local_58[8] = v1;
    v4 = (void *)v2->f0x20_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)VCALL(v4, 4)(v4, local_58, a2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct class_14674a830 *)VCALL(v1, 10)(v1, 104, 0);
    v6->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a860));
    v6->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)v6)) + 16) = 0;
    v6->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
    v6->f0x28_32 = 1;
    v6->f0x20_64 = (uint64_t)&g_14674aa20;
    v6->f0x30_64 = 0;
    *(uint128_u *)(((char *)((void *)v6)) + 56) = 0;
    v6->f0x48_64 = 0;
    v6->f0x20_64 = (uint64_t)&g_14674a880;
    sub_140438820(((char *)((void *)v6)) + 80);
    v7 = (void *)v6->f0x18_64;
    v8 = ((void *)v7 == &v6->f0x20_64) | (v7 == NULL);
    if (v8 == 0) {
        VCALL(v7, 2)(v7, v8);
    }
    VCALL(v5, 1)(v5);
    v9 = (void *)v6->f0x48_64;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9);
    }
    v6->f0x48_64 = (uint64_t)v5;
    v6->f0x18_64 = (uint64_t)&v6->f0x20_64;
    v6->f0x60_32 = 1;
    sub_1407d50f0(((struct class_146568df0 *)(v6)));
    v10 = ((struct class_14674a830 *)(*(ptr_u *)a3));
    if (v10 != NULL) {
        sub_140d07710(((struct class_146568df0 *)(v10)));
    }
    *(ptr_u *)a3 = v6;
    sub_140d07710(((struct class_146568df0 *)(v6)));
    VCALL(v5, 2)(v5);
    return 1;
}

struct class_1466386e0 *class_1466386e0::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_1466386e0_vtbl *)((void *)&g_1466386e0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
