#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140111840.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_14027a040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/renderer/renderer_140328320.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96700.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774a80.h"
#include "americas/src/sub_story/game/peds/peds_141fa6940.h"
#include "americas/src/sub_story/game/peds/peds_141fa69b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa85a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/physics/physics_1438df7a0.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/task/ai_143a92150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d2b0.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/scene/scene_145149bc0.h"
#include "americas/src/sub_story/game/peds/peds_1451774d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f3a70.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/peds/peds_1456b2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebb8b0.h"

void sub_1451f20f0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_1451f20f0_32 *v5;

    *(uint8_t *)&g_1498f14c8 = 1;
    sub_140338030();
    sub_1451f3900();
    sub_1403376b0();
    sub_1451f33a0();
    sub_140337640();
    v1 = *(uint32_u *)&g_1477d9074;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1477d9078;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct class_1462e3fe0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b7;
            v6 = *(uint64_u *)v5->f0x0_64;
            if (__builtin_expect(!!(v6 == (uint64_t)class_1462e6bf0__deleting_dtor), 0)) {
                class_1462e6bf0__deleting_dtor((struct class_1462e6bf0 *)v5, 1);
            } else if (v6 != (uint64_t)class_14633e180__deleting_dtor) {
                if (v6 != (uint64_t)class_1462e3fe0__deleting_dtor) {
                    ((fn_t)v6)(v5, 1);
                } else {
                    class_1462e3fe0__deleting_dtor((struct class_1462e3fe0 *)v5, 1);
                }
            } else {
                class_14633e180__deleting_dtor((struct class_1462e6510 *)v5, 1);
            }
        continue_b7:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1477dafc4 = 0;
    *(uint8_t *)&g_1498f14c8 = 0;
    v7 = *(uint64_u *)&g_1477dafc8;
    if (__builtin_expect(!!(v7 != (uint64_t)&g_1477dafd0 && v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_1477dee64 = 0;
    *(ptr_u *)&g_1477dafc8 = (void *)&g_1477dafd0;
    *(uint32_u *)&g_1477dafc0 = 1000;
    v8 = *(uint64_u *)&g_1477dee68;
    if (__builtin_expect(!!(v8 != (uint64_t)&g_1477dee70 && v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_1477e0db4 = 0;
    *(ptr_u *)&g_1477dee68 = (void *)&g_1477dee70;
    *(uint32_u *)&g_1477dee60 = 1000;
    v9 = *(uint64_u *)&g_1477e0db8;
    if (__builtin_expect(!!(v9 != (uint64_t)&g_1477e0dc0 && v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_1477e2d04 = 0;
    *(ptr_u *)&g_1477e0db8 = (void *)&g_1477e0dc0;
    *(uint32_u *)&g_1477e0db0 = 1000;
    v10 = *(uint64_u *)&g_1477e2d08;
    if (__builtin_expect(!!(v10 != (uint64_t)&g_1477e2d10 && v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_1477e4c54 = 0;
    *(ptr_u *)&g_1477e2d08 = (void *)&g_1477e2d10;
    *(uint32_u *)&g_1477e2d00 = 1000;
    v11 = *(uint64_u *)&g_1477e4c58;
    if (__builtin_expect(!!(v11 != (uint64_t)&g_1477e4c60 && v11 != 0), 1)) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_1477dcf14 = 0;
    *(ptr_u *)&g_1477e4c58 = (void *)&g_1477e4c60;
    *(uint32_u *)&g_1477e4c50 = 1000;
    v12 = *(uint64_u *)&g_1477dcf18;
    if (v12 != (uint64_t)&g_1477dcf20 && v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_1477d9074 = 0;
    *(ptr_u *)&g_1477dcf18 = (void *)&g_1477dcf20;
    *(uint32_u *)&g_1477dcf10 = 1000;
    v13 = *(uint64_u *)&g_1477d9078;
    if (v13 != (uint64_t)&g_1477d9080 && v13 != 0) {
        sub_144d9c130(v13);
    }
    *(ptr_u *)&g_1477d9078 = (void *)&g_1477d9080;
    *(uint32_u *)&g_1477d9070 = 1000;
    return;
}

struct class_1462e6bf0 *class_1462e6bf0__deleting_dtor(struct class_1462e6bf0 *self, uint32_t a2)
{
    struct s_1451f2380_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_1451f2460(self);
    if (a2 == 0) {
        return self;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec948));
    v2 = ((uint64_t)self - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, self);
    }
    return self;
}

void sub_1451f2460(struct class_1462e6bf0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_t *)&a1->f0x130_64 = 0;
    if (__builtin_expect(!!(a1->f0x12a_16 != 0), 0)) {
        v2 = a1->f0x120_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1462e6ef0 *)((struct class_1462e6ef0 *)a1))->dtor(); return;
}

void class_1462e6ef0::dtor()
{
    this->vt = ((struct class_1462e6ef0_vtbl *)((void *)&g_1462e6ef0));
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->dtor(); return;
}

void class_1462e68f0::dtor()
{
    struct s_1451f24d0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1462e68f0_vtbl *)((void *)&g_1462e68f0));
    sub_1451f28f0(((struct class_1462e6510 *)(this)));
    v1 = (struct s_1451f24d0_32 *)this->f0xd8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)v1, 0xffffffff);
        if (v2 == 1) {
            sub_141fa6940(((struct s_141fa6940_0 *)(v1)));
            sub_141fa69b0(v1);
        }
    }
    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_6(); return;
}

void class_1465283f0::ctor_6()
{
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146208200));
    sub_140337120(this);
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_1451f2560(struct s_1451f26c0_0 *a1)
{
    sub_1451f26c0(a1); return;
}

void class_1466c7160::dtor(uint64_t x1)
{
    this->vt = ((struct class_1466c7160_vtbl *)((void *)&g_1466c7160));
    sub_1451f2580(this); return;
}

void sub_1451f2580(struct s_1451f2580_0 *a1)
{
    uint16_t v1, v2, v7;
    struct s_1451f2580_32 *v3;
    int32_t v4, v8, v12;
    void *v5;
    struct s_1451f2580_33 *v6;
    uint64_t v9, v11, v13;
    uint8_t v10;
    bool v14;

    if (__builtin_expect(!!(a1->f0x8_16 == 0xffff), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = a1->f0x8_16;
    if (v1 == 0xffff) {
        a1->f0x8_16 = 0xffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = v1;
    do {
        v3 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
        v4 = v2;
        v5 = (void *)(((uint32_t)*(uint8_t *)(v3->f0x28_64 + (v4 >> 3)) >> (v4 & 7)) & 1 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0);
        *(uint64_u *)*(uint64_u *)v5 = 0;
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v7 = *(uint16_u *)(((char *)(v5)) + 10);
        v8 = ((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32;
        v9 = v6->f0x28_64 + (v8 >> 3);
        v10 = atomic_and8(v9, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v8 & 7)));
        v11 = v6->f0x20_64;
        v12 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v6->f0x0_64 + v6->f0x8_32 * v8) = v11;
            v13 = atomic_cas64((uint64_t)&v6->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v8) + 0x100000000);
            v14 = v11 == v13;
            if (v11 != v13) {
                v11 = v14 ? v11 : v13;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v5);
        }
        v2 = v7;
    } while (v2 != 0xffff);
    a1->f0x8_16 = 0xffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

int32_t sub_1451f26c0(struct s_1451f26c0_0 *a1)
{
    struct s_1451f26c0_32 *v1, *v3;
    void *v2;
    uint64_t v4, v8, v11, v13, v18, v21, v23, v25;
    struct s_1451f26c0_34 *v5;
    int32_t v6, v7, v9, v10, v12, v16, v17, v19, v20, v22;
    bool v14, v24;
    struct s_1451f26c0_33 *v15;
    uint64_t local_48;

    v1 = (struct s_1451f26c0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = (void *)v1->f0x0_64;
            v3 = (struct s_1451f26c0_32 *)v1->f0x8_64;
            if (v2 != NULL) {
                v4 = *(uint64_u *)*(uint64_u *)v2;
                if (__builtin_expect(!!(v4 == (uint64_t)class_1462e7a50__vf0), 0)) {
                    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1078));
                    v6 = ((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32;
                    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                    v8 = v5->f0x20_64;
                    v9 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                    v12 = v9 & 0xfffe0000;
                    v11 = v9 & 0x1ffff;
                    for (;;) {
                        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v8 & 0x1ffff) | v12;
                        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v8, ((v8 & 0xffffffff00000000) + 0x100000000) | v11);
                        v14 = v8 == v13;
                        if (v8 != v13) {
                            v8 = v14 ? v8 : v13;
                        } else {
                            break;
                        }
                    }
                    if (v5->f0x18_64 != 0) {
                        local_48 = (uint64_t)a1;
                        sub_140189080(v5, v2);
                    }
                } else {
                    ((fn_t)v4)(v2, 1);
                }
            }
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1088));
            v16 = ((uint64_t)v1 - v15->f0x0_64) / v15->f0x8_32;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            v18 = v15->f0x20_64;
            v19 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
            v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
            v21 = v19 & 0x1ffff;
            v22 = v19 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v18 & 0x1ffff) | v22;
                v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v18, ((v18 & 0xffffffff00000000) + 0x100000000) | v21);
                v24 = v18 == v23;
                if (v18 != v23) {
                    v18 = v24 ? v18 : v23;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v15->f0x18_64 != 0), 0)) {
                sub_140189080(v15, v1);
            }
            if (v3 == NULL) break;
            v1 = v3;
        }
    }
    a1->f0x0_64 = 0;
    v25 = sub_1451f28c0(a1->f0xc_32);
    a1->f0x8_64 = 0;
    return sub_1451f28d0(a1, (uint32_t)v25);
}

int32_t sub_1451f28c0(uint32_t a1)
{
    return a1 >> 30;
}

int32_t sub_1451f28d0(struct s_1451f28d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xc_32 & 0x3fffffff;
    a1->f0xc_32 = (a2 << 30) | v1;
    return v1;
}

uint64_t sub_1451f28f0(struct s_1451f28f0_0 *a1)
{
    uint32_t v1, v2;

    if (*(uint8_t *)&g_1498f14c8 == 1) {
        v1 = a1->f0x30_32;
        if (((uint32_t)0x3032 >> (v1 & 0x1f)) & 1) {
            return v1;
        }
    }
    sub_1451f2e80(a1);
    sub_1451f29f0(a1, 0);
    v2 = a1->f0x9c_32;
    if ((~v2 & 0x1ffff) != 0) {
        sub_1451f2a20(v2);
        sub_1451f2bf0(a1->f0x9c_32);
    }
    sub_1451f34f0(a1);
    if (__builtin_expect(!!((a1->f0xb2_8 & 0x40) != 0), 0)) {
        sub_140d106e0(((struct s_1400016d0_33 *)(a1)));
    }
    if ((a1->f0x30_8 & 0xfe) != 2 || (a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
        sub_140337310(a1, 0, 1, 0, 0, 0);
    }
    sub_140337760(((struct s_1400016d0_33 *)(a1)));
    VCALL(a1, 64)(a1, 3);
    sub_1451f2580(((struct class_1466c7160 *)(a1)));
    sub_1451f3530(a1);
    if (__builtin_expect(!!((a1->f0x31_8 & 8) != 0), 0)) {
        sub_1456b2e80(*(uint32_u *)(a1->f0x20_64 + 92), 1);
        a1->f0x31_8 = a1->f0x31_8 & 0xf7;
    }
    return ((uint64_t)(sub_1451f2f80(a1)));
}

void sub_1451f29f0(void *a1, uint32_t a2)
{
    uint8_t local_10[12];

    *(ptr_u *)local_10 = a1;
    *(uint32_u *)&local_10[8] = 0xffffffff;
    sub_140337170(((struct s_14001b020_1 *)(local_10)), a2);
    return;
}

uint64_t sub_1451f2a20(uint32_t a1)
{
    uint64_t v1, v3, v6, v7, v8;
    uint32_t v2;
    int8_t v4;
    uint16_t v5;
    void *v9;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return (uint64_t)g_14abbf3b0;
    }
    v3 = v1 + (uint64_t)g_14abbf3b0;
    v4 = *(uint8_t *)(g_14abbf40f + v1);
    if (v4 != 255) {
        v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v4) << 1));
        if (v5 != 0xffff) {
            v6 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                v8 = v5 * *(uint64_u *)(v6 + 8);
                v9 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v1) + ((uint64_t)v4 << 3));
                return VCALL(v9, 2)(v9, a1, v7 + v8, v8);
            }
        }
    }
    return v3;
}

struct class_1462e6510 *class_14633e180__deleting_dtor(struct class_1462e6510 *self, uint32_t a2)
{
    struct s_1451f2ab0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_1451f2b90(self);
    if (a2 == 0) {
        return self;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = ((uint64_t)self - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, self);
    }
    return self;
}

void sub_1451f2b90(struct class_1462e6510 *a1)
{
    sub_144fefc30(((char *)((void *)a1)) + 260);
    ((struct class_1462e6510 *)(a1))->dtor(); return;
}

void class_1462e6510::dtor()
{
    this->vt = ((struct class_1462e6510_vtbl *)((void *)&g_1462e6510));
    this->sub_1403373f0();
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->dtor(); return;
}

uint64_t sub_1451f2bf0(uint32_t a1)
{
    uint64_t v1, v3, v6, v7, v8;
    uint32_t v2;
    int8_t v4;
    uint16_t v5;
    void *v9;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return (uint64_t)g_14abbf3b0;
    }
    v3 = v1 + (uint64_t)g_14abbf3b0;
    v4 = *(uint8_t *)(g_14abbf410 + v1);
    if (v4 != 255) {
        v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v4) << 1));
        if (v5 != 0xffff) {
            v6 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                v8 = v5 * *(uint64_u *)(v6 + 8);
                v9 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v1) + ((uint64_t)v4 << 3));
                return VCALL(v9, 2)(v9, a1, v7 + v8, v8);
            }
        }
    }
    return v3;
}

struct class_1462e3fe0 *class_1462e3fe0__deleting_dtor(struct class_1462e3fe0 *self, uint32_t a2)
{
    struct s_1451f2c80_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1462e3fe0 *)(self))->dtor();
    if (a2 == 0) {
        return self;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec938));
    v2 = ((uint64_t)self - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, self);
    }
    return self;
}

void class_1462e3fe0::dtor()
{
    this->vt = ((struct class_1462e3fe0_vtbl *)((void *)&g_1462e3fe0));
    sub_1451f2d90(this);
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->dtor(); return;
}

void sub_1451f2d90(struct class_1462e3fe0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    struct s_1451f2d90_32 *v2;
    void *v4, *v6;
    struct s_1451f2d90_33 *v8;

    if (*(uint8_t *)&g_1498f14c8 != 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0xb4_32 & 0x3e) != 46), 1)) {
        sub_14501d2b0(((struct s_1400016d0_33 *)(a1))); return;
    }
    v1 = a1->f0xd0_32;
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec948));
    v3 = (uint16_t)v1;
    if (v2->f0xc_32 <= v3) {
        sub_14501d2b0(((struct s_1400016d0_33 *)(a1))); return;
    }
    v4 = (void *)v2->f0x0_64;
    if (((v4 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(uint16_t)v1 << 2)) & v2->f0x30_32) != 0)) != 0) {
        sub_14501d2b0(((struct s_1400016d0_33 *)(a1))); return;
    }
    v5 = v1 >> 18;
    v6 = ((char *)(v4)) + v2->f0x8_32 * v3;
    if (v5 >= *(uint16_u *)(((char *)(v6)) + 296)) {
        sub_14501d2b0(((struct s_1400016d0_33 *)(a1))); return;
    }
    v7 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + 288) + ((uint64_t)v5 << 2));
    if (v7 == 0x1ffff) {
        sub_14501d2b0(((struct s_1400016d0_33 *)(a1))); return;
    }
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
    if ((~v9 & v8->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
            sub_142742750(((struct s_142742750_0 *)(v6)), v5);
        }
    }
    sub_14501d2b0(((struct s_1400016d0_33 *)(a1))); return;
}

void sub_1451f2e80(void *a1)
{
    uint64_t v1, v4, v6;
    struct s_1451f2e80_32 *v2;
    uint32_t v3, v7, v8, v11;
    struct s_1451f2e80_33 *v5;
    struct s_1451f2e80_34 *v9;
    struct s_1451f2e80_35 *v10;

    if (__builtin_expect(!!(*(uint16_u *)&g_14909a2e8 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_1451f2e80_32 *)(*(ptr_u *)(*(uint64_u *)&g_14909a2e0 + (v1 << 3))));
        v3 = v2->f0x78_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 1)) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v8 = v5->f0x30_32;
                v6 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v8) ^ v8)) != 0 ? 0 : v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64;
            }
        } else {
            v6 = 0;
        }
        if (v6 == (uint64_t)a1) {
            v9 = (struct s_1451f2e80_34 *)v2->f0x70_64;
            if (v9->f0x1b4_32 != 1) {
                v10 = (struct s_1451f2e80_35 *)v9->f0x1a8_64;
                if (v10->f0x0_32 != 0) {
                    v11 = atomic_add32((uint64_t)v10, 0x80000000);
                    if (v11 != 0) {
                        sub_1401784d0(((void *)(v10->f0x8_64)));
                    }
                    v10->f0x0_32 = 0;
                }
            }
        }
        v1 = v1 + 1;
        if (v1 >= *(uint16_u *)&g_14909a2e8) break;
    }
    return;
}

struct s_1451f2f80_16 *sub_1451f2f80(struct s_1451f2f80_0 *a1)
{
    struct s_1451f2f80_32 *v1;
    struct s_1451f2f80_16 *v2;
    uint32_t v3, v4, v11;
    uint16_t v5;
    struct s_1451f2f80_33 *v6;
    int32_t v7;
    uint64_t v8, v9, v10;
    uint16_t local_42;

    v1 = (struct s_1451f2f80_32 *)sub_144ed8740(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (struct s_1451f2f80_16 *)a1->f0x20_64;
        if (__builtin_expect(!!(v2 == NULL || (v2->f0x9b_8 & 4) == 0), 0)) {
            return v2;
        }
        return ((struct class_1463e5de0 *)(sub_14033a070(((struct s_1400016d0_33 *)(a1)), 1)));
    }
    if (__builtin_expect(!!((v1->f0x5c_8 & 4) != 0), 0)) {
        sub_14033a260(a1);
    }
    v3 = v1->f0x54_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_145310650(v1, &local_42, v4);
            v5 = local_42;
            if (v5 > 2047) goto continue_b12;
            sub_1403375f0(v5);
            if (a1->f0x30_8 != 2) goto continue_b12;
            v6 = (struct s_1451f2f80_33 *)sub_144f1bf10(a1->f0x9c_32);
            if (v6 == NULL) goto continue_b12;
            v7 = v6->f0x24_32;
            if (v7 < 1) goto continue_b12;
            v8 = v6->f0x30_64;
            if (v8 == 0) goto continue_b12;
            v9 = (uint64_t)(uint32_t)v7 * 192 - 192;
            v10 = 0;
            for (;;) {
                if (v8 != 0) {
                    sub_1403390a0(((struct s_1401f6780_50 *)(v8 + v10)));
                }
                if (v9 == v10) break;
                v8 = v6->f0x30_64;
                v10 = v10 + 192;
            }
        continue_b12:
            v11 = v4 + 1;
            v4 = v11;
        } while (v4 != v3);
        sub_140337500(v1);
    } else if (sub_140a96700(*(uint64_u *)(a1->f0x20_64 + 96)) != 0) {
        sub_143a92150(a1);
    }
    v2 = (struct s_1451f2f80_16 *)a1->f0x20_64;
    if (v2 == NULL || (v2->f0x9b_8 & 4) == 0) {
        return v2;
    }
    return ((struct class_1463e5de0 *)(sub_14033a070(((struct s_1400016d0_33 *)(a1)), 1)));
}

void class_14659d5d0::ctor_2()
{
    int64_t v1;
    struct s_1451f32f0_0 *v2;
    struct s_1451f30c0_32 *v3;
    uint32_t v4, v5, v7, v8, v10, v13, v21;
    uint64_t v6, v9, v11, v15, v16, v19, v20, v23, v24, v27, v28;
    bool v12;
    void *v14, *v17, *v18, *v22, *v25, *v26;

    this->vt = ((struct class_14659d5d0_vtbl *)((void *)&g_14659d5d0));
    if ((int32_t)this->f0x14_32 >= 1) {
        v1 = 0;
        do {
            v2 = ((struct s_1451f32f0_0 *)(*(ptr_u *)(this->f0x18_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b6;
            sub_1451f32f0(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v3->f0x20_64;
            v7 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v9 = v7 & 0x1ffff;
            v10 = v7 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0x1ffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v9) + 0x100000000);
                v12 = v6 == v11;
                if (v6 != v11) {
                    v6 = v12 ? v6 : v11;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b6:
            v1 = v1 + 1;
        } while (v1 < (int32_t)this->f0x14_32);
    }
    v13 = this->f0x24_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (void *)this->f0x28_64;
        v15 = (uint64_t)v13 << 4;
        v16 = 0;
        for (;;) {
            v17 = ((char *)(v14)) + v16;
            *(uint32_u *)(((char *)(v17)) + 4) = 0;
            v18 = ((char *)(v17)) + 8;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)v17 = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 16;
            if (v15 == v16) break;
        }
    }
    this->f0x24_32 = 0;
    this->f0x34_32 = 0;
    v20 = this->f0x38_64;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        sub_144d9c130(v20);
        v21 = this->f0x24_32;
        this->f0x30_32 = 0;
        this->f0x38_64 = 0;
        v22 = (void *)this->f0x28_64;
        if (v21 != 0) {
            v23 = (uint64_t)v21 << 4;
            v24 = 0;
            for (;;) {
                v25 = ((char *)(v22)) + v24;
                *(uint32_u *)(((char *)(v25)) + 4) = 0;
                v26 = ((char *)(v25)) + 8;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)v25 = 0;
                *(uint64_u *)v26 = 0;
                v24 = v24 + 16;
                if (v23 == v24) break;
            }
            v22 = (void *)this->f0x28_64;
        }
    } else {
        this->f0x30_32 = 0;
        v22 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v28 = this->f0x18_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void sub_1451f32f0(struct s_1451f32f0_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7, v8;

    sub_14524a940(a1);
    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 52) = 0;
            v6 = ((char *)(v5)) + 56;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 48) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 64;
        } while (v3 != v4);
        v1 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v8 = a1->f0x20_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}

void sub_1451f33a0(void)
{
    uint32_t v1, v5, v10, v14, v18, v22;
    void *v2, *v6, *v11, *v15, *v19, *v23;
    uint64_t v3, v4, v7, v8, v12, v13, v16, v17, v20, v21, v24, v25;
    struct s_1451f33a0_32 *v9;
    struct s_1451f33a0_33 *v26;

    v1 = *(uint32_u *)&g_1477d9074;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1477d9078;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        sub_1451f34f0(((void *)(*(uint64_u *)(((char *)(v2)) + v4))));
        v4 = v4 + 8;
    } while (v3 != v4);
    v5 = *(uint32_u *)&g_1477d9074;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_1477d9078;
    v7 = (uint64_t)v5 << 3;
    v8 = 0;
    do {
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
        if (__builtin_expect(!!((v9->f0xb2_8 & 0x40) != 0), 0)) {
            sub_140d106e0(v9);
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    v10 = *(uint32_u *)&g_1477d9074;
    if (v10 == 0) {
        return;
    }
    v11 = *(ptr_u *)&g_1477d9078;
    v12 = (uint64_t)v10 << 3;
    v13 = 0;
    do {
        sub_140337760(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + v13))));
        v13 = v13 + 8;
    } while (v12 != v13);
    v14 = *(uint32_u *)&g_1477d9074;
    if (v14 == 0) {
        return;
    }
    v15 = *(ptr_u *)&g_1477d9078;
    v16 = (uint64_t)v14 << 3;
    v17 = 0;
    do {
        sub_1451f2580(((struct class_1466c7160 *)(*(uint64_u *)(((char *)(v15)) + v17))));
        v17 = v17 + 8;
    } while (v16 != v17);
    v18 = *(uint32_u *)&g_1477d9074;
    if (v18 == 0) {
        return;
    }
    v19 = *(ptr_u *)&g_1477d9078;
    v20 = (uint64_t)v18 << 3;
    v21 = 0;
    do {
        sub_1451f3530(((struct class_1462e6510 *)(*(uint64_u *)(((char *)(v19)) + v21))));
        v21 = v21 + 8;
    } while (v20 != v21);
    v22 = *(uint32_u *)&g_1477d9074;
    if (v22 == 0) {
        return;
    }
    v23 = *(ptr_u *)&g_1477d9078;
    v24 = (uint64_t)v22 << 3;
    v25 = 0;
    do {
        v26 = ((struct s_1451f33a0_33 *)(*(ptr_u *)(((char *)(v23)) + v25)));
        if (__builtin_expect(!!((v26->f0x31_8 & 8) != 0), 0)) {
            sub_1456b2e80(*(uint32_u *)(v26->f0x20_64 + 92), 1);
            v26->f0x31_8 = v26->f0x31_8 & 0xf7;
        }
        v25 = v25 + 8;
    } while (v24 != v25);
    return;
}

void sub_1451f34f0(void *a1)
{
    void *v1;
    struct s_1403399e0_0 *v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_1403399e0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_14a94b9d4);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1403399e0(v2, a1); return;
    }
    return;
}

void sub_1451f3530(struct s_1451f3530_0 *a1)
{
    struct s_1451f3530_32 *v1;
    uint64_t v2;
    uint8_t v3, v6, v8, v9, v10;
    struct s_1451f3530_33 *v4;
    uint16_t v5;
    struct s_1451f3530_35 *v7;
    struct s_1451f3530_34 *v11;

    v1 = (struct s_1451f3530_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = ((uint64_t)(sub_144e525d0(a1->f0x9c_32)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_14015bd30(((struct s_14015bd30_0 *)(v2 + 16)), 1);
    }
    v3 = v1->f0x155_8;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1)   == 0) {
        v4 = (struct s_1451f3530_33 *)v1->f0x8_64;
        v5 = v4->f0x3a_16;
        VCALL(v1, 0)(v1, 1);
        if (__builtin_expect(!!(v5 != 1), 0)) {
            ((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_1403390d0(v4);
        }
    } else if ((v1->f0x1b9_8 & 0x10) != 0) {
        if (a1->f0x30_8 != 4 || (a1->f0x101_8 & 0x40) == 0) {
            if (v3 != 13) {
                sub_1451f36e0(v1, 0);
            }
            v6 = v1->f0x154_8;
            if ((v6 & 1) != 0) {
                v1->f0x48_64 = 0;
                v1->f0x154_8 = v6 & 0xfe;
            }
            v7 = (struct s_1451f3530_35 *)v1->f0x170_64;
            if (v7 != NULL) {
                v8 = v7->f0x518_8;
                if ((v8 & 1) == 0) {
                    v7->f0x518_8 = v8 | 1;
                    sub_145022920(v7, 1);
                    *(uint32_u *)&g_149251cf4 = 1;
                }
            }
        }
    } else {
        if (v3 != 13) {
            sub_1451f36e0(v1, 0);
        }
        v9 = v1->f0x154_8;
        v10 = v9 | 0x10;
        v1->f0x154_8 = v10;
        if ((v9 & 1) != 0) {
            v1->f0x48_64 = 0;
            v1->f0x154_8 = v10 & 0xfe;
        }
        VCALL(v1, 137)(v1, 0);
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1461b0c70 *)((struct class_1461b0c70 *)a1))->vf5();
    if ((a1->f0xb0_8 & 0x10) != 0) {
        VCALL(a1, 93)(a1); return;
    }
    v11 = (struct s_1451f3530_34 *)a1->f0x20_64;
    if ((v11->f0x84_8 & 0x27) == 34) {
        sub_140337bd0(v11); return;
    }
    return;
}

void sub_1451f36e0(struct s_1451f36e0_0 *a1, uint8_t a2)
{
    struct s_1438e1610_1 *v1;
    struct s_1403390d0_1 *v2;

    if (__builtin_expect(!!(a1->f0x155_8 == 13), 1)) {
        return;
    }
    if (a2 != 0) {
        if ((a1->f0x154_8 & 1) != 0) {
            v1 = (struct s_1438e1610_1 *)a1->f0x48_64;
            if (v1 != NULL && (a1->f0x1b9_8 & 8) == 0) {
                sub_140337a70(a1, ((struct class_146622850 *)(((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_140338190(v1))));
                sub_1451f3820(((struct class_146622850 *)(a1->f0x8_64)), 1); return;
            }
        }
    } else if ((a1->f0x1b9_8 & 8) != 0) {
        v2 = (struct s_1403390d0_1 *)a1->f0x8_64;
        if (v2 != NULL) {
            sub_140337a70(a1, 0);
            ((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_1403390d0(v2); return;
        }
    }
    return;
}

struct s_1451f3770_16 *sub_1451f3770(struct s_1451f3770_0 *a1, struct s_1451f37e0_1 *a2, uint8_t a3)
{
    struct s_1451f3770_16 *v1;

    if (*(uint64_u *)&g_149dd7ab0 != 0) {
        sub_1451f37d0(a1);
    }
    sub_1451f37e0(a1, a2, a3);
    v1 = (struct s_1451f3770_16 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x95_8 = 1;
    }
    a1->f0x40_64 = 0;
    return v1;
}

void sub_1451f37d0(void *a1)
{
    sub_1451f3840(((uint64_t)(a1))); return;
}

void sub_1451f37e0(struct s_1451f37e0_0 *a1, struct s_1451f37e0_1 *a2, uint8_t a3)
{
    uint16_t v1;
    struct s_1451f37e0_1 *v2;

    if (a2 != NULL) {
        v1 = atomic_add16((uint64_t)&a2->f0x3a_16, 1);
    }
    v2 = (struct s_1451f37e0_1 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_1451f3820(v2, a3);
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

void sub_1451f3820(struct s_1451f3820_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2;

    v1 = atomic_add16((uint64_t)&a1->f0x3a_16, 0xffff);
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    if ((uint8_t)a2 == 0) {
        VTCALL(v2, 1)(a1, a2); return;
    }
    VTCALL(v2, 0)(a1, 1); return;
}

void sub_1451f3840(uint64_t a1)
{
    uint64_t v1;
    struct s_1451f3840_32 *v2;
    struct s_1451f3840_33 *v3;
    struct s_1451f3840_34 *v4;
    uint32_t v5;

    if (__builtin_expect(!!(*(uint16_u *)&g_14909a2e8 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_1451f3840_32 *)(*(ptr_u *)(*(uint64_u *)&g_14909a2e0 + (v1 << 3))));
        if (__builtin_expect(!!(v2->f0x80_64 == a1), 0)) {
            v3 = (struct s_1451f3840_33 *)v2->f0x70_64;
            if (v3->f0x1b4_32 != 1) {
                v4 = (struct s_1451f3840_34 *)v3->f0x1a8_64;
                if (v4->f0x0_32 != 0) {
                    v5 = atomic_add32((uint64_t)v4, 0x80000000);
                    if (v5 != 0) {
                        sub_1401784d0(((void *)(v4->f0x8_64)));
                    }
                    v4->f0x0_32 = 0;
                }
            }
        }
        v1 = v1 + 1;
        if (v1 >= *(uint16_u *)&g_14909a2e8) break;
    }
    return;
}

void class_14651ccc0::dtor()
{
    this->vt = ((struct class_14651ccc0_vtbl *)((void *)&g_14651ccc0));
    if (*(uint64_u *)&g_149dd7aa8 != 0) {
        sub_1451f37d0(this);
    }
    sub_1451f37e0(((struct s_14002cd70_0 *)(this)), 0, 1); return;
}

void sub_1451f3900(void)
{
    uint32_t v1, v7, v12, v18, v19, v23;
    void *v2, *v5, *v8, *v13, *v16, *v20, *v24;
    uint64_t v3, v4, v9, v10, v14, v15, v21, v22, v25, v26;
    struct s_1451f3900_32 *v6;
    struct s_1451f3900_33 *v11;
    struct s_1451f3900_35 *v17;
    struct s_1451f3900_36 *v27;

    v1 = *(uint32_u *)&g_1477dcf14;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1477dcf18;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = (void *)sub_144e3bfa0(((void *)(*(uint64_u *)(((char *)(v2)) + v4))));
        v6 = (struct s_1451f3900_32 *)sub_144e8f430(v5, *(uint32_u *)&g_14aae383c);
        if (v6 == NULL) goto continue_b3;
        if (VCALL(&v6->f0x8_64, 7)(((char *)((void *)v6)) + 8)   != 0) {
            __trap("bp");
        }
    continue_b3:
        v4 = v4 + 8;
    } while (v3 != v4);
    v7 = *(uint32_u *)&g_1477dcf14;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&g_1477dcf18;
    v9 = (uint64_t)v7 << 3;
    v10 = 0;
    do {
        v11 = ((struct s_1451f3900_33 *)(*(ptr_u *)(((char *)(v8)) + v10)));
        if (__builtin_expect(!!((v11->f0xee_8 & 0x40) != 0), 0)) {
            VCALL(v11, 102)(v11, 1);
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    v12 = *(uint32_u *)&g_1477dcf14;
    if (v12 == 0) {
        return;
    }
    v13 = *(ptr_u *)&g_1477dcf18;
    v14 = (uint64_t)v12 << 3;
    v15 = 0;
    do {
        v16 = (void *)(*(uint64_u *)(((char *)(v13)) + v15) + 216);
        v17 = ((struct s_140151c50_32 *)(*(ptr_u *)v16));
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v18 = *(uint32_u *)&g_14abbef44;
            v17->f0xce_8 = v17->f0xce_8 & 0xfd;
            v17->f0x4_32 = v18;
            sub_140993af0(v16, 0);
        }
        v15 = v15 + 8;
    } while (v14 != v15);
    v19 = *(uint32_u *)&g_1477dcf14;
    if (v19 == 0) {
        return;
    }
    v20 = *(ptr_u *)&g_1477dcf18;
    v21 = (uint64_t)v19 << 3;
    v22 = 0;
    do {
        sub_145269dd0(((struct class_1462e6510 *)(*(uint64_u *)(((char *)(v20)) + v22))), 255);
        v22 = v22 + 8;
    } while (v21 != v22);
    v23 = *(uint32_u *)&g_1477dcf14;
    if (v23 == 0) {
        return;
    }
    v24 = *(ptr_u *)&g_1477dcf18;
    v25 = (uint64_t)v23 << 3;
    v26 = 0;
    do {
        v27 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v24)) + v26)));
        if (v27->f0x30_8 != 2) {
            sub_1451f3a70(v27);
        }
        v26 = v26 + 8;
    } while (v25 != v26);
    return;
}
