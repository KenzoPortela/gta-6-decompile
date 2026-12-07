#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d2f1d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1416d0280.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/audio/audio_143efa130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_144d2f1d0(struct s_144d2f1d0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x90_64;
    *(uint32_u *)a2 = *(uint32_u *)(v1 == NULL ? (uint64_t)a1 + 132 : (uint64_t)v1 + 104);
    return;
}

void sub_144d2f1f0(struct s_144d2f1f0_0 *a1, double a2)
{
    a1->f0x88_64 = as_u64(a2);
    return;
}

void sub_144d2f200(void *a1, void *a2)
{
    uint8_t v1;

    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   != 0) {
            v1 = 1;
            *(uint8_t *)a2 = v1;
            return;
        }
    }
    v1 = 0;
    *(uint8_t *)a2 = v1;
    return;
}

void sub_144d2f230(struct s_144d2f230_0 *a1)
{
    sub_144d2f250(((struct s_144d2f250_0 *)(a1)));
    a1->f0x84_32 = 0;
    return;
}

void sub_144d2f250(struct s_144d2f250_0 *a1)
{
    struct s_144d2f250_32 *v1, *v2, *v4;
    struct s_1445cd650_0 *v3;

    v1 = (struct s_144d2f250_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        a1->f0x90_64 = 0;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   != 0) {
        v2 = (struct s_144d2f250_32 *)a1->f0x90_64;
        v3 = ((struct s_1445cd650_0 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 768) + 16)));
        sub_1445cd650(v3, ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2));
    }
    v4 = (struct s_144d2f250_32 *)a1->f0x90_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    a1->f0x90_64 = 0;
    return;
}

uint64_t sub_144d2f2c0(struct s_144d2f2c0_0 *a1)
{
    struct s_144d2f2c0_32 *v1;
    struct class_14663e3f0 *v2, *v6, *v8, *v9, *v10;
    struct s_144d2f2c0_33 *v3;
    struct s_1445cd5d0_0 *v4;
    uint64_t v5;
    void *v7;

    v1 = (struct s_144d2f2c0_32 *)a1->f0x40_64;
    v2 = (struct class_14663e3f0 *)a1->f0x90_64;
    v3 = (struct s_144d2f2c0_33 *)v1->f0x300_64;
    v4 = (struct s_1445cd5d0_0 *)v3->f0x10_64;
    if (v2 != NULL) {
        v5 = v2->vt->vf3(v2, v3);
        if ((uint8_t)v5 != 0) {
            return v5;
        }
        v6 = (struct class_14663e3f0 *)a1->f0x90_64;
        a1->f0x84_32 = v6->f0x68_32;
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
        a1->f0x90_64 = 0;
        v1 = (struct s_144d2f2c0_32 *)a1->f0x40_64;
    }
    v7 = (void *)v1->f0x48_64;
    v8 = (struct class_14663e3f0 *)VCALL(v7, 10)(v7, 136, 0);
    ((struct class_14663e3f0 *)(v8))->ctor_2(((struct s_140014c20_0 *)(a1)), f64_to_i64_trunc(a1->f0x88_f64), a1->f0x84_32, a1->f0x80_32);
    v9 = (struct class_14663e3f0 *)a1->f0x90_64;
    if (v9 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v9)));
    }
    a1->f0x90_64 = (uint64_t)v8;
    sub_1445cd5d0(v4, v8);
    v10 = (struct class_14663e3f0 *)a1->f0x90_64;
    return v10->vt->vf1(v10, v4);
}

struct class_14672f4e0 *class_14672f4e0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14672a950 *)((struct class_14672a950 *)this))->ctor_2(a2);
    this->vt = ((struct class_14672f4e0_vtbl *)((void *)&g_14672f4e0));
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_64 = 0;
    return this;
}

struct class_14672f4e0 *class_14672f4e0::vf2(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14672f4e0_vtbl *)((void *)&g_14672f4e0));
    v1 = (struct s_14503e5c0_0 *)this->f0x90_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_14672a950 *)((struct class_14672a950 *)this))->ctor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

void class_14672f4e0::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    struct s_144d2f430_32 *v1;
    struct s_144d2f430_34 *v2;
    uint32_t v3;
    uint8_t local_28[16];

    if (a2 == 0) {
        v1 = (struct s_144d2f430_32 *)this->f0x40_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_28);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        sub_140d3f3e0(a3, local_28, ((char *)((void *)this)) + 136);
        if (a2 != 1) {
            sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 32)), local_28, ((char *)((void *)this)) + 128);
        }
    }
    return;
}

void sub_144d2f4c0(struct s_144d2f4c0_0 *a1)
{
    struct s_144d2f4c0_33 *v1;
    struct s_144d2f4c0_34 *v2;
    struct s_144d2f4c0_35 *v3;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d2f4c0_33 *)a1->f0x40_64;
    a1->f0x84_32 = *(uint32_u *)(a1->f0x90_64 + 104);
    sub_144d2f5b0(((struct s_143efa130_32 *)(v1)), &local_28, ((void *)(v1->f0x300_64 + 712)));
    v2 = (struct s_144d2f4c0_34 *)local_28;
    if (v2->f0x50_64 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_140d05770(((char *)((void *)v2)) + 80);
        v2->f0x50_64 = (uint64_t)a1;
    }
    sub_140d05cf0(a1, v2, 0);
    if ((int32_t)a1->f0x84_32 >= (int32_t)a1->f0x80_32) {
        sub_144d2f5b0(((struct s_143efa130_32 *)(a1->f0x40_64)), &local_30, ((void *)(v1->f0x300_64 + 720)));
        v3 = (struct s_144d2f4c0_35 *)local_30;
        if (v3->f0x50_64 != (uint64_t)a1) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770(((char *)((void *)v3)) + 80);
            v3->f0x50_64 = (uint64_t)a1;
        }
        sub_140d05cf0(a1, v3, 0);
        sub_1445dbb40(&local_30);
    }
    sub_1445dbb40(&local_28);
    return;
}

void sub_144d2f5b0(struct s_144d2f5b0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint32_t local_88;
    uint8_t local_68[17];
    uint8_t local_48[17];

    *(uint64_u *)a2 = 0;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), a3);
    *(uint32_u *)local_68 = 1;
    *(uint64_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[16] = 0;
    *(uint32_u *)local_48 = 1;
    *(uint64_u *)&local_48[8] = 0;
    *(uint8_t *)&local_48[16] = 0;
    sub_140d04910(((struct s_1402bc1e0_32 *)(a1)), a2, ((void *)(a1->f0x388_64)), 3, ((uint64_t)(&local_88)));
    v1 = *(uint32_u *)local_48;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    v2 = *(uint32_u *)local_68;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    v3 = local_88;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    return;
}

uint64_t sub_144d2f690(uint64_t a1, uint64_t a2, struct s_144d2f690_2 *a3, uint64_t a4)
{
    struct s_144d2f1d0_0 *v1;
    struct s_144d2f690_32 *v2;
    struct s_144d2f690_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2f1d0_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d2f1d0(v1, &local_18);
    v2 = (struct s_144d2f690_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2f690_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d2f700(uint64_t a1, uint64_t a2, struct s_144d2f700_2 *a3, uint64_t a4)
{
    struct s_144d2f700_32 *v1;
    struct s_144d2f700_33 *v2;
    struct s_144d2f700_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d2f700_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0x88_64, &local_20);
    v2 = (struct s_144d2f700_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2f700_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d2f790(uint64_t a1, struct s_144d2f790_1 *a2, struct s_144d2f790_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2f790_32 *v1;

    v1 = (struct s_144d2f790_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2f1f0(((struct s_140065f80_16 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d2f7b0(uint64_t a1, uint64_t a2, struct s_144d2f7b0_2 *a3, uint64_t a4)
{
    struct s_144d2f7b0_32 *v1;
    struct s_144d2f7b0_33 *v2;
    struct s_144d2f7b0_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2f7b0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x80_32, &local_18);
    v2 = (struct s_144d2f7b0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2f7b0_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d2f830(uint64_t a1, struct s_144d2f830_1 *a2, struct s_144d2f830_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2f830_32 *v1;

    v1 = (struct s_144d2f830_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        ((struct class_14663e3f0 *)((struct class_14663e3f0 *)a3->f0x10_64))->vf7(v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d2f850(uint64_t a1, uint64_t a2, struct s_144d2f850_2 *a3, uint64_t a4)
{
    struct s_144d2f850_32 *v1;
    struct s_144d2f850_33 *v2;
    struct s_144d2f850_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d2f850_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d2f200(((void *)(v1->f0x90_64)), &local_18);
    v2 = (struct s_144d2f850_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2f850_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d2f8d0(uint64_t a1, uint64_t a2, struct s_144d2f8d0_2 *a3)
{
    sub_144d2f230(((struct s_1400cacd0_33 *)(a3->f0x10_64))); return;
}

uint64_t sub_144d2f8e0(uint64_t a1, uint64_t a2, struct s_144d2f8e0_2 *a3)
{
    return sub_144d2f2c0(((struct s_144d2f2c0_0 *)(a3->f0x10_64)));
}

void sub_144d2f8f0(uint64_t a1, uint64_t a2, struct s_144d2f8f0_2 *a3)
{
    sub_144d2f250(((struct s_144d2f250_0 *)(a3->f0x10_64))); return;
}

struct class_14672f770 *class_14672f770::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673dbe0 *)((struct class_14673dbe0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467344c8)));
    this->vt = ((struct class_14672f770_vtbl *)((void *)&g_14672f770));
    return this;
}

uint64_t class_14672f770__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d2f930_2 *a3)
{
    struct class_14672f4e0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14672f4e0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14672f4e0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_1467288e0 *class_1467288e0::ctor_34(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_1467344c8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d2fa00(void *a1, struct s_144d2fa00_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14672f770 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_34(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14672f770 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14672f770 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}
