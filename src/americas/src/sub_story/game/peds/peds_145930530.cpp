#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145930530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/network/network_140d5f820.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148b50.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417b8500.h"
#include "americas/src/sub_story/game/peds/peds_141921c50.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419a99e0.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/animation/animation_141a1af70.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/peds/peds_141c41840.h"
#include "americas/src/sub_story/game/peds/peds_141c41a80.h"
#include "americas/src/sub_story/game/peds/peds_141c41ab0.h"
#include "americas/src/sub_story/game/peds/peds_141c41ae0.h"
#include "americas/src/sub_story/game/peds/peds_141c41b20.h"
#include "americas/src/sub_story/game/peds/peds_141c41ce0.h"
#include "americas/src/sub_story/game/peds/peds_141c41f40.h"
#include "americas/src/sub_story/game/peds/peds_141c42110.h"
#include "americas/src/sub_story/game/peds/peds_141c42620.h"
#include "americas/src/sub_story/game/peds/peds_141c42dc0.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c0a90.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ee0.h"
#include "americas/src/sub_story/game/peds/peds_1430c0f00.h"
#include "americas/src/sub_story/game/peds/peds_1430c0f20.h"
#include "americas/src/sub_story/game/peds/peds_1430c0f40.h"
#include "americas/src/sub_story/game/peds/peds_1430c0f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c0f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c0f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c0fa0.h"
#include "americas/src/sub_story/game/peds/peds_1430c0fb0.h"
#include "americas/src/sub_story/game/peds/peds_1430c0fd0.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c32d0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/animation/animation_1455411a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458f6080.h"
#include "americas/src/sub_story/game/animation/animation_145937370.h"
#include "americas/src/sub_story/game/peds/peds_1459890c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae1c0.h"
#include "americas/src/sub_story/game/audio/audio_1459d3530.h"
#include "americas/src/sub_story/game/peds/peds_145a724e0.h"
#include "americas/src/sub_story/game/scene/scene_145bd6440.h"

void sub_145930530(struct class_1466503a0 *a1)
{
    uint64_t v1, v10;
    uint32_t v2, v9;
    struct s_145930530_33 *v3;
    float v4;
    struct s_145930530_34 *v5, *v7, *v11;
    uint8_t v6, v8;
    struct s_145930530_36 *v12;
    uint8_t local_68[44];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_145930530_33 *)sub_141c41ab0(v2);
    sub_145930770(((struct s_140f00f50_32 *)(sub_144eda700(v2))), a1);
    a1->f0xb96_8 = (a1->f0xb96_8 & 0xf3) | 8;
    v4 = f32_max_x86(v3->f0x190_f32, 0.0f);
    a1->f0x9a4_f32 = v4;
    a1->f0x9a0_f32 = v4;
    sub_1455411a0(((char *)((void *)a1)) + 2368, 0);
    sub_145930850(a1);
    v5 = (struct s_145930530_34 *)v3->f0x0_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        *(uint64_u *)local_68 = v5->f0x40_64;
        *(uint64_u *)&local_68[8] = 0xffffffff;
        *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[32] = 0x3f80000000000000;
        *(uint32_u *)&local_68[40] = 0x2dfcee5f;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
        v6 = (*(uint32_u *)&local_68[16] != (*(uint32_u *)(*(uint64_u *)local_68 + 28) & 0x7fffffff)) << 6;
    }
    a1->f0xb96_8 = (a1->f0xb96_8 & 0xbf) | v6;
    v7 = (struct s_145930530_34 *)v3->f0x0_64;
    if (v7 == NULL) {
        a1->f0xb95_8 = 0;
        v8 = 0;
    } else {
        v9 = a1->f0x9a4_32;
        *(uint64_u *)local_68 = v7->f0x40_64;
        *(uint64_u *)&local_68[8] = 0xffffffff;
        *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_68[24] = 0;
        *(uint32_u *)&local_68[32] = v9;
        *(uint64_u *)&local_68[36] = 0x50d201913f800000;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
        v10 = sub_141c41b20(((struct s_141c41b20_0 *)(local_68)));
        v11 = (struct s_145930530_34 *)v3->f0x0_64;
        a1->f0xb95_8 = v10;
        if (v11 == NULL) {
            v8 = 0;
        } else {
            *(uint64_u *)local_68 = v11->f0x40_64;
            *(uint64_u *)&local_68[8] = 0xffffffff;
            *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_68[24] = 0;
            *(uint64_u *)&local_68[32] = 0x3f80000000000000;
            *(uint32_u *)&local_68[40] = 0x75ca5293;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
            v12 = ((struct s_140057c80_38 *)(*(ptr_u *)local_68));
            v8 = (*(uint32_u *)&local_68[16] != (v12->f0x1c_32 & 0x7fffffff)) << 7;
        }
    }
    a1->f0xb96_8 = (a1->f0xb96_8 & 0x7f) | v8;
    sub_141c42620(a1);
    sub_141c41ae0(a1);
    sub_145930920(a1);
    sub_141c41ce0(a1, *(uint32_u *)v1);
    sub_145930ab0(a1);
    sub_145930f20(a1);
    sub_145930c50(a1);
    sub_141c42110(a1, v3);
    sub_145930970(a1);
    sub_145930760(v3); return;
}

void sub_145930760(struct s_140d5f820_0 *a1)
{
    sub_140d5f820(a1); return;
}

void sub_145930770(struct s_145930770_0 *a1, struct class_1466503a0 *a2)
{
    sub_1459307a0(a2, ((struct s_141148be0_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0xfaa0_32 * 1744 + 0xfac0))); return;
}

void sub_1459307a0(struct class_1466503a0 *a1, struct s_1459307e0_0 *a2)
{
    a1->f0x930_64 = (uint64_t)a2;
    a1->f0xb50_64 = (uint64_t)a2 + 384;
    sub_1454d6430(((char *)((void *)a2)) + 1344, ((struct class_1463ca1c0 *)(a1)));
    sub_1459307e0(a2); return;
}

void sub_1459307e0(struct s_1459307e0_0 *a1)
{
    void *v1, *v2;
    struct s_140c7d290_0 *v3;

    if (__builtin_expect(!!(a1->f0x548_64 != 0), 0)) {
        v1 = (void *)a1->f0x540_64;
        if (v1 != NULL) {
            if (VCALL(v1, 62)(v1)   != 0) {
                v2 = (void *)a1->f0x540_64;
                v3 = (struct s_140c7d290_0 *)a1->f0x548_64;
                sub_140c7d290(v3, ((struct class_146657060 *)(VCALL(v2, 62)(v2)))); return;
            }
        }
    }
    return;
}

void *class_1466503a0::sub_145930840()
{
    return ((char *)((void *)this)) + 560;
}

void sub_145930850(struct class_1466503a0 *a1)
{
    struct s_145930850_32 *v1;
    uint32_t v2;

    v1 = (struct s_145930850_32 *)a1->f0x950_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x3e000000;
    } else {
        v2 = (uint32_t)sub_1459308d0(v1->f0xc8_32);
    }
    a1->f0x99c_32 = v2;
    sub_145930890(a1); return;
}

void sub_145930890(struct s_145930890_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x99c_f32 > 0.125f), 0)) {
        if ((uint8_t)sub_1437b1fb0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            a1->f0x99c_32 = 0x3e000000;
        }
    }
    return;
}

float sub_1459308d0(uint32_t a1)
{
    if ((a1 >> 13) & 1) {
        return 1.0f;
    }
    if ((a1 >> 14) & 1) {
        return 0.5f;
    }
    if ((int16_t)a1 < 0) {
        return 0.25f;
    }
    return *(float_u *)(g_146173768 + ((uint64_t)!((a1 >> 17) & 1) << 2));
}

void sub_145930920(struct class_1466503a0 *a1)
{
    struct s_140747fe0_1 *v1;

    v1 = ((struct class_14667eb80 *)(*(ptr_u *)sub_141c41ab0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != NULL) {
        if (__builtin_expect(!!(a1->f0xaa0_64 == 0), 1)) {
            sub_140747fe0(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 2720)), v1); return;
        }
    }
    return;
}

void sub_145930970(struct class_1466503a0 *a1)
{
    struct s_145930970_32 *v1;
    struct s_145930970_33 *v2;
    struct s_14170f600_0 *v3;
    uint64_t v4;
    struct s_145930970_35 *v5;
    struct s_145930970_36 *v6, *v7;
    struct s_145930970_37 *v8, *v9;
    uint32_t v10, v11;

    v1 = (struct s_145930970_32 *)a1->f0x930_64;
    v2 = (struct s_145930970_33 *)sub_14197e4a0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14170f600_0 *)sub_144eda700(v2->f0x9c_32);
        v4 = sub_14170f600(v3);
        a1->f0xb9d_8 = (a1->f0xb9d_8 & 0xfd) | ((uint8_t)v4 << 1);
    }
    if (a1->f0xb70_64 != 0 || v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f47530(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        return;
    }
    v5 = (struct s_145930970_35 *)sub_141c41a80(v1->f0xf0_32, ((struct s_14002cd70_41 *)(v1->f0x418_64)), 0);
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x51_8 & 3) == 0), 1)) {
        return;
    }
    v6 = (struct s_145930970_36 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v6 == NULL) {
        v7 = (struct s_145930970_36 *)a1->f0xb70_64;
        a1->f0xb70_64 = 0;
    } else {
        sub_1437c09a0(v6);
        v7 = (struct s_145930970_36 *)a1->f0xb70_64;
        if (__builtin_expect(!!(v7 == v6), 0)) {
            v7 = v6;
        } else {
            a1->f0xb70_64 = (uint64_t)v6;
            if (v7 == NULL) goto L_b14;
        }
    }
    sub_1437c09c0(v7);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
    v6 = (struct s_145930970_36 *)a1->f0xb70_64;
L_b14:
    v8 = (struct s_145930970_37 *)a1->f0xb58_64;
    v9 = (struct s_145930970_37 *)v6->f0x0_64;
    if (v9 == v8) {
        return;
    }
    if (v8 != NULL) {
        v10 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
        v9 = (struct s_145930970_37 *)v6->f0x0_64;
    }
    if (v9 != NULL) {
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v6->f0x0_64 = (uint64_t)v8;
    return;
}

void sub_145930ab0(struct class_1466503a0 *a1)
{
    uint64_t v1, v7;
    struct s_145930ab0_34 *v2;
    struct s_145930ab0_37 *v3;
    bool v4;
    void *v5, *v9;
    struct s_144ffb1c0_3 *v6;
    uint8_t v8;
    struct class_1463cb698 *v10;

    if (__builtin_expect(!!(!(*(float_u *)(a1->f0x930_64 + 116) >= 0.0f)), 1)) {
        return;
    }
    if (a1->f0xb28_64 != 0) {
        return;
    }
    if (a1->f0x290_64 != 0) {
        return;
    }
    v1 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_141a1c6d0(*(uint32_u *)v1) == 0) {
        return;
    }
    v2 = (struct s_145930ab0_34 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)v1))));
    if (__builtin_expect(!!(*(uint64_u *)&g_14abbef18 == (uint64_t)v2), 0)) {
        v3 = (struct s_145930ab0_37 *)v2->f0x18_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (int8_t)v3->f0x1_8 > -1;
    } else {
        v4 = (uint8_t)sub_1430c32d0(v2, 15, v2->f0x88_32) == 0;
    }
    if (!v4) {
        return;
    }
    if ((uint8_t)sub_141921c50(((struct s_140a0ad50_0 *)(a1->f0x930_64 + 1360))) == 0) {
        return;
    }
    v5 = *(ptr_u *)(((char *)(sub_144f12500(*(uint32_u *)v1))) + 48);
    v6 = (struct s_144ffb1c0_3 *)sub_144f97130(64);
    if (v6 == NULL) {
        a1->f0xb28_64 = 0;
        v7 = 0x4f2a5621;
        v6 = NULL;
    } else {
        sub_14521d3d0(v6, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(v5) + 136))), 0, 0, 1);
        a1->f0xb28_64 = (uint64_t)v6;
        v7 = 0x4f2a5621;
    }
    sub_1402f0770(((struct class_14633aab0 *)(a1->f0x280_64)), v7, v6);
    v8 = *(uint8_t *)(((char *)(v5)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v8 != 30) {
        v9 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)v8 << 3) + 160);
        if (v9 != NULL) {
            v10 = (struct class_1463cb698 *)sub_144f97130(40);
            ((struct class_146187b70 *)((struct class_146187b70 *)v10))->ctor_14();
            v10->f0x20_64 = (uint64_t)a1;
            v10->vt = ((struct class_1463cb698_vtbl *)((void *)&g_1463cb698));
            a1->f0x290_64 = (uint64_t)v10;
            sub_1403dbdf0(v9, ((struct class_1463b6720 *)(v10)), 0); return;
        }
    }
    return;
}

void sub_145930c50(struct class_1466503a0 *a1)
{
    struct s_145930c50_33 *v1;
    uint64_t v2, v3;
    float v4;
    struct s_145930c50_34 *v5;
    uint128_t v6;

    v1 = (struct s_145930c50_33 *)sub_141c41ab0(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_140210b40(((struct class_14633aab0 *)(a1->f0x280_64)), ((char *)((void *)v1)) + 24, ((void *)(&g_1466d6148)));
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x280_64)), 0xc1e72655, ((struct class_14667eb80 *)(v1->f0x8_64)));
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x280_64)), 0xbc5b1b3d, ((struct class_14667eb80 *)(v1->f0x10_64)));
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x280_64)), 0x91a445d0, ((struct class_14667eb80 *)(v1->f0x0_64)));
    if (__builtin_expect(!!(v1->f0x8_64 != 0), 0)) {
        v2 = (__clobbered_r8 & 0xffffffffffffff00) | ((*(uint8_t *)(v1->f0x20_64 + 187) & 4) >> 2);
    } else {
        v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x4c4685b8, v2);
    if (__builtin_expect(!!(v1->f0x10_64 != 0), 0)) {
        v3 = 0;
    } else {
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v1->f0x20_64 + 187) & 4) == 0);
    }
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x854296df, v3);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x78ea7e2b, v1->f0x10_64 != 0);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x1a23a772, 0);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xfe53cb44, 1.0f);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x29fb503d, v1->f0x194_32);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xf11c4c9b, v1->f0x1e4_32);
    sub_140210930(((struct class_14633aab0 *)(a1->f0x280_64)), 0xa73ac439, (uint8_t)((*(uint32_u *)(v1->f0x20_64 + 176) >> 25) & 1));
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x8c064eba, 0.0);
    v4 = a1->f0x9a4_f32;
    if (__builtin_expect(!!(v4 > 0.0f), 0)) {
        v5 = (struct s_145930c50_34 *)v1->f0x0_64;
        v6 = VCALL(v5, 4)(v5);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x628250d9, insert128(v6, as_u32(as_f32((uint32_t)v6) * v4), 0, 32));
    }
    sub_141c41f40(a1);
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x280_64)), 0x7c31dd2c, 0);
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x280_64)), 0x97f835a5, 0);
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x280_64)), 0x7dfbf70c, 0);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x72838804, 0);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0xf5ef135f, 0);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x89cbaedf, 0);
    sub_140a0d870(((struct class_14633aab0 *)(a1->f0x280_64)), 0x43e133ee, 0);
    sub_140a0d870(((struct class_14633aab0 *)(a1->f0x280_64)), 0x36952806, 0);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x10902e9e, 0.0);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x48de2758, 0.0);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x41159db5, 0.0); return;
}

void sub_145930f20(struct class_1466503a0 *a1)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75,
        v77, v79, v81, v83, v85, v87, v89, v91, v93, v95, v97, v99, v101, v103, v105, v107, v109, v111,
        v113, v115, v117, v119, v121, v123, v125, v127, v129, v131;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76,
        v78, v80, v82, v84, v86, v88, v90, v92, v94, v96, v98, v100, v102, v104, v106, v108, v110, v112,
        v114, v116, v118, v120, v122, v124, v126, v128, v130, v132;
    struct s_145930f20_32 *v133;
    void *v134, *v136, *v137;
    uint8_t v135;
    struct class_1463cb6a8 *v138;
    struct class_1463cb6b8 *v139;
    struct s_145930f20_34 *v140;
    struct class_1463cb6c8 *v141;
    struct class_1463cb6d8 *v142;
    uint8_t local_1260[258];
    uint8_t local_1158[32];
    uint8_t local_1138[32];
    uint8_t local_1118[32];
    uint8_t local_10f8[32];
    uint8_t local_10d8[32];
    uint8_t local_10b8[32];
    uint8_t local_1098[32];
    uint8_t local_1078[32];
    uint8_t local_1058[32];
    uint8_t local_1038[32];
    uint8_t local_1018[32];
    uint8_t local_ff8[32];
    uint8_t local_fd8[32];
    uint8_t local_fb8[32];
    uint8_t local_f98[32];
    uint8_t local_f78[32];
    uint8_t local_f58[32];
    uint8_t local_f38[32];
    uint8_t local_f18[32];
    uint8_t local_ef8[32];
    uint8_t local_ed8[32];
    uint8_t local_eb8[32];
    uint8_t local_e98[32];
    uint8_t local_e78[32];
    uint8_t local_e58[32];
    uint8_t local_e38[32];
    uint8_t local_e18[32];
    uint8_t local_df8[32];
    uint8_t local_dd8[32];
    uint8_t local_db8[32];
    uint8_t local_d98[32];
    uint8_t local_d78[32];
    uint8_t local_d58[32];
    uint8_t local_d38[32];
    uint8_t local_d18[32];
    uint8_t local_cf8[32];
    uint8_t local_cd8[32];
    uint8_t local_cb8[32];
    uint8_t local_c98[32];
    uint8_t local_c78[32];
    uint8_t local_c58[32];
    uint8_t local_c38[32];
    uint8_t local_c18[32];
    uint8_t local_bf8[32];
    uint8_t local_bd8[32];
    uint8_t local_bb8[32];
    uint8_t local_b98[32];
    uint8_t local_b78[32];
    uint8_t local_b58[32];
    uint8_t local_b38[32];
    uint8_t local_b18[32];
    uint8_t local_af8[32];
    uint8_t local_ad8[32];
    uint8_t local_ab8[32];
    uint8_t local_a98[32];
    uint8_t local_a78[32];
    uint8_t local_a58[32];
    uint8_t local_a38[32];
    uint8_t local_a18[32];
    uint8_t local_9f8[32];
    uint8_t local_9d8[32];
    uint8_t local_9b8[32];
    uint8_t local_998[32];
    uint8_t local_978[32];
    uint8_t local_958[32];
    uint8_t local_938[32];
    uint8_t local_918[32];

    __chkstk();
    if ((a1->f0xb9c_8 & 0x40) == 0) {
        sub_145933060(a1);
        a1->f0xb96_8 = a1->f0xb96_8 & 0xfb;
        *(ptr_u *)local_1260 = (void *)sub_1430c0ec0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v1 = *(uint128_u *)local_918;
        v2 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_938[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_938[24] = v2;
        *(uint128_u *)local_938 = v1;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 768)), 0x88b0dc15, local_938, 1);
        a1->f0xb96_8 = a1->f0xb96_8 & 0xfe;
        *(ptr_u *)local_1260 = (void *)sub_1430c0ee0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v3 = *(uint128_u *)local_918;
        v4 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_958[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_958[24] = v4;
        *(uint128_u *)local_958 = v3;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 696)), 0x478983c4, local_958, 1);
        a1->f0xb96_8 = a1->f0xb96_8 & 0xfd;
        *(ptr_u *)local_1260 = (void *)sub_1430c0f00;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v5 = *(uint128_u *)local_918;
        v6 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_978[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_978[24] = v6;
        *(uint128_u *)local_978 = v5;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 720)), 0x62ca195b, local_978, 1);
        a1->f0xb96_8 = a1->f0xb96_8 & 0xef;
        *(ptr_u *)local_1260 = (void *)sub_1430c0f20;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v7 = *(uint128_u *)local_918;
        v8 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_998[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_998[24] = v8;
        *(uint128_u *)local_998 = v7;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 744)), 0x4474ade3, local_998, 1);
        a1->f0xb97_8 = a1->f0xb97_8 & 0xef;
        *(ptr_u *)local_1260 = (void *)sub_1430c0f40;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v9 = *(uint128_u *)local_918;
        v10 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_9b8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_9b8[24] = v10;
        *(uint128_u *)local_9b8 = v9;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 792)), 0x550a14cf, local_9b8, 1);
        a1->f0xb9a_8 = a1->f0xb9a_8 & 0x7f;
        *(ptr_u *)local_1260 = (void *)sub_1430c0f60;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v11 = *(uint128_u *)local_918;
        v12 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_9d8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_9d8[24] = v12;
        *(uint128_u *)local_9d8 = v11;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)), 0x15dbed80, local_9d8, 1);
        a1->f0xb9b_8 = a1->f0xb9b_8 & 0xfd;
        *(ptr_u *)local_1260 = (void *)sub_1430c0f80;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v13 = *(uint128_u *)local_918;
        v14 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_9f8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_9f8[24] = v14;
        *(uint128_u *)local_9f8 = v13;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 912)), 0x303a0ba8, local_9f8, 1);
        a1->f0xb9b_8 = a1->f0xb9b_8 & 0xfb;
        *(ptr_u *)local_1260 = (void *)sub_1430c0f90;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v15 = *(uint128_u *)local_918;
        v16 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_a18[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_a18[24] = v16;
        *(uint128_u *)local_a18 = v15;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 960)), 0xb671d141, local_a18, 1);
        a1->f0xb9b_8 = a1->f0xb9b_8 & 0xf7;
        *(ptr_u *)local_1260 = (void *)sub_1430c0fa0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v17 = *(uint128_u *)local_918;
        v18 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_a38[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_a38[24] = v18;
        *(uint128_u *)local_a38 = v17;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 936)), 0x2ba956f4, local_a38, 1);
        a1->f0xb97_8 = a1->f0xb97_8 & 0xdf;
        *(ptr_u *)local_1260 = (void *)sub_1430c0fb0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v19 = *(uint128_u *)local_918;
        v20 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_a58[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_a58[24] = v20;
        *(uint128_u *)local_a58 = v19;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)), 0xd86f0771, local_a58, 1);
        a1->f0xb97_8 = a1->f0xb97_8 & 0xbf;
        *(ptr_u *)local_1260 = (void *)sub_1430c0fd0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v21 = *(uint128_u *)local_918;
        v22 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_a78[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_a78[24] = v22;
        *(uint128_u *)local_a78 = v21;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 864)), 0xbed04908, local_a78, 1);
        *(ptr_u *)local_1260 = (void *)sub_1430c0ff0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v23 = *(uint128_u *)local_918;
        v24 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_a98[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_a98[24] = v24;
        *(uint128_u *)local_a98 = v23;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 888)), 0x44faf068, local_a98, 1);
        a1->f0xb97_8 = a1->f0xb97_8 & 0x7f;
        *(ptr_u *)local_1260 = (void *)sub_1430c1020;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v25 = *(uint128_u *)local_918;
        v26 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_ab8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_ab8[24] = v26;
        *(uint128_u *)local_ab8 = v25;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 984)), 0x52621f83, local_ab8, 1, 0);
        a1->f0xb98_8 = a1->f0xb98_8 & 0xfe;
        *(ptr_u *)local_1260 = (void *)sub_1430c1030;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v27 = *(uint128_u *)local_918;
        v28 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_ad8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_ad8[24] = v28;
        *(uint128_u *)local_ad8 = v27;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1008)), 0x9b35027c, local_ad8, 1, 0);
        a1->f0xb98_8 = a1->f0xb98_8 & 0xfd;
        *(ptr_u *)local_1260 = (void *)sub_1430c1040;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v29 = *(uint128_u *)local_918;
        v30 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_af8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_af8[24] = v30;
        *(uint128_u *)local_af8 = v29;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1032)), 0xb5cfc311, local_af8, 1, 0);
        a1->f0xb98_8 = a1->f0xb98_8 & 0xfb;
        *(ptr_u *)local_1260 = (void *)sub_1430c1050;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v31 = *(uint128_u *)local_918;
        v32 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_b18[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_b18[24] = v32;
        *(uint128_u *)local_b18 = v31;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1056)), 0x2af63cd, local_b18, 1, 0);
        a1->f0xb98_8 = a1->f0xb98_8 & 0xf7;
        *(ptr_u *)local_1260 = (void *)sub_1403be720;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v33 = *(uint128_u *)local_918;
        v34 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_b38[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_b38[24] = v34;
        *(uint128_u *)local_b38 = v33;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2184)), 0x7d508457, local_b38, 1, 0);
        a1->f0xb98_8 = a1->f0xb98_8 & 0x7f;
        *(ptr_u *)local_1260 = (void *)sub_1430c1060;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v35 = *(uint128_u *)local_918;
        v36 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_b58[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_b58[24] = v36;
        *(uint128_u *)local_b58 = v35;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1080)), 0x577687c7, local_b58, 1, 0);
        a1->f0xb99_8 = a1->f0xb99_8 & 0xbf;
        *(ptr_u *)local_1260 = (void *)sub_1430c1070;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v37 = *(uint128_u *)local_918;
        v38 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_b78[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_b78[24] = v38;
        *(uint128_u *)local_b78 = v37;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1104)), 0x1d52ef13, local_b78, 1, 0);
        a1->f0xb99_8 = a1->f0xb99_8 & 0x7f;
        *(ptr_u *)local_1260 = (void *)sub_1430c1080;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v39 = *(uint128_u *)local_918;
        v40 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_b98[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_b98[24] = v40;
        *(uint128_u *)local_b98 = v39;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1128)), 0x95955f82, local_b98, 1, 0);
        a1->f0xb99_8 = a1->f0xb99_8 & 0x7f;
        *(ptr_u *)local_1260 = (void *)sub_1430c1080;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v41 = *(uint128_u *)local_918;
        v42 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_bb8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_bb8[24] = v42;
        *(uint128_u *)local_bb8 = v41;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1152)), 0x47d3ac99, local_bb8, 1, 0);
        a1->f0xb9a_8 = a1->f0xb9a_8 & 0xfe;
        *(ptr_u *)local_1260 = (void *)sub_1430c1090;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v43 = *(uint128_u *)local_918;
        v44 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_bd8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_bd8[24] = v44;
        *(uint128_u *)local_bd8 = v43;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1176)), 0x8d9a02ab, local_bd8, 1, 0);
        a1->f0xb9a_8 = a1->f0xb9a_8 & 0xf7;
        *(ptr_u *)local_1260 = (void *)sub_1430c10a0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v45 = *(uint128_u *)local_918;
        v46 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_bf8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_bf8[24] = v46;
        *(uint128_u *)local_bf8 = v45;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1200)), 0x1465fb01, local_bf8, 1, 0);
        a1->f0xb9a_8 = a1->f0xb9a_8 & 0xdf;
        *(ptr_u *)local_1260 = (void *)sub_1430c10b0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v47 = *(uint128_u *)local_918;
        v48 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_c18[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_c18[24] = v48;
        *(uint128_u *)local_c18 = v47;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1224)), 0x38e3200c, local_c18, 1, 0);
        a1->f0xb98_8 = a1->f0xb98_8 & 0xdf;
        *(ptr_u *)local_1260 = (void *)sub_1430c10c0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v49 = *(uint128_u *)local_918;
        v50 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_c38[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_c38[24] = v50;
        *(uint128_u *)local_c38 = v49;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1320)), 0x9196c06f, local_c38, 1, 0);
        a1->f0xb99_8 = a1->f0xb99_8 & 0xdf;
        *(ptr_u *)local_1260 = (void *)sub_1430c10e0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v51 = *(uint128_u *)local_918;
        v52 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_c58[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_c58[24] = v52;
        *(uint128_u *)local_c58 = v51;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1344)), 0xab665f6e, local_c58, 1, 0);
        a1->f0xb9a_8 = a1->f0xb9a_8 & 0xef;
        *(ptr_u *)local_1260 = (void *)sub_1430c1100;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v53 = *(uint128_u *)local_918;
        v54 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_c78[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_c78[24] = v54;
        *(uint128_u *)local_c78 = v53;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1368)), 0xf9e0ed19, local_c78, 1, 0);
        a1->f0xb9b_8 = a1->f0xb9b_8 & 0xfe;
        *(ptr_u *)local_1260 = (void *)sub_1430c1120;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v55 = *(uint128_u *)local_918;
        v56 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_c98[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_c98[24] = v56;
        *(uint128_u *)local_c98 = v55;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1392)), 0xb009aa47, local_c98, 1, 0);
        a1->f0xb99_8 = a1->f0xb99_8 & 0xfe;
        *(ptr_u *)local_1260 = (void *)sub_1430c1140;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v57 = *(uint128_u *)local_918;
        v58 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_cb8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_cb8[24] = v58;
        *(uint128_u *)local_cb8 = v57;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1416)), 0xc38bdab2, local_cb8, 1, 0);
        a1->f0xb9a_8 = a1->f0xb9a_8 & 0xfd;
        *(ptr_u *)local_1260 = (void *)sub_1430c1160;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v59 = *(uint128_u *)local_918;
        v60 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_cd8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_cd8[24] = v60;
        *(uint128_u *)local_cd8 = v59;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1296)), 0x1e14ed28, local_cd8, 1, 0);
        a1->f0xb9b_8 = a1->f0xb9b_8 & 0xdf;
        *(ptr_u *)local_1260 = (void *)sub_1430c1170;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v61 = *(uint128_u *)local_918;
        v62 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_cf8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_cf8[24] = v62;
        *(uint128_u *)local_cf8 = v61;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1248)), 0x89f590f3, local_cf8, 1, 0);
        a1->f0xb9b_8 = a1->f0xb9b_8 & 0xbf;
        *(ptr_u *)local_1260 = (void *)sub_1430c1180;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v63 = *(uint128_u *)local_918;
        v64 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_d18[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_d18[24] = v64;
        *(uint128_u *)local_d18 = v63;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1272)), 0xbace2cfa, local_d18, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c1190;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v65 = *(uint128_u *)local_918;
        v66 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_d38[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_d38[24] = v66;
        *(uint128_u *)local_d38 = v65;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1968)), 0x9a1559b8, local_d38, 0, 0);
        *(ptr_u *)local_1260 = (void *)sub_1459890c0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v67 = *(uint128_u *)local_918;
        v68 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_d58[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_d58[24] = v68;
        *(uint128_u *)local_d58 = v67;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1560)), 0xfe8e637, local_d58, 0, 0);
        *(ptr_u *)local_1260 = (void *)sub_145bd6440;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v69 = *(uint128_u *)local_918;
        v70 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_d78[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_d78[24] = v70;
        *(uint128_u *)local_d78 = v69;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1464)), 0xe34a0cb0, local_d78, 0, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c11a0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v71 = *(uint128_u *)local_918;
        v72 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_d98[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_d98[24] = v72;
        *(uint128_u *)local_d98 = v71;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1704)), 0x7409b178, local_d98, 0, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c11b0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v73 = *(uint128_u *)local_918;
        v74 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_db8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_db8[24] = v74;
        *(uint128_u *)local_db8 = v73;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1752)), 0x5c882ce1, local_db8, 0, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c11d0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v75 = *(uint128_u *)local_918;
        v76 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_dd8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_dd8[24] = v76;
        *(uint128_u *)local_dd8 = v75;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1872)), 0x50d20191, local_dd8, 0, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c11e0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v77 = *(uint128_u *)local_918;
        v78 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_df8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_df8[24] = v78;
        *(uint128_u *)local_df8 = v77;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1920)), 0xf2651a47, local_df8, 0, 0);
        *(ptr_u *)local_1260 = (void *)sub_14309b500;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v79 = *(uint128_u *)local_918;
        v80 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_e18[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_e18[24] = v80;
        *(uint128_u *)local_e18 = v79;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2256)), 0xfcfd1a04, local_e18, 0, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c11f0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v81 = *(uint128_u *)local_918;
        v82 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_e38[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_e38[24] = v82;
        *(uint128_u *)local_e38 = v81;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1656)), 0xb39084c8, local_e38, 0, 0);
        *(ptr_u *)local_1260 = (void *)sub_1459d3530;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v83 = *(uint128_u *)local_918;
        v84 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_e58[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_e58[24] = v84;
        *(uint128_u *)local_e58 = v83;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1440)), 0xe8703510, local_e58, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c1200;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v85 = *(uint128_u *)local_918;
        v86 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_e78[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_e78[24] = v86;
        *(uint128_u *)local_e78 = v85;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1632)), 0x791fa6b3, local_e78, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c1210;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v87 = *(uint128_u *)local_918;
        v88 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_e98[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_e98[24] = v88;
        *(uint128_u *)local_e98 = v87;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1680)), 0xe912bf6e, local_e98, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c1240;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v89 = *(uint128_u *)local_918;
        v90 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_eb8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_eb8[24] = v90;
        *(uint128_u *)local_eb8 = v89;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1728)), 0xbd387fe4, local_eb8, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c1250;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v91 = *(uint128_u *)local_918;
        v92 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_ed8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_ed8[24] = v92;
        *(uint128_u *)local_ed8 = v91;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1776)), 0xa66bd9e2, local_ed8, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c1260;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v93 = *(uint128_u *)local_918;
        v94 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_ef8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_ef8[24] = v94;
        *(uint128_u *)local_ef8 = v93;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1896)), 0x52fb0c89, local_ef8, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c1270;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v95 = *(uint128_u *)local_918;
        v96 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_f18[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_f18[24] = v96;
        *(uint128_u *)local_f18 = v95;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1944)), 0x9312d206, local_f18, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c1280;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v97 = *(uint128_u *)local_918;
        v98 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_f38[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_f38[24] = v98;
        *(uint128_u *)local_f38 = v97;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1992)), 0x2a2a9556, local_f38, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c1290;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v99 = *(uint128_u *)local_918;
        v100 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_f58[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_f58[24] = v100;
        *(uint128_u *)local_f58 = v99;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2016)), 0xd30a036b, local_f58, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c12a0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v101 = *(uint128_u *)local_918;
        v102 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_f78[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_f78[24] = v102;
        *(uint128_u *)local_f78 = v101;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2136)), 0xc1e9c6e6, local_f78, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_145937370;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v103 = *(uint128_u *)local_918;
        v104 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_f98[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_f98[24] = v104;
        *(uint128_u *)local_f98 = v103;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2160)), 0xdfafbd8c, local_f98, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c12b0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v105 = *(uint128_u *)local_918;
        v106 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_fb8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_fb8[24] = v106;
        *(uint128_u *)local_fb8 = v105;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2064)), 0xd49afd2c, local_fb8, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1458f6080;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v107 = *(uint128_u *)local_918;
        v108 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_fd8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_fd8[24] = v108;
        *(uint128_u *)local_fd8 = v107;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1488)), 0x70f5e0fb, local_fd8, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c12c0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v109 = *(uint128_u *)local_918;
        v110 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_ff8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_ff8[24] = v110;
        *(uint128_u *)local_ff8 = v109;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2088)), 0x6a00db1b, local_ff8, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c12d0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v111 = *(uint128_u *)local_918;
        v112 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_1018[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_1018[24] = v112;
        *(uint128_u *)local_1018 = v111;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2112)), 0xed67e3f8, local_1018, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c12e0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v113 = *(uint128_u *)local_918;
        v114 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_1038[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_1038[24] = v114;
        *(uint128_u *)local_1038 = v113;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2232)), 0x104a68d4, local_1038, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c12f0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v115 = *(uint128_u *)local_918;
        v116 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_1058[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_1058[24] = v116;
        *(uint128_u *)local_1058 = v115;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1512)), 0x7cc11426, local_1058, 1, 0);
        *(ptr_u *)local_1260 = (void *)sub_1430c1320;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v117 = *(uint128_u *)local_918;
        v118 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_1078[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_1078[24] = v118;
        *(uint128_u *)local_1078 = v117;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2040)), 0xfc85bd23, local_1078, 1, 1);
        *(ptr_u *)local_1260 = (void *)sub_1430c1330;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v119 = *(uint128_u *)local_918;
        v120 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_1098[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_1098[24] = v120;
        *(uint128_u *)local_1098 = v119;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1848)), 0x2262f00f, local_1098, 1, 1);
        *(ptr_u *)local_1260 = (void *)sub_145a724e0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v121 = *(uint128_u *)local_918;
        v122 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_10b8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_10b8[24] = v122;
        *(uint128_u *)local_10b8 = v121;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1824)), 0x9d9550ec, local_10b8, 1, 1);
        *(ptr_u *)local_1260 = (void *)sub_1403bdc60;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v123 = *(uint128_u *)local_918;
        v124 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_10d8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_10d8[24] = v124;
        *(uint128_u *)local_10d8 = v123;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1584)), 0xb1a6754f, local_10d8, 1, 1);
        *(ptr_u *)local_1260 = (void *)sub_1403be410;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v125 = *(uint128_u *)local_918;
        v126 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_10f8[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_10f8[24] = v126;
        *(uint128_u *)local_10f8 = v125;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2208)), 0xc20952b5, local_10f8, 1, 1);
        *(ptr_u *)local_1260 = (void *)sub_1430c1340;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v127 = *(uint128_u *)local_918;
        v128 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_1118[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_1118[24] = v128;
        *(uint128_u *)local_1118 = v127;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2280)), 0x5c5b897f, local_1118, 1, 1);
        *(ptr_u *)local_1260 = (void *)sub_1459ae1c0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v129 = *(uint128_u *)local_918;
        v130 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_1138[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_1138[24] = v130;
        *(uint128_u *)local_1138 = v129;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1608)), 0x17a7ef05, local_1138, 1, 1);
        *(ptr_u *)local_1260 = (void *)sub_1430c1350;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_918)), a1, 0, local_1260, 8);
        *(ptr_u *)&local_918[24] = (void *)sub_1403b4dc0;
        v131 = *(uint128_u *)local_918;
        v132 = *(uint64_u *)&local_918[24];
        *(uint64_u *)&local_1158[16] = *(uint64_u *)&local_918[16];
        *(uint64_u *)&local_1158[24] = v132;
        *(uint128_u *)local_1158 = v131;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1536)), 0x75ca5293, local_1158, 1, 1);
        v133 = (struct s_145930f20_32 *)a1->f0x10_64;
        v134 = *(ptr_u *)(((char *)(sub_144f12500(v133->f0x9c_32))) + 48);
        v135 = *(uint8_t *)(((char *)(v134)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v135 != 30) {
            v136 = *(ptr_u *)(((char *)(v134)) + ((uint64_t)v135 << 3) + 160);
            if (v136 != NULL) {
                v137 = ((char *)((void *)a1)) + 560;
                v138 = (struct class_1463cb6a8 *)sub_144f97130(40);
                ((struct class_146187b70 *)((struct class_146187b70 *)v138))->ctor_14();
                v138->f0x20_64 = (uint64_t)a1;
                v138->vt = ((struct class_1463cb6a8_vtbl *)((void *)&g_1463cb6a8));
                a1->f0x2a0_64 = (uint64_t)v138;
                sub_1403dbdf0(v136, ((struct class_1463b6720 *)(v138)), 2);
                v139 = (struct class_1463cb6b8 *)sub_144f97130(40);
                ((struct class_146187b70 *)((struct class_146187b70 *)v139))->ctor_14();
                v139->f0x20_64 = (uint64_t)a1;
                v139->vt = ((struct class_1463cb6b8_vtbl *)((void *)&g_1463cb6b8));
                a1->f0x298_64 = (uint64_t)v139;
                sub_1403dbdf0(v136, ((struct class_1463b6720 *)(v139)), 2);
                *(uint16_u *)local_1260 = 0;
                *(uint8_t *)&local_1260[2] = 1;
                *(v256_u *)&local_1260[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1260[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_1260[72] = 0;
                *(v256_u *)&local_1260[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1260[112] = 0;
                *(v256_u *)&local_1260[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1260[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1260[192] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1260[224] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_1260[256] = 0;
                sub_144ed0120(local_1260, 0, v133);
                sub_144ed0120(local_1260, 1, sub_14197e4c0(((struct s_141148be0_0 *)(a1->f0x930_64))));
                sub_144ed0150(local_918);
                *(ptr_u *)&local_1260[120] = local_918;
                v140 = (struct s_145930f20_34 *)sub_141c41ab0(v133->f0x9c_32);
                sub_141c42dc0(((struct s_143c850b0_0 *)(((char *)((void *)a1)) + 2512)), v137, ((struct class_14655f2f0 *)(v140->f0x0_64)), v133, (uint8_t)((*(uint32_u *)(v140->f0x20_64 + 176) >> 25) & 1), v140->f0x1e4_32, ((uint64_t)(local_1260)));
                v141 = (struct class_1463cb6c8 *)sub_144f97130(40);
                ((struct class_146187b70 *)((struct class_146187b70 *)v141))->ctor_14();
                v141->f0x20_64 = (uint64_t)a1;
                v141->vt = ((struct class_1463cb6c8_vtbl *)((void *)&g_1463cb6c8));
                a1->f0x2b0_64 = (uint64_t)v141;
                sub_1403dbdf0(v136, ((struct class_1463b6720 *)(v141)), 0);
                v142 = (struct class_1463cb6d8 *)sub_144f97130(40);
                ((struct class_146187b70 *)((struct class_146187b70 *)v142))->ctor_14();
                v142->f0x20_64 = (uint64_t)a1;
                v142->vt = ((struct class_1463cb6d8_vtbl *)((void *)&g_1463cb6d8));
                a1->f0x2a8_64 = (uint64_t)v142;
                sub_1403dbdf0(v136, ((struct class_1463b6720 *)(v142)), 0);
            }
        }
    }
    return;
}

void sub_145933060(struct class_1466503a0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_30[32];

    if ((a1->f0xb9c_8 & 0x40) == 0) {
        local_60 = (uint64_t)sub_1430c0a90;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), a1, 0, &local_60, 8);
        *(ptr_u *)&local_30[24] = (void *)sub_1403b4dc0;
        v1 = *(uint128_u *)local_30;
        v2 = *(uint64_u *)&local_30[24];
        *(uint64_u *)&local_58[24] = v2;
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_30[16];
        *(uint128_u *)local_58 = v1;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x280_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1800)), 0x5de354b1, local_58, 0, 1);
    }
    return;
}
