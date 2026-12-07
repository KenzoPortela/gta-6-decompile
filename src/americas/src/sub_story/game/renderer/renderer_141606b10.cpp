#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_140b981f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98230.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bc6fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t class_1466985d0::vf3()
{
    void *v1;
    struct s_141606b10_35 *v2;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = (struct s_141606b10_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) != 0) {
        sub_141606b70(((struct s_14036ec40_0 *)(this)), 4);
    }
    return sub_141606ce0(this);
}

struct class_1465e3050 *sub_141606b70(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e3050 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e3050 *)sub_1407f2880(96);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e3050 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

struct class_1465e3050 *class_1465e3050::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e20d0 *)((struct class_1465e20d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e3050_vtbl *)((void *)&g_1465e3050));
    this->vf18(a2);
    return this;
}

uint64_t class_1465e3050::vf18(void *a2)
{
    struct s_141606bf0_32 *v1;
    uint32_t v2;
    struct class_1463ce850 *v3;
    uint128_t v4, v5, v6;
    uint64_t v7;

    this->f0x30_32 = 1;
    v1 = ((struct s_141606bf0_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v1 = (struct s_141606bf0_32 *)v3->vt->vf46(v3, *(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 56) + 152),   &v4);
        v2 = v4;
    }
    this->f0x50_32 = v2;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), 0));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v_fmul32x4(v6, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v7 << 64) | v7, 0, 1, -1, 4);
    return (uint64_t)v1;
}

uint64_t class_1463ce850__vf46(uint64_t a1, void *a2)
{
    struct s_141606c90_32 *v1;

    v1 = (struct s_141606c90_32 *)sub_140bc6fa0(a2);
    if (v1->f0x30_8 == 3) {
        v1 = (struct s_141606c90_32 *)sub_144e63d10(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 2344)));
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_141606ce0(struct class_1466985d0 *a1)
{
    sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x37f8b67a, 7);
    sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0xac02acc7, 7);
    return sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x1366efcc, 7);
}
