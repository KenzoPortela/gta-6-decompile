#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a20370.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/network/network_140d5cda0.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415256b0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14157afd0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acac90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142043930.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/vfx/vfx_1426ef8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/physics/physics_142c8be60.h"
#include "americas/src/sub_story/game/peds/peds_142da2170.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142daf820.h"
#include "americas/src/sub_story/game/peds/peds_142daf880.h"
#include "americas/src/sub_story/game/peds/peds_142daf890.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7280.h"
#include "americas/src/sub_story/game/physics/physics_14430f560.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465c5e20::vf1(void *a2)
{
    struct s_1443144f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c5ae0 *)((struct class_1465c5ae0 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465c5e20__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x317ddf0e);
}

void *class_1465c5e20__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x317ddf0e;
    return a2;
}

struct class_1465c5ae0 *class_1465c5ae0::ctor(struct class_1465c5e20 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c5ae0_vtbl *)((void *)&g_1465c5ae0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    this->f0x84_64 = 0;
    this->f0xc8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_16 = 0;
    this->f0xa0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 180) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 220) = 0;
    return this;
}

int8_t class_1465c5ae0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2e0103b0) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c5ae0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2e0103b0;
    return a2;
}

struct class_1465c5ae0 *class_1465c5ae0::vf3(uint32_t a2)
{
    struct s_1443146c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465c5ae0::vf4()
{
    struct s_144314790_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_140bdc940(this);
    v1 = (struct s_144314790_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!(*(uint8_t *)&g_149aa28d2 == 0), 1)) {
        v1 = (struct s_144314790_32 *)sub_144da28f0(v2);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_144314790_32 *)sub_14520f7a0(v2);
    if (v1 != NULL) {
        v3 = ((char *)((void *)v1)) + 3008;
        if ((uint8_t)sub_144fde3f0(v3) != 0) {
            local_18 = 0;
            local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1443148b0)), 0, &local_18)));
            sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_20);
            return sub_1443148d0(((struct s_1443148d0_0 *)(this)));
        }
        local_28 = 0;
        local_30 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_144314970)), 0, &local_28)));
        v1 = (struct s_144314790_32 *)sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_30);
    }
    return (uint64_t)v1;
}

void *class_1465c5ae0::vf8()
{
    void *v1;

    v1 = (void *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x2e0103b0)   != 0) {
            VCALL(v1, 4)(v1);
        }
    }
    return v1;
}

int8_t sub_1443148b0(struct s_144317d70_0 *a1)
{
    sub_144317d70(a1);
    sub_144317eb0(a1);
    return 1;
}

uint64_t sub_1443148d0(struct s_1443148d0_0 *a1)
{
    struct s_1443148d0_32 *v1;
    uint64_t v2;
    struct s_1443148d0_33 *v3;
    v256_t v4;
    uint8_t local_68[64];

    v1 = (struct s_1443148d0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1443148d0_32 *)sub_14520f7a0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144fde3f0(((char *)((void *)v1)) + 3008)));
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_1443148d0_32 *)v2;
        } else {
            v3 = (struct s_1443148d0_33 *)sub_142da4c20(v1, 1);
            if (v3->f0x60_64 == 0) {
                v1 = (struct s_1443148d0_32 *)v3;
            } else {
                sub_142daf0e0(((struct s_142c3e400_36 *)(v1)), local_68);
                v4 = *(v256_u *)local_68;
                *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)&local_68[32];
                *(v256_u *)(((char *)((void *)a1)) + 64) = v4;
                a1->f0x30_64 = v3->f0x0_64;
                v1 = (struct s_1443148d0_32 *)v3->f0x60_64;
                a1->f0x38_64 = (uint64_t)v1;
            }
        }
    }
    return (uint64_t)v1;
}

int8_t sub_144314970(struct s_144314970_0 *a1)
{
    struct s_144314970_33 *v1, *v11;
    struct s_144314970_34 *v2, *v3, *v37;
    uint8_t v4;
    struct s_144314970_35 *v5, *v12;
    int32_t v6, v13, v19, v24;
    void *v7, *v14;
    uint64_t v8, v9, v15, v16, v20, v22;
    struct s_144314970_36 *v10;
    struct s_144314970_37 *v17;
    struct s_144314970_38 *v18;
    float v21, v26, v27, v28, v30, v32, v33, v35, v38, v39, v40, v41, v43, v44, v45, v47;
    struct s_144314970_39 *v23;
    uint128_t v25, v29, v31, v34, v36, v42, v46;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;

    v1 = (struct s_144314970_33 *)a1->f0x10_64;
    v2 = (struct s_144314970_34 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_144314970_34 *)sub_14520f7a0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 1;
    }
    if ((v3->f0x59_8 & 0x20) != 0) {
        v4 = 0;
    } else if ((v3->f0x10_8 & 0x20) != 0) {
        v4 = 1;
    } else if (v1 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_144314970_35 *)v1->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b11;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x24e7293a)   != 0) {
                    v4 = (uint8_t)sub_144314dc0(((struct s_14002dec0_36 *)(sub_1412f13b0(((struct s_140014c60_34 *)(a1->f0x10_64)), ((struct s_14111a9c0_0 *)(v10))))));
                    goto L_b15;
                }
            continue_b10:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b11:
            v5 = (struct s_144314970_35 *)v5->f0x28_64;
        } while (v5 != NULL);
        v4 = 0;
    }
L_b15:
    v11 = (struct s_144314970_33 *)a1->f0x10_64;
    if (v11 != NULL) {
        v12 = (struct s_144314970_35 *)v11->f0x20_64;
        do {
            v13 = v12->f0xc_32;
            if (v13 == 0) goto continue_b22;
            v14 = (void *)v12->f0x10_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            do {
                v17 = ((struct s_144314970_37 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                if (v17 == NULL) goto continue_b21;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0x9515e90a)   == 0) goto continue_b21;
                v18 = (struct s_144314970_38 *)v17->f0x30_64;
                if (__builtin_expect(!!(v4 != 0), 1)) {
                    sub_142dad670(v3);
                    if (v18 == NULL || (v18->f0x2e_8 & 1) == 0) goto L_b28;
                    return 1;
                }
                if (((v18 == NULL) | ((uint8_t)sub_144314ee0(v2) ^ 1)) != 0) goto L_b42;
                if ((uint8_t)sub_144314fb0(v2, ((struct s_144314fb0_1 *)(v18))) == 0) goto L_b42;
                local_d0 = 0;
                if ((uint8_t)sub_1443150b0(v2, &local_d0) == 0) goto L_b42;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v19 = local_d0;
                local_cc = 8;
                v20 = sub_142c8b5e0(((struct s_140067d10_33 *)(*(uint64_u *)(((char *)(sub_142da4c20(v3, 1))) + 8))), v19, &local_cc);
                if (v20 == 0) goto L_b42;
                sub_144315210(((struct s_144315210_0 *)(v17)), v20);
                goto L_b42;
            continue_b21:
                v16 = v16 + 8;
            } while (v15 != v16);
        continue_b22:
            v12 = (struct s_144314970_35 *)v12->f0x28_64;
        } while (v12 != NULL);
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_144314ee0(v2);
        goto L_b42;
    }
    sub_142dad670(v3);
L_b28:
    v21 = as_f32((uint32_t)sub_142dae4b0(v3));
    if (__builtin_expect(!!(!(v21 >= 0.0f)), 1)) {
        return 1;
    }
    local_d0 = 0;
    if ((uint8_t)sub_142dae2d0(v3, &local_d0) == 0) {
        v22 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
        if (v22 != 0) {
            v23 = (struct s_144314970_39 *)sub_144ecfea0(((void *)(v22)));
            local_c8 = *(uint128_t *)v23;
            v24 = v23->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v24, 1,   &v25);
            local_d0 = v25;
        }
    }
    v26 = as_f32(local_d0);
    v27 = v26 + v21;
    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, 0xc0490fdb));
    v29 = fmodf(v28 + v27, 6.2831855f);
    v30 = as_f32((uint32_t)v29) - v28;
    v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
    v32 = v26 - v21;
    v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, 0xc0490fdb));
    v34 = fmodf(v33 + v32, 6.2831855f);
    v35 = as_f32((uint32_t)v34) - v33;
    v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
    sub_142daf820(v3, v36, v31);
    return 1;
L_b42:
    v37 = ((struct s_142c3e400_36 *)(*(ptr_u *)(((char *)(sub_142da4c20(v3, 1))) + 8)));
    if (v37 != NULL && (v37->f0x60_8 & 0x10) != 0) {
        return 1;
    }
    if ((uint8_t)sub_142dae290(((struct s_142dae290_0 *)(v3)), &local_d0) == 0) {
        return 1;
    }
    v38 = as_f32((uint32_t)sub_142dae4b0(v3));
    if (!(v38 >= 0.0f)) {
        return 1;
    }
    v39 = as_f32(local_d0);
    v40 = v39 + v38;
    v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), 0x40490fdb, 0xc0490fdb));
    v42 = fmodf(v41 + v40, 6.2831855f);
    v43 = as_f32((uint32_t)v42) - v41;
    v31 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v43), 0, 32));
    v44 = v39 - v38;
    v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), 0x40490fdb, 0xc0490fdb));
    v46 = fmodf(v45 + v44, 6.2831855f);
    v47 = as_f32((uint32_t)v46) - v45;
    v36 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v46, as_u32(v47), 0, 32));
    sub_142daf820(v3, v36, v31);
    return 1;
}

int32_t sub_144314dc0(struct s_144314dc0_0 *a1)
{
    struct s_144317bb0_0 *v1;
    struct s_144314dc0_32 *v2;
    struct s_144314fb0_1 *v3;
    void *v4, *v8, *v15;
    struct s_144314dc0_33 *v5;
    struct s_144314dc0_34 *v6;
    uint32_t v7, v14;
    uint64_t v9, v10, v16, v17;
    struct s_144314dc0_35 *v11;
    struct s_144314dc0_36 *v12;
    struct s_144314dc0_37 *v13;

    v1 = (struct s_144317bb0_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a1)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144314dc0_32 *)sub_144f96a30(a1->f0x80_64);
    if (v2 == NULL) {
        v3 = NULL;
        v4 = NULL;
        return sub_144317bb0(v1, v3, v4);
    }
    v5 = (struct s_144314dc0_33 *)v2->f0x18_64;
    if (v5 != NULL) {
        v6 = (struct s_144314dc0_34 *)v5->f0x20_64;
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b9;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_144314dc0_35 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x9515e90a)   != 0) {
                        v3 = (struct s_144314fb0_1 *)v11->f0x30_64;
                        v4 = (void *)v11->f0x58_64;
                        return sub_144317bb0(v1, v3, v4);
                    }
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b9:
            v6 = (struct s_144314dc0_34 *)v6->f0x28_64;
        } while (v6 != NULL);
        v3 = NULL;
        v4 = NULL;
        return sub_144317bb0(v1, v3, v4);
    }
    v12 = (struct s_144314dc0_36 *)v2->f0x10_64;
    if (v12 == NULL) {
        v3 = NULL;
        v4 = NULL;
        return sub_144317bb0(v1, v3, v4);
    }
    v13 = (struct s_144314dc0_37 *)v12->f0x20_64;
    do {
        v14 = v13->f0xc_32;
        if (v14 == 0) goto continue_b19;
        v15 = (void *)v13->f0x10_64;
        v16 = (uint64_t)v14 << 3;
        v17 = 0;
        do {
            v11 = ((struct s_144314dc0_35 *)(*(ptr_u *)(((char *)(v15)) + v17)));
            if (v11 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x9515e90a)   != 0) {
                    v3 = (struct s_144314fb0_1 *)v11->f0x30_64;
                    v4 = (void *)v11->f0x58_64;
                    return sub_144317bb0(v1, v3, v4);
                }
            }
            v17 = v17 + 8;
        } while (v16 != v17);
    continue_b19:
        v13 = (struct s_144314dc0_37 *)v13->f0x28_64;
    } while (v13 != NULL);
    v3 = NULL;
    v4 = NULL;
    return sub_144317bb0(v1, v3, v4);
}

int8_t sub_144314ee0(struct s_144314ee0_0 *a1)
{
    struct s_144314ee0_33 *v1;
    uint8_t v2;
    struct s_142c8b340_1 *v3;
    uint128_t v4;
    uint32_t local_1c;

    v1 = (struct s_144314ee0_33 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142daf880(v1->f0x14_32, v1->f0x58_32) != 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v3 = ((struct s_140067d10_33 *)(*(ptr_u *)(((char *)(sub_142da4c20(v1, 1))) + 8)));
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        v3 = ((struct s_140067d10_33 *)(*(ptr_u *)(((char *)(sub_142da4c20(v1, 1))) + 8)));
    }
    local_1c = 8;
    v4 = sub_142c8b340(((struct s_1400016d0_33 *)(a1)), v3, &local_1c);
    return !(0.0f > as_f32((uint32_t)v4));
}

int8_t sub_144314fb0(struct s_144314fb0_0 *a1, struct s_144314fb0_1 *a2)
{
    struct s_144314fb0_32 *v1;
    uint32_t v2;
    struct s_144314fb0_33 *v3;
    uint8_t v4;
    uint64_t v5;
    uint32_t local_40;
    uint8_t local_3c[4];
    uint8_t local_38[24];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144314fb0_32 *)sub_144313760(((struct s_1400016d0_33 *)(a1)));
    v2 = a2->f0x2c_32;
    if (((uint8_t)v2 & 1) == 0) {
        if (((v1 == NULL) | (((uint8_t)v2 & 2) == 0)) != 0 || ((uint32_t)v1->f0x0_16 & 0x180) == 0) {
            return 0;
        }
    }
    v3 = (struct s_144314fb0_33 *)sub_14520f7a0(a1->f0x9c_32);
    v4 = 1;
    if (v3 == NULL) {
        return v4;
    }
    if ((v3->f0x59_8 & 0x20) != 0 || (((v3->f0x10_8 & 0x20) == 0) & (uint8_t)((v2 >> 12) & 1)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(!(a2->f0x50_f32 >= 0.0f)), 0)) {
        return v4;
    }
    local_40 = 0;
    if (v1 != NULL) {
        v4 = (v1->f0x1_8 & 0x20) == 0;
    }
    v5 = sub_142dabc10(v3, ((struct s_140008a30_3 *)(local_38)), local_3c, &local_40, v4, 0);
    if ((uint8_t)v5 != 0) {
        if (as_f32((uint32_t)((uint128_t)local_40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a2->f0x50_f32) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1443150b0(struct s_1443150b0_0 *a1, void *a2)
{
    struct s_142daf890_0 *v1;
    uint8_t v2;
    float v3, v4, v6;
    uint128_t v5, v9;
    uint32_t v7;
    struct s_142c8b340_1 *v8;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_142daf890_0 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_40 = 0;
        local_44 = 0;
        sub_144315220(a1, &local_40, &local_44, 0);
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            sub_142daf890(v1, &local_44, 0);
        }
        v3 = as_f32(local_44) - as_f32(local_40);
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v5 = fmodf(v4 + v3, 6.2831855f);
        v6 = as_f32((uint32_t)v5) - v4;
        v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
        *(uint32_u *)a2 = v7;
        v8 = ((struct s_140067d10_33 *)(*(ptr_u *)(((char *)(sub_142da4c20(v1, 1))) + 8)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v7 = *(uint32_u *)a2;
        }
        local_3c = 8;
        v9 = sub_142c8b340(((struct s_1400016d0_33 *)(a1)), v8, &local_3c);
        v2 = as_f32(v7 & 0x7fffffff) > as_f32((uint32_t)v9);
    }
    return v2;
}

void sub_144315210(struct s_144315210_0 *a1, uint64_t a2)
{
    a1->f0x58_64 = a2;
    a1->f0x20_8 = a1->f0x20_8 | 0x10;
    return;
}

void sub_144315220(struct s_144315220_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v5, v8;
    struct s_142daf0e0_0 *v2;
    uint64_t v3, v11;
    struct s_144315220_33 *v4;
    uint128_t v6, v9, v10, v12;
    struct s_144315220_34 *v7;
    uint8_t local_e8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142daf0e0_0 *)sub_14520f7a0(v1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3008) == 0), 1)) {
        v3 = ((uint64_t)(sub_144d9f7c0(v1)));
        if (v3 != 0) {
            v4 = (struct s_144315220_33 *)sub_144ecfea0(((void *)(v3)));
            local_a8 = *(uint128_t *)v4;
            v5 = v4->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v5, 1,   &v6);
            *(uint32_u *)a2 = v6;
            if ((uint8_t)sub_14430fe80(((struct s_1400016d0_33 *)(a1)), ((uint64_t)(local_98)), ((uint64_t)(local_e8)), (__clobbered_r9 & 0xffffffffffff0000) | 16, 0x3f800000) == 0) {
                v7 = (struct s_144315220_34 *)sub_145033e90(((void *)(v3)));
                local_b8 = *(uint128_t *)v7;
                v8 = v7->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v8, 1,   &v9);
                *(uint32_u *)a3 = v9;
            } else {
                v10 = atan2f(*(float_u *)local_98 - *(float_u *)local_e8, *(float_u *)&local_e8[4] - *(float_u *)&local_98[4]);
                *(uint32_u *)a3 = v10;
            }
        }
    } else {
        sub_142daf0e0(v2, local_98);
        v11 = *(uint64_u *)atan2f;
        *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v11))(*(uint128_u *)&local_98[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_98[20]);
        sub_1443153e0(((struct s_140118050_0 *)(local_e8)), ((struct s_1402ca680_2 *)(*(uint64_u *)(((char *)(sub_142da4c20(v2, 1))) + 88))), a1, local_98, 0, 1);
        v12 = ((fn_t)v11)(*(uint128_u *)&local_e8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[20]);
        *(uint32_u *)a3 = v12;
    }
    if (a4 != 0) {
        sub_142daf890(v2, a3, 0);
    }
    return;
}

uint64_t sub_1443153e0(struct s_1443153e0_0 *a1, struct s_1443153e0_1 *a2, struct s_1443153e0_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_1443153e0_32 *v1;
    void *v2, *v11;
    uint64_t v3, v6, v13;
    uint32_t v4, v8, v9, v10;
    uint8_t v5;
    struct s_1443153e0_33 *v7;
    struct s_1443153e0_2 *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[21];
    uint8_t local_a0[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1443153e0_32 *)a5;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)a1)) + 16;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    if (v1 == NULL) {
        sub_1443156c0(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1443156c0_1 *)(a2)), ((struct s_1400016d0_33 *)(a3)), 0);
    } else {
        *(uint64_u *)&local_b8[13] = v1->f0xd_64;
        *(uint128_t *)local_b8 = *(uint128_t *)v1;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 24)));
        *(uint64_u *)&local_a0[24] = v1->f0x30_64;
    }
    v3 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_b8)))));
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = *(uint32_u *)&local_a0[16];
    v5 = a6;
    v3 = (uint64_t)v4 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v6 = __clobbered_r9;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v6 = __clobbered_r9;
        } else {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v3 << 2));
            v9 = (v8 >> 17) & 0x3ff;
            if (v9 != v4 >> 22) {
                v6 = v9;
            } else {
                v10 = v7->f0x30_32;
                if ((v8 & v10) != v10) {
                    v6 = v9;
                } else {
                    v11 = (void *)v7->f0x0_64;
                    if (v11 != NULL) {
                        v3 = (uint32_t)v3 * v7->f0x8_32;
                        v12 = ((struct s_142c3e400_36 *)(((char *)(v11)) + v3));
                        v6 = v9;
                        goto L_b11;
                    }
                    v6 = v9;
                }
            }
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        if (a2 == NULL) {
            v13 = 0x3f800000;
            goto L_b22;
        }
        v13 = 0x3f800000;
        goto L_b16;
    }
    v12 = a3;
L_b11:
    v14 = *(uint128_t *)(((char *)((void *)v12)) + 80);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    if (a2 != NULL) {
        if (a3 != NULL && (a2->f0x3d_8 & 1) != 0) {
            v19 = *(uint128_t *)(((char *)(a4)) + 48);
            local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v13 = v_fsub32x4(v19, local_58);
            goto L_b22;
        }
    L_b16:
        if ((a2->f0x3d_8 & 2) != 0) {
            v3 = sub_14430fe80(((struct s_1400016d0_33 *)(a3)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_d8)), (v6 & 0xffffffffffff0000) | 16, 0x3f800000);
            if ((uint8_t)v3 == 0) {
                if ((a2->f0x3d_8 & 0x20) != 0) {
                    v3 = sub_144da28f0(a3->f0x9c_32);
                    if ((uint8_t)v3 != 0) {
                        sub_1451fccf0(&local_68);
                        v13 = local_68;
                    }
                }
            } else {
                v13 = v_fsub32x4(local_d8, local_c8);
            }
        }
    }
L_b22:
    v20 = v_shuffle32x4(v_fmul32x4((uint128_t)v13, (uint128_t)v13), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), (uint128_t)v13), 0x3f800000);
    v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v27 = v_fmuladd32x4(v26, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v25, 0x3f800000));
    *(uint128_t *)a1 = v27;
    *(uint128_t *)v2 = v24;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), v26));
    if (v5 != 0) {
        v3 = sub_144315970(a1, ((struct s_1443156c0_1 *)(a2)), a3, 1);
    }
    return v3;
}

int32_t sub_1443156c0(struct s_1443156c0_0 *a1, struct s_1443156c0_1 *a2, struct s_1443156c0_2 *a3, struct s_1443156c0_2 *a4)
{
    struct s_1443156c0_2 *rdi;
    uint32_t v1, v6, v7, v8, v9;
    struct s_1443156c0_2 *v2, *v3;
    uint8_t v4, v5;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 != NULL) {
        v1 = a2->f0x3c_32;
        if ((int8_t)v1 < 0) {
            local_9c = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v2 = a4;
            } else {
                sub_1455db994();
                v2 = (struct s_1443156c0_2 *)__clobbered_r9;
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_9c = 0;
            }
            v3 = (struct s_1443156c0_2 *)sub_144315dd0(a3, -1.0f, 0, ((uint64_t)v2 & 0xffffffffffffff00) | 1, 1, 0, 0, ((uint64_t)(&local_9c)));
            rdi = v3 == NULL ? a3 : v3;
            v4 = a2->f0x3c_32;
            v5 = v3 != NULL;
        } else {
            v4 = v1;
            rdi = a3;
            v5 = 0;
        }
        if ((v4 & 2) != 0) {
            if (a4 == NULL) {
                a4 = (struct s_1443156c0_2 *)sub_140a319b0(a3, 0, 1);
            }
            rdi = a4 != NULL ? a4 : rdi;
        }
        if (rdi == NULL) {
            return 0;
        }
        if (a2->f0x30_32 != 0 && ((uint32_t)28 >> (rdi->f0x30_32 & 0x1f)) & 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(rdi, 81))(rdi)   != 0) {
                v6 = a2->f0x30_32;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(rdi, 81))(rdi)   != 0) {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(rdi, 21)(rdi))), ((struct s_14002cac0_1 *)(local_98)), v6);
                    if (*(uint8_t *)local_98 != 0) {
                        v7 = *(uint32_u *)&local_98[4];
                        if (v7 != -1) {
                            local_58 = 0;
                            sub_141028f90(a1, rdi, v7, &local_58);
                            a1->f0x14_8 = a1->f0x14_8 | 1;
                            return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
        if (v5 == 0) {
            a3 = rdi;
            v8 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            sub_145224ba0(((struct s_1401013c0_1 *)(a1)), a3, 1);
            return v8;
        }
        local_7c = 0;
        sub_1443160f0(local_98, rdi, &local_7c, 0, 0xbf800000, 0xbf800000);
        v9 = local_7c;
        if (v9 == 0) {
            v10 = *(uint128_t *)(((char *)((void *)rdi)) + 64);
            v11 = *(uint128_t *)(((char *)((void *)rdi)) + 112);
            v12 = *(uint128_t *)(((char *)((void *)rdi)) + 80);
            v13 = *(uint128_t *)(((char *)((void *)rdi)) + 96);
            v14 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), *(uint128_u *)local_98);
            v17 = v_shuffle32x4(v10, v13, 0, 4, 1, 5);
            v18 = (uint32_t)v16;
            local_78 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v13, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v17, v14, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v17, v14, 0, 4, 1, 5))));
            sub_14096b6e0(a1, rdi, &local_78, 0);
            a1->f0x14_8 = a1->f0x14_8 | 1;
            return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        }
        local_68 = 0;
        sub_141029040(a1, rdi, v9, &local_68);
        a1->f0x14_8 = a1->f0x14_8 | 1;
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    if (a3 != NULL) {
        v8 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        sub_145224ba0(((struct s_1401013c0_1 *)(a1)), a3, 1);
        return v8;
    }
    return 0;
}

uint64_t sub_144315970(void *a1, struct s_144315970_1 *a2, struct s_144315970_2 *a3, uint8_t a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144315970_32 *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52;
    void *v24, *v26;
    uint32_t v36;

    v1 = (a2 == NULL) | (a4 ^ 1);
    v2 = (struct s_144315970_32 *)((rax & 0xffffffffffffff00) | v1);
    if (v1 != 0) {
        return (uint64_t)v2;
    }
    v3 = a2->f0x34_f32;
    v4 = (uint128_t)as_u32(v3 * 0.01111111f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (uint128_t)as_u32(v3 * 0.017453292f);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v12, v11);
    v15 = v_select32x4(v_sub32x4(0, v13), v12, v11);
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v16);
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = *(uint128_t *)a1;
    v20 = v_fmul32x4(v18, v19);
    v21 = v_fmul32x4(v17, v19);
    v22 = v_shuffle32x4(v20, v20, 1, 0, 7, 7);
    v23 = v_fadd32x4(v21, v22);
    v24 = ((char *)(a1)) + 16;
    v25 = *(uint128_t *)v24;
    v26 = ((char *)(a1)) + 32;
    v27 = *(uint128_t *)v26;
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v22, v21), v23, 0, 4, 1, 5), v_shuffle32x4(v19, v23, 2, 1, 5, 7), 2, 1, 4, 6);
    v28 = v_fmul32x4(v18, v25);
    v29 = v_fmul32x4(v17, v25);
    v30 = v_fmul32x4(v27, v18);
    v31 = v_fmul32x4(v17, v27);
    v32 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
    v33 = v_fadd32x4(v29, v32);
    v34 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
    v35 = v_fadd32x4(v31, v34);
    *(uint128_t *)v24 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v29), v33, 0, 4, 1, 5), v_shuffle32x4(v25, v33, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)v26 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v31), v35, 0, 4, 1, 5), v_shuffle32x4(v27, v35, 2, 1, 5, 7), 2, 1, 4, 6);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v36 = a2->f0x3c_32 & 0x20;
    if (v36 == 0) {
        return v36;
    }
    v2 = (struct s_144315970_32 *)sub_144315d60(((struct s_1400016d0_33 *)(a3)));
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = (struct s_144315970_32 *)sub_14520f7a0(a3->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_144315970_32 *)sub_142da4c20(v2, 1);
            if (v2->f0x50_64 != 0) {
                v37 = *(uint128_t *)v26;
                v38 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x200000002, 0x200000002), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v39 = *(uint128_t *)a1;
                v40 = *(uint128_t *)v24;
                v41 = v_fmul32x4(v38, v39);
                v42 = v_fmul32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v39);
                v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
                v44 = v_fadd32x4(v42, v43);
                v45 = v_fmul32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v40);
                v46 = v_fmul32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v37);
                *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v43, v42), v44, 0, 4, 1, 5), v_shuffle32x4(v39, v44, 2, 1, 5, 7), 2, 1, 4, 6);
                v47 = v_fmul32x4(v38, v40);
                v48 = v_fmul32x4(v37, v38);
                v49 = v_shuffle32x4(v47, v47, 1, 0, 7, 7);
                v50 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
                v51 = v_fadd32x4(v45, v49);
                v52 = v_fadd32x4(v46, v50);
                *(uint128_t *)v24 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v49, v45), v51, 0, 4, 1, 5), v_shuffle32x4(v40, v51, 2, 1, 5, 7), 2, 1, 4, 6);
                *(uint128_t *)v26 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v50, v46), v52, 0, 4, 1, 5), v_shuffle32x4(v37, v52, 2, 1, 5, 7), 2, 1, 4, 6);
            }
        }
    }
    return (uint64_t)v2;
}

int32_t sub_144315d60(struct s_144315d60_0 *a1)
{
    struct s_144315d60_32 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144315d60_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_142c8b270(((struct s_142c8b000_2 *)(*(uint64_u *)sub_142da4c20(v1, 1))), a1) != 0 && (v1->f0x11_8 & 0x10) != 0), 0)) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)&g_149aa28d1 != 0) {
            return v2;
        }
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            return v2;
        }
    }
    return 0;
}

void *sub_144315dd0(struct s_144315dd0_0 *a1, uint128_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v5, v9, v10, v12, v16, v23;
    uint32_t v2, v4, v7, v8, v11, v14, v15, v22;
    struct s_144315dd0_33 *v3;
    struct s_144315dd0_34 *v6;
    struct s_144315dd0_35 *v13;
    uint8_t v17, v20, v24;
    uint128_t v18, v21, v25;
    void *v19;
    uint8_t local_bc[28];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint8_t local_68[24];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a7;
        v3 = (struct s_144315dd0_33 *)sub_14520f7a0(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x298_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) == v8) {
                            v9 = v6->f0x0_64;
                            if (v9 != 0) {
                                v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
                                v1 = (uint8_t)sub_144316620(a1, ((struct s_1400016d0_33 *)(v10)), a2, v2)   != 0 ? v10 : 0;
                                return (void *)v1;
                            }
                        }
                    }
                }
            }
            if (v3->f0x1c4_32 == 5) {
                v11 = v3->f0x1c98_32;
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 != 0x1ffff) {
                    v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v13 != NULL) {
                        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                        if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                            v15 = v13->f0x30_32;
                            if ((v14 & v15) == v15) {
                                v16 = v13->f0x0_64;
                                if (v16 != 0) {
                                    return (void *)(v16 + (uint32_t)v12 * v13->f0x8_32);
                                }
                            }
                        }
                    }
                }
            }
        }
        v17 = a6;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)local_bc = 2;
        }
        v18 = *(uint128_t *)&g_14aad4060;
        v19 = (void *)a8;
        v20 = a5;
        *(uint64_u *)&local_bc[20] = *(uint64_u *)&g_14aad4070;
        *(uint128_t *)&local_bc[4] = v18;
        if (v17 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_8c = 2;
            if ((uint8_t)sub_1443168b0(a1, &local_8c, a3, a4, v20)   == 0) goto L_b25;
        }
        sub_144316960(((struct s_140001830_35 *)(local_68)), a1);
        v21 = *(uint128_t *)local_68;
        *(uint64_u *)&local_bc[20] = *(uint64_u *)&local_68[16];
        *(uint128_t *)&local_bc[4] = v21;
    L_b25:
        *(uint32_u *)local_bc = 0;
        sub_144316a10(a1, local_bc, ((struct s_142c405c0_0 *)(a3)), 0, (uint8_t)a4, v20);
        v22 = *(uint32_u *)local_bc | *(uint32_u *)v19;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v23 = *(uint64_u *)&local_bc[20];
            v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint128_t *)local_88 = *(uint128_t *)&local_bc[4];
            *(uint64_u *)&local_88[16] = v23;
            if (v24 == 0) {
                sub_1455db994();
            }
        } else {
            v25 = *(uint128_t *)&local_bc[4];
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_bc[20];
            *(uint128_t *)local_88 = v25;
        }
        local_90 = v22;
        v1 = sub_144316ab0(a1, &local_90, ((struct s_140001830_35 *)(local_88)), a2, v2);
    }
    return (void *)v1;
}

void sub_1443160f0(void *a1, struct s_1443160f0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v10, *v18;
    uint128_t v2, v13, v14, v16, v20, v21, v22, v23, v28, v32;
    uint8_t v3, v26;
    uint64_t v4, v6, v7, v8, v15, v31, v34;
    struct s_1443160f0_32 *v5;
    uint32_t v9, v24, v33;
    uint16_t v11, v19;
    float v12, v17, v25;
    struct s_144e40a00_0 *v27;
    struct s_1443160f0_33 *v29;
    struct s_1443160f0_34 *v30;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    *(uint32_u *)a3 = 0;
    v1 = ((char *)((void *)a2)) + 112;
    local_168 = *(uint128_t *)v1;
    sub_144dc3790(&local_168, &local_e8);
    if ((uint8_t)sub_1443165e0(a2) == 0) {
        v2 = local_e8;
    } else {
        local_a8 = local_e8;
        v3 = a2->f0x30_8;
        v4 = VCALL(a2, 81)(a2, &local_e8);
        if (__builtin_expect(!!(v3 != 3), 0)) {
            if ((uint8_t)v4 != 0) {
                v5 = (struct s_1443160f0_32 *)VCALL(a2, 82)(a2);
                if (v5 != NULL && v5->f0x1c_32 != 0) {
                    v6 = (uint32_t)(((uint64_t)v5->f0x6c_16 << 1) + 15) & 0xfffffff0;
                    __chkstk();
                    v7 = (uint64_t)&local_168 - v6;
                    *(uint64_u *)&local_c8[24] = v7;
                    v8 = sub_140ea0a30(a2, ((void *)(v7)), local_f8, 0);
                    v9 = *(uint32_u *)local_f8;
                    if (((v9 != 0) & (uint8_t)v8) == 1) {
                        if (a4 == NULL) {
                            v10 = *(ptr_u *)&local_c8[24];
                            *(uint32_u *)local_c8 = 0;
                            v11 = *(uint16_u *)v10;
                            sub_1405f0b70(v5, v11, local_c8);
                            *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_138 = v256(0, 0, 0, 0);
                            sub_145026220(((struct class_146699e40 *)(VCALL(a2, 21)(a2, __noarg, local_c8))), v11, local_138);
                            *(uint32_u *)a3 = *(uint32_u *)local_c8;
                            *(uint128_t *)a1 = *(uint128_t *)&local_138[48];
                            return;
                        }
                        v12 = as_f32(a5);
                        v13 = local_a8;
                        *(uint64_u *)&local_d8[8] = v9;
                        v14 = (uint128_t)as_u32(v12 * v12);
                        v15 = 0;
                        v16 = 0;
                        v17 = 3.4028235e38f;
                        do {
                            v18 = *(ptr_u *)&local_c8[24];
                            *(uint32_u *)local_c8 = 0;
                            v19 = *(uint16_u *)(((char *)(v18)) + (v15 << 1));
                            sub_1405f0b70(v5, v19, local_c8);
                            *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_138 = v256(0, 0, 0, 0);
                            sub_145026220(((struct class_146699e40 *)(VCALL(a2, 21)(a2, v16, local_c8))), v19, local_138);
                            v20 = *(uint128_t *)&local_138[48];
                            v21 = v_fsub32x4(*(uint128_t *)a4, v20);
                            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                            v16 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            if (((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v12), 0) & v_fcmp_ugt32x4(v16, v14)) & 1) != 0) goto continue_b15;
                            if (v17 > as_f32((uint32_t)v16)) {
                                *(uint32_u *)a3 = *(uint32_u *)local_c8;
                                v17 = as_f32((uint32_t)v16);
                                v13 = v20;
                            }
                        continue_b15:
                            v15 = v15 + 1;
                        } while (*(uint64_u *)&local_d8[8] != v15);
                        local_a8 = v13;
                    }
                }
            }
        } else if ((uint8_t)v4 != 0) {
            *(uint32_u *)local_f8 = 0xffffffff;
            sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), 0x216b0232, local_f8);
            v24 = *(uint32_u *)local_f8;
            if (v24 != -1) {
                VCALL(a2, 29)(a2, v24, local_138);
                local_a8 = *(uint128_t *)&local_138[48];
                *(uint32_u *)a3 = 0x216b0232;
            }
        }
        v25 = as_f32(a6);
        if (*(uint32_u *)a3 == 0) {
            sub_144fa0c80(a2, &local_a8, 0, 0);
        }
        if (!(v25 > 0.0f)) {
            v2 = local_a8;
            *(uint128_t *)a1 = v2;
            return;
        }
        v26 = a2->f0x30_8;
        if (v26 != 3) {
            if (((uint32_t)28 >> ((uint32_t)v26 & 0x1f)) & 1) {
                v27 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
                if (v27 == NULL) {
                    v28 = 0;
                } else {
                    sub_144e40a00(v27, local_138);
                    v28 = *(uint128_t *)local_138;
                }
            } else {
                v28 = 0;
            }
        } else {
            v29 = (struct s_1443160f0_33 *)sub_144e63d10(a2->f0x9c_32);
            if (v29 == NULL) {
                v28 = 0;
            } else {
                v30 = (struct s_1443160f0_34 *)v29->f0x860_64;
                if (v30 == NULL) {
                    sub_144e40a00(v29, local_138);
                    v28 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v29)) + 2096));
                } else if ((v30->f0x1d_8 & 2) == 0) {
                    sub_144e40a00(v29, local_138);
                    v28 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v29)) + 2096));
                } else {
                    v31 = v29->f0x688_64;
                    *(uint64_u *)local_d8 = 0xffffffff00000000;
                    *(uint64_u *)local_138 = v31;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v32);
                    v33 = (uint32_t)(uint16_t)v32 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v29))->vf47(local_138, local_d8, v33) == 0) {
                        sub_144e40a00(v29, local_138);
                        v28 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(((char *)((void *)v29)) + 2096));
                    } else {
                        sub_144e40a00(v29, local_138);
                        local_158 = *(uint128_t *)v1;
                        sub_144dc3790(&local_158, local_c8);
                        v34 = *(uint64_u *)local_d8;
                        local_148 = *(uint128_t *)local_c8;
                        sub_14551dd20(v34, local_f8, &local_148, v33);
                        v28 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)local_f8);
                    }
                }
            }
        }
        local_a8 = v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), local_a8);
        v2 = local_a8;
    }
    *(uint128_t *)a1 = v2;
    return;
}

int8_t sub_1443165e0(struct s_1443165e0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144f662d0(a1);
    if ((uint8_t)v1 == 0) {
        if (a1->f0x30_8 == 4) {
            if (a1->f0xc0_16 == 10 || a1->f0xc2_16 == 10) {
                return 0;
            }
            v1 = 0;
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_144316620(struct s_144316620_0 *a1, struct s_144316620_1 *a2, uint128_t a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v4, v8, v15;
    struct s_144316620_32 *v5;
    struct s_144316620_33 *v6;
    void *v7;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((void *)a1 == a2) {
        return 0;
    }
    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) != 0) {
            return 0;
        }
        if (a4 != 0) {
            if ((uint8_t)(a4 != 1) == (uint8_t)sub_142f61440(a2)) {
                return 0;
            }
        }
    }
    if (0.0f > as_f32((uint32_t)a3)) {
        a3 = sub_144316f00(a1);
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    local_ac = 0;
    sub_1443160f0(&local_98, a2, &local_ac, &local_88, 0xbf800000, 0xbf800000);
    v1 = local_98;
    v2 = v_fsub32x4(local_88, v1);
    v3 = v_fmul32x4(v2, v2);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > as_f32((uint32_t)a3) * as_f32((uint32_t)a3)) {
        return 0;
    }
    if (as_f32((uint32_t)(v_shuffle64x2(v2, v2, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)a3)) {
        return 0;
    }
    v4 = sub_142c8b790(((struct s_141525930_32 *)(*(uint64_u *)&g_149dc62c0)), a1, a2);
    if (v4 != 0) {
        if ((uint8_t)sub_142c8b820(a1, a2, ((struct s_141054620_1 *)(v4)))   == 0) {
            return 0;
        }
    }
    if ((int32_t)sub_142da4bd0(a1) < 2) {
        return 1;
    }
    v5 = (struct s_144316620_32 *)sub_144da6540(a1->f0x9c_32);
    if (v5 == NULL) {
        return 1;
    }
    v6 = (struct s_144316620_33 *)v5->f0x10b0_64;
    if (v6 == NULL) {
        return 1;
    }
    v7 = (void *)v6->f0x4e0_64;
    if (((v7 == a2) | (v7 == NULL)) != 0) {
        return 1;
    }
    v8 = ((uint64_t)(sub_1453aaf60(1)));
    v9 = *(uint128_t *)(v8 + 48);
    v10 = *(uint128_t *)v8;
    v11 = *(uint128_t *)(v8 + 16);
    v12 = *(uint128_t *)(v8 + 32);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9);
    v15 = ((uint64_t)(sub_1440f7280(v6)));
    v16 = v_shuffle32x4(v10, v12, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v_shuffle32x4(v10, v12, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v19 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
    v21 = v_fsub32x4(*(uint128_t *)v15, v14);
    v22 = (uint32_t)v21;
    v23 = v_fsub32x4(v1, v14);
    v24 = (uint32_t)v23;
    if (((uint8_t)(v_fcmp_uge32x4(v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v19))), v_fmuladd32x4(v18, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19)))) >> 32) & 1) != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1443168b0(struct s_1443168b0_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint32_t local_2c;

    v1 = (void *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        v2 = ((uint64_t)(sub_142da4c20(v1, 1)));
        a3 = *(uint64_u *)(*(uint64_u *)v2 != 0 ? v2 : (uint64_t)v1 + 1224);
        if (a3 == 0) {
            return 0;
        }
    }
    v3 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_2c = *(uint32_u *)a2;
    v4 = sub_142c405c0(((struct s_142c405c0_0 *)(a3)), a1, &local_2c, 0, a4, v3);
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    return 0;
}

void sub_144316960(struct s_144316960_0 *a1, struct s_144316960_1 *a2)
{
    uint128_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_144316960_34 *v4;
    uint8_t local_38[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x10_64 = *(uint64_u *)&g_14aad4070;
    v1 = *(uint128_t *)&g_14aad4060;
    *(uint128_t *)a1 = v1;
    if (a2 != NULL) {
        v2 = (void *)sub_14520f7a0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_142da4c20(v2, 1)));
            v4 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)v3 != 0 ? v3 : (uint64_t)v2 + 1224)));
            if (v4 != NULL) {
                sub_144317b30(((struct s_140001830_35 *)(local_38)), v4->f0x10_32);
                v5 = *(uint64_u *)&local_38[16];
                *(uint128_t *)a1 = *(uint128_t *)a1 | *(uint128_u *)local_38;
                a1->f0x10_64 = a1->f0x10_64 | v5;
            }
        }
    }
    return;
}

int32_t sub_144316a10(struct s_144316a10_0 *a1, void *a2, struct s_142c8b0a0_0 *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a5;
    *(uint32_u *)a2 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_14520f7a0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (a3 != NULL) {
        return sub_142c8b0a0(a3, a1, a2, a4, a5, a6);
    }
    if (*(uint64_u *)sub_142da4c20(v2, 1) == 0) {
        v3 = ((char *)(v2)) + 1224;
    } else {
        v3 = (void *)sub_142da4c20(v2, v1 ^ 1);
    }
    a3 = ((struct s_142c405c0_0 *)(*(ptr_u *)v3));
    return sub_142c8b0a0(a3, a1, a2, a4, a5, a6);
}

uint64_t sub_144316ab0(struct s_144316ab0_0 *a1, void *a2, struct s_144316ab0_2 *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v7, v11, v14, v15, v21, v28, v31, v34, v35;
    struct s_144316ab0_33 *v2;
    uint64_t v4, v8, v9, v12, v16, v18, v25, v26, v27, v32;
    struct s_144316ab0_34 *v5;
    struct s_1450cb0e0_0 *v10;
    struct s_144316ab0_35 *v13;
    uint128_t v17, v19, v20;
    uint8_t v22;
    struct s_1400f70b0_0 *v23;
    int32_t v24;
    struct s_144316ab0_37 *v29;
    struct s_144316ab0_38 *v30;
    struct s_144316ab0_39 *v33;
    void *v36, *v37;
    struct s_1450cb0e0_0 *v38;
    uint8_t local_4118[48];
    uint8_t local_40e8[16];
    uint8_t local_40d8[13];
    uint128_t local_40c8;
    uint8_t local_40b8[32];
    uint128_t local_4098;
    uint128_t local_4088;
    uint128_t local_4078;
    uint8_t local_4068[24];
    uint8_t local_4048[32];

    __chkstk();
    v1 = a5;
    v2 = (struct s_144316ab0_33 *)sub_14520f7a0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x298_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = v5->f0x0_64;
                        if (v8 != 0) {
                            v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
                            v10 = (struct s_1450cb0e0_0 *)((uint8_t)sub_144316620(a1, ((struct s_1400016d0_33 *)(v9)), a4, v1)   != 0 ? v9 : 0);
                            return (uint64_t)v10;
                        }
                    }
                }
            }
        }
        if (v2->f0x1c4_32 == 5) {
            v11 = v2->f0x1c98_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 != NULL) {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                        v15 = v13->f0x30_32;
                        if ((v14 & v15) == v15) {
                            v16 = v13->f0x0_64;
                            if (v16 != 0) {
                                return v16 + (uint32_t)v12 * v13->f0x8_32;
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint32_u *)a2 == 0) {
        return 0;
    }
    local_4098 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_4098, &local_40c8);
    if (!(as_f32((uint32_t)a4) >= 0.0f)) {
        a4 = sub_144316f00(a1);
    }
    *(ptr_u *)local_40e8 = a1;
    sub_1450caf90(a1, local_40e8);
    *(uint32_u *)&local_40e8[8] = a4;
    *(uint64_u *)local_40d8 = 0;
    *(uint32_u *)&local_40d8[8] = 0xbf800000;
    *(uint8_t *)&local_40d8[12] = 0;
    *(uint32_u *)&local_40e8[12] = v1;
    if ((void *)a3 != &g_14aad4060) {
        if ((((uint128_t)a3->f0x10_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)a3 ^ *(uint128_u *)&g_14aad4060)) != 0 && (*(uint8_t *)a2 & 2) != 0) {
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_4048)), 0, ((uint64_t)(sub_144316fa0)), 0, 0);
            *(ptr_u *)&local_4048[24] = (void *)sub_142da7cc0;
            v17 = *(uint128_u *)local_4048;
            v18 = *(uint64_u *)&local_4048[24];
            *(uint64_u *)&local_40b8[24] = v18;
            *(uint64_u *)&local_40b8[16] = *(uint64_u *)&local_4048[16];
            *(uint128_u *)local_40b8 = v17;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v19 = local_40c8;
            *(uint64_u *)&local_4068[16] = a3->f0x10_64;
            v20 = *(uint128_t *)a3;
            local_4078 = v19;
            *(uint128_t *)local_4068 = v20;
            sub_142fead00(&local_4078, ((struct s_140001830_35 *)(local_4068)), a4, ((uint64_t)(local_40b8)), ((uint64_t)(local_40e8)));
        }
    }
    v21 = *(uint32_u *)a2;
    if (((uint8_t)v21 & 1) == 0) {
        v22 = v21;
    } else {
        v23 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        local_4088 = local_40c8;
        v24 = (uint32_t)sub_144f8d270(v23, &local_4088, a4, local_4048, 1024, 0);
        if (v24 >= 1) {
            v25 = (uint64_t)(uint32_t)v24 << 4;
            v26 = 0;
            do {
                v27 = *(uint64_u *)(*(uint64_u *)(local_4118 + v26 + 208) - 32) & 0xfffffffffffffff0;
                if (v27 != 0) {
                    sub_144316fa0(((struct s_1400016d0_33 *)(v27)), __noarg, ((struct s_144316fa0_2 *)(local_40e8)));
                }
                v26 = v26 + 16;
            } while (v25 != v26);
        }
        v22 = *(uint32_u *)a2;
    }
    if ((v22 & 4) != 0) {
        v28 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v28) != 0), 0)) {
            v29 = (struct s_144316ab0_37 *)sub_144da6540(v28);
            if (v29 != NULL) {
                v30 = (struct s_144316ab0_38 *)v29->f0x10c8_64;
                if (v30 != NULL) {
                    v31 = v30->f0xfc0_32;
                    v32 = (uint64_t)v31 & 0x1ffff;
                    if (v32 != 0x1ffff) {
                        v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                        if (v33 != NULL) {
                            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                            if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                                v35 = v33->f0x30_32;
                                if ((v34 & v35) == v35) {
                                    v36 = (void *)v33->f0x0_64;
                                    if (v36 != NULL) {
                                        v37 = ((char *)(v36)) + (uint32_t)v32 * v33->f0x8_32;
                                        if (v1 != 0 && *(uint8_t *)(((char *)(v37)) + 48) == 3) {
                                            if ((uint8_t)(v1 != 1) == (uint8_t)sub_142f61440(((struct s_1400016d0_33 *)(v37)))) goto L_b35;
                                        }
                                        *(uint8_t *)&local_40d8[12] = 1;
                                        sub_144316fa0(((struct s_1400016d0_33 *)(v37)), __noarg, ((struct s_144316fa0_2 *)(local_40e8)));
                                        *(uint8_t *)&local_40d8[12] = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b35:
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40d8));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_40d8);
    }
    *(uint64_u *)local_40d8 = 0;
    v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40e8));
    if (v38 == NULL) {
        return (uint64_t)v10;
    }
    sub_1450cb0e0(v38, local_40e8);
    return (uint64_t)v10;
}

float sub_144316f00(struct s_144316f00_0 *a1)
{
    uint64_t v1;
    struct s_144316f00_32 *v2;
    struct s_144316f00_33 *v3;
    float v4, v7;
    struct s_144316f00_34 *v5;
    uint32_t v6;
    uint32_t local_18;
    uint8_t local_14[4];

    local_18 = 0xbf800000;
    v1 = ((uint64_t)(sub_14520f7a0(a1->f0x9c_32)));
    if (v1 == 0) {
        sub_1443179c0(a1, local_14, &local_18, 0);
        return as_f32(local_18);
    }
    v2 = (struct s_144316f00_32 *)sub_142da4c20(((void *)(v1)), 1);
    if (v2->f0x0_64 == 0) {
        sub_1443179c0(a1, local_14, &local_18, 0);
        return as_f32(local_18);
    }
    v3 = (struct s_144316f00_33 *)sub_142da2170(v2->f0x30_64, v2->f0x38_64);
    if (v3 == NULL) {
        sub_1443179c0(a1, local_14, &local_18, 0);
        return as_f32(local_18);
    }
    v4 = v3->f0x34_f32;
    if (v4 >= 0.0f) {
        local_18 = as_u32(v4);
        v5 = (struct s_144316f00_34 *)v2->f0x8_64;
        if (v5 == NULL) {
            v6 = as_u32(v4);
        } else {
            v7 = v4 + v5->f0x40_f32;
            local_18 = as_u32(v7);
            v6 = as_u32(v7);
        }
        if (as_f32(v6) >= 0.0f) {
            return as_f32(v6);
        }
    }
    sub_1443179c0(a1, local_14, &local_18, 0);
    return as_f32(local_18);
}

int8_t sub_144316fa0(struct s_145302dc0_1 *a1, uint64_t a2, struct s_144316fa0_2 *a3)
{
    uint64_t v1;
    float v2;

    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        return 1;
    }
    v1 = a3->f0x0_64;
    if (v1 == 0) {
        return 1;
    }
    if (a3->f0x1c_8 == 0) {
        if ((uint8_t)sub_144316620(((struct s_1400016d0_33 *)(v1)), a1, a3->f0x8_32, a3->f0xc_32)   == 0) {
            return 1;
        }
        v1 = a3->f0x0_64;
    }
    v2 = as_f32((uint32_t)sub_144317020(((struct s_1400016d0_33 *)(v1)), a1, 0));
    if (v2 > a3->f0x18_f32) {
        sub_145302dc0(((char *)((void *)a3)) + 16, a1);
        a3->f0x18_f32 = v2;
    }
    return 1;
}

float sub_144317020(struct s_140fd6b60_0 *a1, struct s_142c8b790_2 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144317020_32 *v2;
    struct s_144317020_33 *v3;
    uint128_t v4, v5, v6, v7, v8;

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        v2 = ((struct s_141525930_32 *)(*(ptr_u *)&g_149dc62c0));
        v3 = (struct s_144317020_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0xc8_64)), v2->f0xd0_16, a3);
        if (v3 == NULL) {
            v3 = (struct s_144317020_33 *)sub_142c8b790(v2, a1, a2);
            if (v3 == NULL) {
                return 0.0f;
            }
        }
        ((void (*)(FD_ANYARGS))sub_142c8b7f0)(v3, 0,   &v4);
        if (!(as_f32((uint32_t)v4) > 0.0f)) {
            v1 = 0;
        } else {
            v5 = sub_144317150(a1, ((uint64_t)(a2)));
            v1 = as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v4));
        }
        ((void (*)(FD_ANYARGS))sub_142c8b7f0)(v3, 1,   &v6);
        if (as_f32((uint32_t)v6) > 0.0f) {
            v1 = as_u32(f32_fma(as_f32((uint32_t)sub_144317240(a1, a2, f32_max_x86(v3->f0x18_f32, v3->f0x1c_f32) * 0.017453292f)), as_f32((uint32_t)v6), as_f32(v1)));
        }
        ((void (*)(FD_ANYARGS))sub_142c8b7f0)(v3, 2,   &v7);
        if (as_f32((uint32_t)v7) >= 0.0f) {
            ((void (*)(FD_ANYARGS))sub_144317560)(a1, a2, v3,   &v8);
            v1 = as_u32(f32_fma(as_f32((uint32_t)v8), as_f32((uint32_t)v7), as_f32(v1)));
        }
    }
    return as_f32(v1);
}

float sub_144317150(struct s_1443177e0_0 *a1, uint64_t a2)
{
    uint128_t v1, v2, v3, v4, v7;
    float v5, v6;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_5c = 0;
    sub_1443160f0(&local_38, ((struct s_1400016d0_33 *)(a2)), &local_5c, 0, 0xbf800000, 0xbf800000);
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v1 = v_fsub32x4(local_48, local_38);
    ((void (*)(FD_ANYARGS))sub_1443177e0)(a1,   &v2);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    return 1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), insert128(v7, as_u32(as_f32((uint32_t)v7) / as_f32((uint32_t)v2)), 0, 32), insert128(v7, as_u32(as_f32((uint32_t)v7) * 0.02f), 0, 32))));
}

float sub_144317240(struct s_144317240_0 *a1, struct s_144317240_1 *a2, uint128_t a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v18, v23, v25;
    uint64_t v3;
    float v14, v15, v17, v20, v21, v22, v24, v26, v27;
    bool v19;
    uint32_t v28;
    struct s_144317240_32 *v29;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0.0f;
    }
    local_cc = 0;
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, local_88);
    sub_1443160f0(&local_98, a2, &local_cc, local_88, 0xbf800000, 0xbf800000);
    v1 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = ((uint64_t)(sub_145073c10()));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), local_98);
    v5 = *(uint128_t *)(v3 + 400);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v5), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        return 0.0f;
    }
    local_b8 = v5;
    sub_144317620(&local_b8, &local_d0, &local_d8);
    local_c8 = v10;
    sub_144317620(&local_c8, &local_d4, &local_dc);
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), 1.5707964f)), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
    v14 = as_f32(local_d0) - as_f32(local_d4);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = as_f32((uint32_t)v13) >= 1e-6f;
    if (v19) {
        v20 = f32_fma(-f32_min_x86(1.0f, as_f32((uint32_t)v18) / as_f32((uint32_t)v13)), 0.8f, 0.8f);
    } else {
        v20 = as_f32((uint32_t)(~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) <= as_f32((uint32_t)v18)), 0, 32) & 0x3f4ccccd));
    }
    v21 = as_f32(local_d8) - as_f32(local_dc);
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if (v19) {
        v26 = f32_fma(-f32_min_x86(1.0f, as_f32((uint32_t)v25) / as_f32((uint32_t)v13)), 0.19999999f, 0.19999999f);
    } else {
        v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v13) <= as_f32((uint32_t)v25)) & 0x3e4ccccc);
    }
    v27 = v20 + v26;
    v28 = as_u32(v27);
    if (a2->f0x30_8 != 3) {
        return as_f32(v28);
    }
    v29 = (struct s_144317240_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v29 != NULL) {
        if ((int8_t)v29->f0xe42_8 >= 0) {
            v28 = as_u32(v27 * *(float_u *)&g_149aa286c);
        }
    }
    return as_f32(v28);
}

void sub_144317560(struct s_140fd6b60_0 *a1, struct s_144317560_1 *a2, struct s_142c8b7f0_0 *a3)
{
    uint128_t v1, v2, v3, v4;

    if (a2->f0x30_8 != 3) {
        ((void (*)(FD_ANYARGS))sub_142c8b7f0)(a3, 6,   &v1);
    } else if ((uint8_t)sub_140fd6b60(a1, 0, 1) == 0) {
        if ((uint8_t)sub_144e72540(a2->f0x9c_32) == 0) {
            ((void (*)(FD_ANYARGS))sub_142c8b7f0)(a3, 5,   &v2);
        } else {
            ((void (*)(FD_ANYARGS))sub_142c8b7f0)(a3, 4,   &v3);
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_142c8b7f0)(a3, 3,   &v4);
    }
    return;
}

void sub_144317620(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    float v9, v21;
    bool v10;
    uint64_t v12;
    uint32_t v23;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = f32_unordered(v9, 0.0f);
    if (f32_lessgreater(v9, 0.0f) || v10) {
        v11 = (uint64_t)v6;
        v12 = *(uint64_u *)atan2f;
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11), 0x3f800000);
        v18 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
        v19 = ((fn_t)v12)(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 1.0f, v11);
        v20 = ((fn_t)v12)(0.0, v18);
        v21 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) + -1.0f), v20, v19);
        v22 = v_shuffle64x2(v6, v6, 1, 2);
        if (!(as_f32((uint32_t)v22) > -1.0f)) {
            v23 = 0xbfc90fdb;
        } else if (!(1.0f > as_f32((uint32_t)v22))) {
            v23 = 0x3fc90fdb;
        } else {
            v23 = (uint32_t)as_u128(asinf(v22));
        }
    } else {
        *(uint32_u *)a2 = 0;
        v23 = 0;
    }
    *(uint32_u *)a3 = v23;
    return;
}

void sub_1443177e0(struct s_1443177e0_0 *a1)
{
    struct s_1443177e0_32 *v1;
    struct s_1443177e0_33 *v2;
    struct s_1443177e0_34 *v3;
    struct s_142c43460_2 *v4;
    struct s_1443177e0_35 *v5;
    float v6, v7, v17;
    struct s_1443177e0_36 *v8;
    uint16_t v9, v13;
    struct s_1443177e0_37 *v10;
    uint64_t v11, v12;
    struct s_142c465b0_2 *v14;
    struct s_142c43460_2 *v15;
    struct s_1443177e0_38 *v16;
    struct s_1443177e0_39 *v18;
    uint32_t local_70;
    uint8_t local_6c[4];

    local_70 = 0xbf800000;
    v1 = (struct s_1443177e0_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_1443179c0(a1, local_6c, &local_70, 0);
        return;
    }
    if (*(uint64_u *)sub_142da4c20(v1, 1) == 0) {
        sub_1443179c0(a1, local_6c, &local_70, 0);
        return;
    }
    v2 = ((struct s_1400ffe30_32 *)(*(ptr_u *)sub_142da4c20(v1, 0)));
    if (v2 == NULL) {
        v2 = (struct s_1443177e0_33 *)v1->f0x4c8_64;
        if (v2 == NULL) {
            sub_1443179c0(a1, local_6c, &local_70, 0);
            return;
        }
    }
    v3 = ((struct s_142c46000_35 *)(*(ptr_u *)&g_149dc62c0));
    v4 = (struct s_142c43460_2 *)sub_142c465b0(((struct s_1400262f0_0 *)(v3->f0x50_64)), v3->f0x58_16, ((struct s_14001cf20_0 *)(v2)));
    v5 = (struct s_1443177e0_35 *)sub_142c43460(((struct s_1400262f0_0 *)(v3->f0x68_64)), v3->f0x70_16, v4);
    if (v5 == NULL) {
        v6 = -1.0f;
    } else {
        v7 = v5->f0x34_f32;
        if (!(v7 >= 0.0f)) {
            v6 = -1.0f;
        } else {
            v8 = (struct s_1443177e0_36 *)sub_142c465c0(((struct s_142c465d0_0 *)(v3)), ((struct s_141718550_37 *)(v2)), a1);
            if (v8 != NULL) {
                v7 = v7 + v8->f0x40_f32;
            }
            v6 = f32_max_x86(-1.0f, v7);
        }
    }
    v9 = v2->f0x98_16;
    if (v9 != 0) {
        v10 = ((struct s_1443177e0_37 *)(*(ptr_u *)&g_149dc62c0));
        v11 = 0;
        v12 = 0;
        v13 = v9;
        do {
            v14 = (struct s_142c465b0_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v10->f0x8_64)), v10->f0x10_16, *(uint32_u *)(v2->f0x90_64 + v11));
            if (v14 == NULL) goto continue_b17;
            v15 = (struct s_142c43460_2 *)sub_142c465b0(((struct s_1400262f0_0 *)(v10->f0x50_64)), v10->f0x58_16, v14);
            v16 = (struct s_1443177e0_38 *)sub_142c43460(((struct s_1400262f0_0 *)(v10->f0x68_64)), v10->f0x70_16, v15);
            if (v16 == NULL) goto continue_b17;
            v17 = v16->f0x34_f32;
            if (!(v17 >= 0.0f)) goto continue_b17;
            v18 = (struct s_1443177e0_39 *)sub_142c465c0(((struct s_142c465d0_0 *)(v10)), ((struct s_141718550_37 *)(v14)), a1);
            if (v18 != NULL) {
                v17 = v17 + v18->f0x40_f32;
            }
            v13 = v2->f0x98_16;
            v10 = ((struct s_1443177e0_37 *)(*(ptr_u *)&g_149dc62c0));
            v6 = f32_max_x86(v6, v17);
        continue_b17:
            v12 = v12 + 1;
            v11 = v11 + 24;
        } while (v12 < v13);
    }
    local_70 = as_u32(v6);
    if (v6 >= 0.0f) {
        return;
    }
    sub_1443179c0(a1, local_6c, &local_70, 0);
    return;
}

uint64_t sub_1443179c0(struct s_1443179c0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1, *v5;
    struct s_1443179c0_33 *v2;
    struct s_1405fda70_0 *v3;
    uint32_t v4;
    struct s_1405fda70_1 *v6;
    uint128_t v7;
    float v8, v10, v11, v12;
    struct s_1443179c0_34 *v9;
    uint8_t local_88[36];
    uint8_t local_60[24];

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)sub_140a31b90(a1);
    if (v1 != NULL) {
        v1 = (void *)sub_1406c11e0(v1);
        if (v1 != NULL) {
            v2 = ((struct s_1400b2bd0_32 *)(*(ptr_u *)(((char *)(v1)) + 40)));
            if (v2 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct s_1405fda70_0 *)v2->f0x28_64;
            }
            v4 = *(uint32_u *)(((char *)(v1)) + 20);
            v5 = *(ptr_u *)(((char *)(v1)) + 840);
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct s_1405fda70_1 *)VCALL(v5, 11)(v5);
            }
            v7 = sub_1405fda70(v3, v6, v4);
            sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_60)), 0xd3fa20dc);
            *(uint64_u *)&local_88[8] = 0xe4df46d58451f94f;
            *(uint8_t *)&local_88[16] = 0;
            *(ptr_u *)local_88 = (void *)&g_1466ceab0;
            *(uint32_u *)&local_88[32] = 0;
            v1 = (void *)sub_145334830(((struct s_1400b3550_1 *)(v1)), ((struct s_140001550_33 *)(local_60)), ((struct s_145334830_2 *)(local_88)));
            if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
                v8 = *(float_u *)&local_88[32];
            } else {
                v8 = 1.0f;
            }
            *(float_u *)a3 = v8 * as_f32((uint32_t)v7);
        }
    }
    if ((uint8_t)a4 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v9 = (struct s_1443179c0_34 *)sub_142da4c20(v1, 1);
    v1 = (void *)sub_142da2170(v9->f0x30_64, v9->f0x38_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v10 = *(float_u *)(((char *)(v1)) + 52);
    if (v10 >= 0.0f) {
        *(float_u *)a3 = v10;
    }
    v11 = *(float_u *)(((char *)(v1)) + 48);
    if (v11 >= 0.0f) {
        *(float_u *)a2 = v11;
        v12 = v11;
    } else {
        v12 = *(float_u *)a2;
    }
    *(float_u *)a2 = f32_min_x86(v12, *(float_u *)a3);
    return (uint64_t)v1;
}

void sub_144317b30(struct s_144317b30_0 *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_144317b30_34 *v2;
    uint64_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x10_64 = *(uint64_u *)&g_14aad4070;
    v1 = *(uint128_t *)&g_14aad4060;
    *(uint128_t *)a1 = v1;
    if (a2 == 3) {
        v2 = (struct s_144317b30_34 *)&g_149a9dcc0;
    } else {
        if (a2 != 2) {
            return;
        }
        v2 = (struct s_144317b30_34 *)&g_149a9dca0;
    }
    v3 = v2->f0x10_64;
    *(uint128_t *)a1 = *(uint128_t *)a1 | *(uint128_u *)v2;
    a1->f0x10_64 = a1->f0x10_64 | v3;
    return;
}

int32_t sub_144317bb0(struct s_144317bb0_0 *a1, struct s_144314fb0_1 *a2, void *a3)
{
    uint64_t rbx;
    struct s_144317bb0_32 *v1;
    uint32_t v2, v5;
    struct s_144317bb0_34 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_144317bb0_33 *v6;
    uint128_t v7, v8, v9, v11;
    float v10;
    uint128_t local_38;

    if (a2 != NULL) {
        if ((uint8_t)sub_144314fb0(((struct s_142c3e400_36 *)(a1)), a2) == 0) {
            rbx = 0;
            return rbx;
        }
    }
    v1 = (struct s_144317bb0_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((v2 >> 27) & 1) {
            return rbx;
        }
        if (((uint8_t)v2 & 0x20) != 0) {
            if ((uint8_t)sub_14173aab0(a1, 1, 0.05f, -1.0f) == 0) {
                return rbx;
            }
            v3 = (struct s_144317bb0_34 *)sub_144da10f0(a1->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_144f3ea40_0 *)v3->f0x668_64;
                if (sub_144f3ea40(v4, 272) != 0) {
                    return rbx;
                }
                if (sub_144f3ea40(v4, 280) != 0) {
                    return rbx;
                }
            }
            if ((v1->f0x374_8 & 1) != 0) {
                return rbx;
            }
            if ((uint8_t)sub_144314ee0(((struct s_142c3e400_36 *)(a1))) != 0) {
                if ((uint8_t)sub_144317d50(((struct s_142c3e400_36 *)(a1))) != 0) {
                    return rbx;
                }
            }
        }
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)a3 == 3) {
            return rbx;
        }
    }
    v5 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v5) == 0) {
        v6 = (struct s_144317bb0_33 *)sub_144d9f7c0(v5);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v6))), &local_38, 1);
            v8 = v6->f0x1490_32;
            v7 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), local_38);
        }
    } else {
        sub_141083330(&local_38, a1, 1);
        v7 = local_38;
    }
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = *(float_u *)&g_149aa28c4;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) >= v10 * v10);
    return rbx;
}

int8_t sub_144317d50(struct s_1443150b0_0 *a1)
{
    uint8_t local_4[4];

    return sub_1443150b0(a1, local_4);
}

void sub_144317d70(struct s_144317d70_0 *a1)
{
    struct s_144317d70_32 *v1;
    struct s_144317d70_33 *v2;
    struct s_144317d70_34 *v3;
    struct s_144317d70_36 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v7, v8, v10;
    struct s_144317d70_37 *v9;
    uint8_t v11, v12;

    v1 = (struct s_144317d70_32 *)a1->f0x10_64;
    v2 = (struct s_144317d70_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144317d70_34 *)sub_14520f7a0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fde3f0(((char *)((void *)v3)) + 3008) == 0) {
        return;
    }
    if (((v1 == NULL) | (*(uint64_u *)(((char *)(sub_142da4c20(v3, 1))) + 96) == 0)) != 0) {
        return;
    }
    v4 = (struct s_144317d70_36 *)v1->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b10;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b9;
            v10 = VCALL(v9, 0)(v9, 0x9515e90a);
            if ((uint8_t)v10 == 0) goto continue_b9;
            v11 = v9->f0x20_8;
            if ((v11 & 2) == 0) {
                v12 = v11;
            } else {
                v9->f0x20_8 = v11 & 0xfd;
                sub_142dad670(((struct s_142c3e400_36 *)(v3)));
                sub_144318220(((struct s_140032520_42 *)(a1)));
                v12 = v9->f0x20_8;
            }
            if ((v12 & 4) != 0) {
                return;
            }
            if (a1->f0x80_8 != 0) {
                return;
            }
            if (a1->f0x38_64 == 0) {
                sub_1443148d0(a1);
            }
            sub_144318290(a1);
            if (a1->f0x80_8 != 0) {
                return;
            }
            sub_144318480(a1);
            sub_144318630(v2, 0);
            v3->f0x58_8 = v3->f0x58_8 | 0x10;
            return;
        continue_b9:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b10:
        v4 = (struct s_144317d70_36 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

void sub_144317eb0(struct s_144317eb0_0 *a1)
{
    struct s_144317eb0_33 *v1;
    struct s_144317eb0_34 *v2;
    struct s_144317eb0_35 *v3;
    struct s_144317eb0_36 *v4;
    uint32_t v5, v11;
    void *v6;
    uint64_t v7, v8, v18;
    struct s_144317eb0_37 *v9;
    struct s_142c8b340_1 *v10;
    float v12, v13, v15;
    uint128_t v14, v16, v17;
    uint8_t local_b9;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;

    if (a1->f0x38_64 != 0 && a1->f0x80_8 != 1) {
        return;
    }
    v1 = (struct s_144317eb0_33 *)a1->f0x10_64;
    v2 = (struct s_144317eb0_34 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144317eb0_35 *)sub_14520f7a0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((v1 == NULL) | (uint8_t)sub_142daf880(v3->f0x14_32, v3->f0x58_32)) != 0), 0)) {
        return;
    }
    v4 = (struct s_144317eb0_36 *)v1->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b11;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_1426efae0_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9515e90a)   == 0) goto continue_b10;
            v10 = ((struct s_140067d10_33 *)(*(ptr_u *)(((char *)(sub_142da4c20(v3, 1))) + 8)));
            if (v10 == NULL) {
                return;
            }
            sub_142dab080(v3, 0);
            if (((uint8_t)sub_144e52850(v2->f0x9c_32) == 0 || ((v3->f0x58_32 & 4) | (v3->f0x10_32 & 0x10)) != 0) && a1->f0x38_64 != 0) {
                local_b9 = 0;
                if ((uint8_t)sub_142da8e60(v3, &local_b9, 0) != 0 && local_b9 == 1) {
                    sub_14430fe80(v2, ((uint64_t)(local_98)), ((uint64_t)(local_a8)), (__clobbered_r9 & 0xffffffffffff0000) | 16, 0x3f800000);
                    local_88 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)local_98);
                    sub_144317620(&local_88, local_ac, local_b0);
                    if ((uint8_t)sub_142daf890(v3, local_ac, 1) != 0) {
                        v11 = v3->f0x10_32;
                        if ((v11 >> 19) & 1) {
                            return;
                        }
                        v3->f0x10_32 = v11 | 0x80000;
                        if ((v3->f0x28_64 | v3->f0x18_64) == 0) {
                            return;
                        }
                        ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 19);
                        return;
                    }
                }
            }
            if (v9->f0x80_32 == *(uint32_u *)&g_14abbef44) {
                return;
            }
            *(uint32_u *)local_98 = 0;
            *(uint32_u *)local_a8 = 0;
            sub_144315220(((struct s_142c3e400_36 *)(v2)), local_98, local_a8, 0);
            sub_142daf890(v3, local_a8, 0);
            v12 = *(float_u *)local_a8 - *(float_u *)local_98;
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v14 = fmodf(v13 + v12, 6.2831855f);
            v15 = as_f32((uint32_t)v14) - v13;
            v16 = insert128(v14, as_u32(v15), 0, 32);
            v17 = insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            local_b4 = 6;
            if (as_f32((uint32_t)sub_142c8b340(v2, v10, &local_b4)) > as_f32((uint32_t)v_select32x4(v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_b8 = 6;
            v18 = sub_142c8b5e0(v10, v_select32x4(v17, 0x40490fdb, v16), &local_b8);
            if (v18 == 0) {
                return;
            }
            sub_144315210(((struct s_144315210_0 *)(v9)), v18);
            return;
        continue_b10:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b11:
        v4 = (struct s_144317eb0_36 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

void sub_144318220(struct s_144318220_0 *a1)
{
    sub_14431a340(((struct class_1465c5ae0 *)(a1)));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x80_16 = 0;
    sub_14431a420(((char *)((void *)a1)) + 160);
    sub_14431a420(((char *)((void *)a1)) + 200); return;
}

void sub_144318290(struct s_144318290_0 *a1)
{
    struct s_144318290_32 *v1;
    struct s_144318290_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6, v17;
    struct s_144318290_34 *v8;
    uint8_t v9, v10, v12, v13, v14;
    struct s_144318290_36 *v11;
    struct s_144318290_37 *v15;
    struct s_142daf820_0 *v16;

    v1 = (struct s_144318290_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144318290_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x9515e90a)   == 0) goto continue_b6;
            if ((a1->f0xa0_8 & 8) == 0) {
                v8 = (struct s_144318290_34 *)sub_14431a070(((struct s_140007210_32 *)(((char *)((void *)a1)) + 160)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                if (v8 != NULL) {
                    if (__builtin_expect(!!((int32_t)sub_144318ea0(*(uint32_u *)(a1->f0x8_64 + 20)) < 1), 1)) {
                        sub_14431a0f0(a1, 1, v8);
                    } else {
                        v9 = a1->f0xa0_8;
                        if ((v9 & 4) != 0) {
                            sub_14431a0f0(a1, 1, v8);
                        } else {
                            v10 = v9 & 2;
                            if (v10 == 0 || (uint64_t)v8 == a1->f0xb8_64) {
                                if (v10 == 0) {
                                    a1->f0xa0_8 = v9 | 2;
                                    a1->f0xb0_64 = v8->f0x1c0_64;
                                    a1->f0xb8_64 = (uint64_t)v8;
                                }
                            } else {
                                sub_14431a0f0(a1, 1, v8);
                            }
                        }
                    }
                }
            }
            if ((a1->f0xc8_8 & 8) == 0) {
                v11 = (struct s_144318290_36 *)sub_14431a070(((struct s_140007210_32 *)(((char *)((void *)a1)) + 200)), 0);
                if (v11 != NULL) {
                    if (__builtin_expect(!!((int32_t)sub_144318ea0(*(uint32_u *)(a1->f0x8_64 + 20)) < 1), 1)) {
                        sub_14431a0f0(a1, 0, v11);
                    } else {
                        v12 = a1->f0xc8_8;
                        if ((v12 & 4) != 0) {
                            sub_14431a0f0(a1, 0, v11);
                        } else {
                            v13 = v12 & 2;
                            if (v13 == 0 || (uint64_t)v11 == a1->f0xe0_64) {
                                if (v13 == 0) {
                                    a1->f0xc8_8 = v12 | 2;
                                    a1->f0xd8_64 = v11->f0x1c8_64;
                                    a1->f0xe0_64 = (uint64_t)v11;
                                }
                            } else {
                                sub_14431a0f0(a1, 0, v11);
                            }
                        }
                    }
                }
            }
            v14 = a1->f0xa0_8;
            if ((v14 & 8) != 0 && (a1->f0xc8_8 & 8) != 0) {
                a1->f0x80_8 = 1;
                v15 = (struct s_144318290_37 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
                if (v15 == NULL) {
                    return;
                }
                v16 = (struct s_142daf820_0 *)sub_14520f7a0(v15->f0x9c_32);
                if (v16 == NULL) {
                    return;
                }
                sub_142daf820(v16, a1->f0x84_32, a1->f0x88_32); return;
            }
            v17 = sub_144318720(a1);
            if ((v14 & 1) != 0 || a1->f0x94_32 < (uint32_t)v17 || (a1->f0xc8_8 & 1) != 0) {
                return;
            }
            a1->f0x80_8 = 1;
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_144318290_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void sub_144318480(struct s_144318480_0 *a1)
{
    uint64_t r14;
    struct s_144318480_32 *v1;
    struct s_144318480_33 *v2;
    uint32_t v3, v7;
    void *v4;
    uint64_t v5;
    struct s_144318480_34 *v6;
    uint8_t v8, v9, v10, v11, v13, v15;
    int32_t v12, v14;
    int64_t v16;
    struct s_144318480_36 *v17;
    struct s_144318480_37 *v18;

    if (__builtin_expect(!!(a1->f0x80_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_144318480_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_144318480_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) {
                r14 = v3;
                goto continue_b8;
            }
            v4 = (void *)v2->f0x10_64;
            r14 = (uint64_t)v3 << 3;
            v5 = 0;
            do {
                v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v4)) + v5)));
                if (v6 == NULL) goto continue_b7;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x9515e90a)   != 0) {
                    if ((v6->f0x20_8 & 4) == 0) goto L_b11;
                    return;
                }
            continue_b7:
                v5 = v5 + 8;
            } while (r14 != v5);
        continue_b8:
            v2 = (struct s_144318480_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b11:
    v7 = (uint32_t)sub_144318720(a1);
    if ((int32_t)v7 < 1) {
        return;
    }
    v8 = a1->f0xa0_8;
    v9 = v8;
    v10 = (uint8_t)sub_144318770(v8);
    v11 = (uint8_t)sub_144318770(a1->f0xc8_8);
    v12 = 0;
    for (;;) {
        v13 = v10 & 1;
        if (v13 == 0 && (v11 & 1) == 0) break;
        v14 = *(uint32_u *)(a1->f0x8_64 + 24);
        if (((v12 < v14) | (v14 < 0)) != 1) break;
        if (a1->f0x94_32 >= v7) break;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            if ((v11 & 1) == 0) {
                v10 = 0;
                goto L_b24;
            }
        } else if (a1->f0x81_8 != 1 || (v11 & 1) == 0) {
            sub_144318780(a1, 1);
            v15 = a1->f0xa0_8;
            v9 = v15;
            v10 = (uint8_t)sub_144318770(v15);
            goto L_b24;
        }
        sub_144318780(a1, 0);
        v11 = (uint8_t)sub_144318770(a1->f0xc8_8);
        v9 = a1->f0xa0_8;
    L_b24:
        if ((v9 & 2) != 0 || (a1->f0xc8_8 & 2) != 0) goto continue_b27;
        v16 = sub_144318cc0(*(uint32_u *)(a1->f0x8_64 + 16));
        if (a1->f0x94_32 < (uint32_t)v16) goto continue_b27;
        v17 = (struct s_144318480_36 *)sub_144318cd0(a1);
        v18 = (struct s_144318480_37 *)sub_144318d50(a1);
        if ((void *)v17 == v18 || v17 == NULL || v18 == NULL) break;
        v17->f0x1c8_64 = (uint64_t)v18;
        v18->f0x1c0_64 = (uint64_t)v17;
        break;
    continue_b27:
        v12 = v12 + 1;
    }
    return;
}

void sub_144318630(struct s_144318630_0 *a1, uint8_t a2)
{
    struct s_144318630_32 *v1;
    uint16_t v2;
    uint8_t v3, v5, v6;
    void *v4;
    uint8_t local_24[4];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_144318630_32 *)sub_140a33620(a1, 1);
    if (v1 != NULL) {
        v3 = v1->f0x2a6e_8;
        v2 = v1->f0x2a6c_16;
        v4 = ((char *)((void *)v1)) + 704;
        if (a2 == 0) {
            *(uint8_t *)&local_24[2] = v3;
            *(uint16_u *)local_24 = v2;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v4)), ((struct s_140143bb0_42 *)(local_24)), 0);
            v5 = v1->f0x2a6a_8;
            *(uint16_u *)local_24 = v1->f0x2a68_16;
            *(uint8_t *)&local_24[2] = v5;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v4)), ((struct s_140143bb0_42 *)(local_24)), 0);
        } else {
            *(uint16_u *)local_24 = v2;
            *(uint8_t *)&local_24[3] = 0;
            *(uint8_t *)&local_24[2] = v3;
            sub_141acac90(((struct class_1465b4a10 *)(v4)), ((struct s_140143bb0_42 *)(local_24)));
            v6 = v1->f0x2a6a_8;
            *(uint16_u *)local_24 = v1->f0x2a68_16;
            *(uint8_t *)&local_24[2] = v6;
            *(uint8_t *)&local_24[3] = 0;
            sub_141acac90(((struct class_1465b4a10 *)(v4)), ((struct s_140143bb0_42 *)(local_24)));
        }
    }
    return;
}

int32_t sub_144318720(struct s_144318720_0 *a1)
{
    struct s_144318720_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144318720_32 *)a1->f0x8_64;
    v2 = (uint32_t)sub_144318cc0(v1->f0x10_32);
    if ((a1->f0xa0_8 & 2) == 0) {
        v3 = v2;
    } else {
        v3 = v2 + (uint32_t)sub_144318ea0(v1->f0x14_32);
    }
    if ((a1->f0xc8_8 & 2) != 0) {
        v3 = v3 + (uint32_t)sub_144318ea0(v1->f0x14_32);
    }
    return v3;
}

int8_t sub_144318770(uint8_t a1)
{
    return (a1 & 0xd) == 0;
}

uint64_t sub_144318780(struct s_144318780_0 *a1, uint8_t a2)
{
    struct s_144318780_32 *v1;
    void *v2, *v5, *v13, *v16, *v65;
    float v3, v11, v21, v22, v24, v25, v26, v27, v29, v31;
    uint8_t v4, v64;
    uint128_t v6, v23, v28, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    int32_t v7, v9, v66;
    struct s_144318780_33 *v8;
    uint64_t v10, v15, v19;
    struct s_144318780_34 *v12;
    uint32_t v14, v17, v18;
    bool v20;
    v256_t v32;
    struct s_144318fb0_3 *v62;
    struct s_144318fb0_2 *v63;
    uint8_t local_f8[64];

    v1 = (struct s_144318780_32 *)a1->f0x8_64;
    v2 = (void *)(a2 != 0 ? (uint64_t)a1 + 160 : (uint64_t)a1 + 200);
    v3 = 6.2831855f / (float)(int32_t)((uint32_t)sub_144318cc0(v1->f0x10_32) + 1);
    v4 = *(uint8_t *)v2 & 2;
    if (v4 != 0) {
        v3 = v3 / (float)(int32_t)((uint32_t)sub_144318ea0(v1->f0x14_32) + 1);
    }
    v5 = ((char *)((void *)a1)) + 80;
    v6 = atan2f(*(uint128_u *)v5 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x54_32);
    if (v4 != 0) {
        v7 = *(uint32_u *)(((char *)(v2)) + 32);
        v8 = ((struct s_140d5cda0_32 *)(*(ptr_u *)(((char *)(v2)) + 16)));
        if (__builtin_expect(!!(((v8 == NULL) & (v7 > 0)) != 1), 0)) {
            v9 = v7;
        } else {
            v8 = ((struct s_140d5cda0_32 *)(*(ptr_u *)(((char *)(v2)) + 8)));
            if (v8 == NULL) {
                return (uint32_t)v7;
            }
            v9 = v7 - 1;
        }
        if (v9 >= 1) {
            v10 = ((uint64_t)a2 << 3) + 448;
            do {
                if (v8 != NULL) {
                    v8 = ((struct s_140d5cda0_32 *)(*(ptr_u *)(((char *)((void *)v8)) + v10)));
                }
                v9 = v9 - 1;
            } while (v9 != 0);
        }
    } else if (a2 == 0) {
        v8 = (struct s_144318780_33 *)sub_144318d50(a1);
    } else {
        v8 = (struct s_144318780_33 *)sub_144318cd0(a1);
    }
    if (v8 == NULL) {
        v11 = as_f32((uint32_t)v6);
    } else {
        v11 = v8->f0x0_f32;
    }
    v12 = (struct s_144318780_34 *)sub_144f97130(464);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        return (uint64_t)v12;
    }
    v12->f0x0_32 = 0;
    v13 = ((char *)((void *)v12)) + 16;
    sub_144318eb0(((struct s_142c3d040_33 *)(v13)));
    *(uint128_t *)(((char *)((void *)v12)) + 448) = 0;
    v14 = a1->f0x94_32;
    if (v14 != a1->f0x90_32) {
        v15 = v14;
        v16 = (void *)a1->f0x98_64;
    } else {
        v17 = (v14 > 1 ? v14 >> 1 : 1) + v14;
        v16 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
        v18 = a1->f0x94_32;
        if (v18 != 0) {
            memcpy(v16, ((void *)(a1->f0x98_64)), (uint64_t)v18 << 3);
        }
        v19 = a1->f0x98_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x98_64 = (uint64_t)v16;
        a1->f0x90_32 = v17;
        v15 = a1->f0x94_32;
    }
    a1->f0x94_32 = v15 + 1;
    *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = v12;
    sub_144318f20(((struct s_144318f20_0 *)(v2)), ((struct s_144318f20_1 *)(v12)), ((struct s_144318f20_1 *)(v8)), a2);
    v20 = a2 == 0;
    if (!v20) {
        v3 = as_f32(as_u32(v3) ^ 0x80000000);
    }
    v21 = v3 + v11;
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, 0xc0490fdb));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    v25 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32)));
    v12->f0x0_f32 = v25;
    v26 = v25 - as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)v5 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x54_32)));
    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, 0xc0490fdb));
    v28 = fmodf(v27 + v26, 6.2831855f);
    v29 = as_f32((uint32_t)v28) - v27;
    v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
    if (v20) {
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v30)), v30, insert128(v30, as_u32(as_f32((uint32_t)v30) + 6.2831855f), 0, 32)));
    } else {
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v30)), insert128(v30, as_u32(as_f32((uint32_t)v30) + -6.2831855f), 0, 32), v30));
    }
    v32 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_f8[32] = *(v256_u *)(((char *)((void *)a1)) + 96);
    *(v256_u *)local_f8 = v32;
    v33 = (uint128_t)as_u32(v31 * 0.63661975f);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, v35));
    v37 = v_sitof32x4(v36);
    v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0)));
    v39 = v_fmul32x4(v38, v38);
    v40 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
    v41 = v36 & u128(0x100000001, 0x100000001);
    v42 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v_select32x4(v_eq32x4(v41, 0), v40, v42);
    v44 = v_select32x4(v_sub32x4(0, v41), v40, v42);
    v45 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v47 = *(uint128_t *)local_f8;
    v48 = *(uint128_t *)&local_f8[16];
    v49 = v_fmul32x4(v46, v47);
    v50 = v_fmul32x4(v45, v47);
    v51 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
    v52 = v_fadd32x4(v50, v51);
    v53 = v_fmul32x4(v45, v48);
    *(uint128_t *)local_f8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v50), v52, 0, 4, 1, 5), v_shuffle32x4(v47, v52, 2, 1, 5, 7), 2, 1, 4, 6);
    v54 = v_fmul32x4(v46, v48);
    v55 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
    v56 = v_fadd32x4(v53, v55);
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v55, v53), v56, 0, 4, 1, 5), v_shuffle32x4(v48, v56, 2, 1, 5, 7), 2, 1, 4, 6);
    v57 = *(uint128_t *)&local_f8[32];
    v58 = v_fmul32x4(v57, v46);
    v59 = v_fmul32x4(v45, v57);
    v60 = v_shuffle32x4(v58, v58, 1, 0, 7, 7);
    v61 = v_fadd32x4(v59, v60);
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v60, v59), v61, 0, 4, 1, 5), v_shuffle32x4(v57, v61, 2, 1, 5, 7), 2, 1, 4, 6);
    v62 = (struct s_144318fb0_3 *)a1->f0x38_64;
    v63 = (struct s_144318fb0_2 *)a1->f0x30_64;
    v12 = (struct s_144318780_34 *)sub_144318fb0(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))), local_f8, v63, v62, 0, ((uint64_t)(v13)));
    a1->f0x81_8 = a2;
    v64 = *(uint8_t *)v2;
    if ((v64 & 2) == 0) {
        return (uint64_t)v12;
    }
    v65 = ((char *)(v2)) + 32;
    v66 = *(uint32_u *)v65 + 1;
    *(uint32_u *)v65 = v66;
    v12 = (struct s_144318780_34 *)sub_144318ea0(*(uint32_u *)(a1->f0x8_64 + 20));
    if (v66 < (int32_t)(uint64_t)v12) {
        return (uint64_t)v12;
    }
    *(uint8_t *)v2 = v64 | 4;
    return (uint64_t)v12;
}

int32_t sub_144318cc0(int32_t a1)
{
    return a1 < 13 ? a1 : 13;
}

void *sub_144318cd0(void *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    local_60 = 0;
    v1 = ((char *)(a1)) + 160;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), 0, ((uint64_t)(sub_144318dd0)), 0, 0);
    *(ptr_u *)&local_38[24] = (void *)sub_144318e10;
    v2 = *(uint128_u *)local_38;
    *(uint64_u *)&local_58[24] = *(uint64_u *)&local_38[24];
    v3 = *(uint64_u *)&local_38[16];
    *(uint64_u *)&local_58[16] = v3;
    *(uint128_u *)local_58 = v2;
    sub_144318e30(((struct s_140007210_32 *)(v1)), ((struct s_1400c2400_33 *)(local_58)), (__clobbered_r8 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_60)));
    return (void *)local_60;
}

void *sub_144318d50(void *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    local_60 = 0;
    v1 = ((char *)(a1)) + 200;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), 0, ((uint64_t)(sub_144318dd0)), 0, 0);
    *(ptr_u *)&local_38[24] = (void *)sub_144318e10;
    v2 = *(uint128_u *)local_38;
    *(uint64_u *)&local_58[24] = *(uint64_u *)&local_38[24];
    v3 = *(uint64_u *)&local_38[16];
    *(uint64_u *)&local_58[16] = v3;
    *(uint128_u *)local_58 = v2;
    sub_144318e30(((struct s_140007210_32 *)(v1)), ((struct s_1400c2400_33 *)(local_58)), 0, ((uint64_t)(&local_60)));
    return (void *)local_60;
}

int32_t sub_144318dd0(struct s_144318dd0_0 *a1, void *a2, uint8_t a3, void *a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(((a4 == NULL) | (a2 == NULL)) != 0), 0)) {
        return 0;
    }
    v1 = *(uint64_u *)(((char *)(a2)) + ((uint64_t)a3 << 3) + 448);
    if (v1 != 0) {
        if (__builtin_expect(!!(v1 != a1->f0x8_64), 1)) {
            return 1;
        }
    }
    *(ptr_u *)a4 = a2;
    return 0;
}

uint64_t sub_144318e10(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    return ((fn_t)*(uint64_u *)a1)(a2, a3, a4, a5);
}

void sub_144318e30(struct s_144318e30_0 *a1, struct s_144318e30_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    if ((a2->f0x10_64 | a2->f0x0_64) == 0) {
        return;
    }
    v1 = ((uint64_t)(uint8_t)a3 << 3) + 448;
    v2 = a1->f0x8_64;
    while (v2 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x18_64))(a2, a1, v2, a3, a4)   == 0) break;
        v2 = *(uint64_u *)(v2 + v1);
        if (v2 == a1->f0x8_64) break;
    }
    return;
}

int32_t sub_144318ea0(int32_t a1)
{
    return a1 < 3 ? a1 : 3;
}

struct s_144318eb0_0 *sub_144318eb0(struct s_144318eb0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 0x1ffff;
    a1->f0x58_64 = 8;
    a1->f0x1a0_8 = a1->f0x1a0_8 & 0xfe;
    sub_144319f60(a1, 1);
    return a1;
}

void sub_144318f20(struct s_144318f20_0 *a1, struct s_144318f20_1 *a2, struct s_144318f20_1 *a3, uint8_t a4)
{
    struct s_144318f20_1 *v1, *v2, *v3;

    if (a3 == NULL) {
        v1 = (struct s_144318f20_1 *)a1->f0x8_64;
        if (v1 != NULL) {
            if (a4 == 0) {
                a2->f0x1c0_64 = (uint64_t)v1;
                v1->f0x1c8_64 = (uint64_t)a2;
            } else {
                a2->f0x1c8_64 = (uint64_t)v1;
                v1->f0x1c0_64 = (uint64_t)a2;
            }
        }
        a1->f0x8_64 = (uint64_t)a2;
        return;
    }
    if (a4 == 0) {
        a2->f0x1c8_64 = (uint64_t)a3;
        v2 = (struct s_144318f20_1 *)a3->f0x1c0_64;
        if (v2 != NULL) {
            v2->f0x1c8_64 = (uint64_t)a2;
            a2->f0x1c0_64 = (uint64_t)v2;
        }
        a3->f0x1c0_64 = (uint64_t)a2;
        return;
    }
    a2->f0x1c0_64 = (uint64_t)a3;
    v3 = (struct s_144318f20_1 *)a3->f0x1c8_64;
    if (v3 != NULL) {
        v3->f0x1c0_64 = (uint64_t)a2;
        a2->f0x1c8_64 = (uint64_t)v3;
    }
    a3->f0x1c8_64 = (uint64_t)a2;
    return;
}

int32_t sub_144318fb0(struct s_144318fb0_0 *a1, void *a2, struct s_144318fb0_2 *a3, struct s_144318fb0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144318fb0_32 *v1;
    void *v2;
    uint64_t v3, v5, v24, v25, v26, v27;
    uint32_t v4;
    struct s_142c4f920_1 *v6;
    struct class_14655f2f0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144318fb0_32 *)a6;
    v2 = (void *)a5;
    v3 = ((uint64_t)(sub_14520f7a0(a1->f0x9c_32)));
    if (v1 == NULL || v3 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        return 1;
    }
    if (a3 == NULL) {
        return 0;
    }
    v4 = a3->f0x20_32;
    if (v4 != 0) {
        if (v2 == NULL) {
            if ((uint8_t)sub_144315d60(a1) == 0) goto L_b12;
            v5 = a3->f0x20_32;
        } else {
            if (*(uint8_t *)v2 == 0) goto L_b12;
            v5 = v4;
        }
        v6 = (struct s_142c4f920_1 *)sub_142c8af70(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), v5, a1);
        if (v6 != NULL) goto L_b13;
    }
L_b12:
    v6 = (struct s_142c4f920_1 *)sub_142c8af70(((struct s_142c8af70_0 *)(*(uint64_u *)&g_149dc62c0)), a3->f0x1c_32, a1);
    if (v6 == NULL) {
        return 0;
    }
L_b13:
    v7 = (struct class_14655f2f0 *)sub_144319270(0x16d1b841, v6, a1);
    if (v7 == NULL) {
        return 0;
    }
    if (v1->f0x0_64 != (uint64_t)a4) {
        sub_1443192b0(v1, a4, a2, a1);
    }
    if ((uint8_t)sub_1443193a0(v1) != 0) {
        if ((uint8_t)sub_1443193e0(v1) == 0) {
            return 0;
        }
        return sub_144319440(v1);
    }
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    sub_141b93fe0(v7, local_b8);
    v8 = *(uint128_t *)a2;
    v9 = *(uint32_u *)local_b8;
    v10 = *(uint128_t *)(((char *)(a2)) + 16);
    v11 = *(uint32_u *)&local_b8[4];
    v12 = *(uint128_t *)(((char *)(a2)) + 32);
    v13 = *(uint32_u *)&local_b8[8];
    v14 = *(uint32_u *)&local_b8[24];
    v15 = *(uint32_u *)&local_b8[40];
    v16 = *(uint32_u *)&local_b8[56];
    v17 = *(uint32_u *)&local_b8[16];
    v18 = *(uint32_u *)&local_b8[20];
    v19 = *(uint32_u *)&local_b8[32];
    v20 = *(uint32_u *)&local_b8[36];
    v21 = *(uint32_u *)&local_b8[48];
    v22 = v_fmuladd32x4(v8, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48));
    *(uint128_t *)local_f8 = v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v23 = *(uint32_u *)&local_b8[52];
    *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22));
    if (a4->f0x18_16 != 0) {
        v24 = 0;
        v25 = 0;
        v26 = 1;
        do {
            v27 = sub_144319850(a1, local_f8, a2, ((struct s_140196dd0_0 *)(a4->f0x10_64 + v24)), ((uint64_t)(v1)), 0);
            v25 = v25 + 1;
            v26 = (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & ((uint8_t)v27 ^ 1));
            v24 = v24 + 80;
        } while (v25 < a4->f0x18_16);
        return v26;
    }
    return 1;
}

uint64_t sub_144319270(uint32_t a1, struct s_142c4f920_1 *a2, struct s_144315dd0_0 *a3)
{
    void *v1;

    if (a1 != 0) {
        v1 = (void *)sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), a2, a1, a3);
        if (v1 != NULL) {
            return VCALL(v1, 8)(v1, a3);
        }
    }
    return 0;
}

void sub_1443192b0(struct s_1443192b0_0 *a1, struct s_1443192b0_1 *a2, void *a3, void *a4)
{
    v256_t v1;
    uint32_t v2, v4, v7, v8, v9, v11;
    struct s_1443192b0_32 *v3;
    uint16_t v5;
    void *v6, *v10;

    sub_144319f60(a1, 0);
    a1->f0x0_64 = (uint64_t)a2;
    v1 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v1;
    if (a4 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x50_32 = v2;
    v5 = a2->f0x18_16;
    if (v5 == 0) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 96;
    v7 = a1->f0x5c_32;
    v8 = 0;
    do {
        if (((v7 > 7) | (v7 > v8)) == 0) {
            v9 = v7 + 1;
            a1->f0x5c_32 = v9;
            v10 = ((char *)(v6)) + (uint64_t)v7 * 40;
            *(uint128_u *)v10 = 0;
            *(uint64_u *)(((char *)(v10)) + 16) = 0;
            *(uint64_u *)(((char *)(v10)) + 24) = 0x1ffffffff;
            *(uint32_u *)(((char *)(v10)) + 32) = 0;
            *(uint8_t *)(((char *)(v10)) + 36) = 0;
            v7 = v9;
        }
        v11 = v8 + 1;
        v8 = v11;
    } while (v5 != v8);
    return;
}

int8_t sub_1443193a0(struct s_1443193a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;

    if (a1->f0x0_64 == 0) {
        return 0;
    }
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 * 40 - 40;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 128) - 3 < 2;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 40;
        } else {
            break;
        }
    }
    return v4;
}

int8_t sub_1443193e0(struct s_1443193e0_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    uint8_t v4;

    if (a1->f0x0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1443193a0(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (uint64_t)v1 * 40 - 40;
    v3 = 0;
    v4 = (uint64_t)v1 * 5;
    for (;;) {
        v5 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 128);
        v4 = v5 == 4;
        if (v5 != 4) {
            return v4;
        }
        if (v2 != v3) {
            v3 = v3 + 40;
        } else {
            break;
        }
    }
    return v4;
}

int8_t sub_144319440(struct s_144319440_0 *a1)
{
    struct s_144319440_32 *v1;
    uint64_t v2, v4, v5, v10, v45, v46;
    uint32_t v3;
    int32_t v6;
    uint128_t v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42;
    void *v9;
    float v11, v33, v34, v43, v44;

    v1 = (struct s_144319440_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = sub_1443193e0(a1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return a1->f0x1a0_8 & 1;
    }
    v3 = a1->f0x5c_32;
    if (v3 == 0) {
        return 1 & 1;
    }
    v4 = 128;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = ((char *)((void *)a1)) + v4;
        if (*(uint32_u *)v9 != 4) {
            return 0 & 1;
        }
        v2 = ((uint64_t)(sub_144319f10(a1, (uint32_t)v5)));
        if ((uint8_t)v2 == 0) {
            return 0 & 1;
        }
        v10 = v1->f0x18_16;
        if (v5 >= v10) goto continue_b10;
        v2 = v1->f0x10_64;
        if ((*(uint8_t *)(v2 + (v4 << 1) - 188) & 0x10) != 0 && *(uint16_u *)(((char *)(v9)) - 2) != 0) {
            v2 = *(uint64_u *)(((char *)(v9)) - 32);
            v6 = v6 + 1;
            v7 = v_fadd32x4(v7, *(uint128_u *)v2);
            v8 = v_fadd32x4(v8, *(uint128_u *)(v2 + 48));
        }
    continue_b10:
        v5 = v5 + 1;
        v4 = v4 + 40;
    } while (v3 != v5);
    if (v6 < 1) {
        return 1 & 1;
    }
    v11 = v1->f0x20_f32;
    v12 = (uint128_t)as_u32(1.0f / (float)v6);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    if (v11 >= 0.0f && (v14 = v_fmul32x4(v13, v8), v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7), v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v18 = rsqrtps(v17), v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7), v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v22 = v_shuffle32x4(v_fmul32x4(v19, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v24 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25 = rsqrtps(v24), v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27), v29 = rsqrtps(v28), v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28), v31 = v_fmul32x4(v26, v26), v32 = v_fmuladd32x4(v_fmul32x4(v31, v31), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), v33 = as_f32((uint32_t)v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v32), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v30))), f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33) > v11 * 0.017453292f)) {
        return 0 & 1;
    }
    v34 = v1->f0x24_f32;
    if (v34 >= 0.0f || v1->f0x28_f32 >= 0.0f) {
        v35 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 64), v_fmul32x4(v13, v7));
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
        v41 = v_shuffle32x4(v40, v40, 2, 3, 4, 5);
        if (!(as_f32((uint32_t)v41) > -1.0f)) {
            v42 = 0xbfc90fdb;
        } else if (!(1.0f > as_f32((uint32_t)v41))) {
            v42 = 0x3fc90fdb;
        } else {
            v42 = asinf(v41);
        }
        if (__builtin_expect(!!(v34 * -0.017453292f > as_f32((uint32_t)v42) || as_f32((uint32_t)v42) > v1->f0x28_f32 * 0.017453292f), 1)) {
            return 0 & 1;
        }
        v2 = 0;
    }
    v43 = v1->f0x30_f32;
    if (!(v43 >= 0.0f)) {
        return 1 & 1;
    }
    v44 = a1->f0x48_f32;
    v45 = 0;
    v2 = 0;
    do {
        if (v45 >= v10 || (*(uint8_t *)(v1->f0x10_64 + (v2 << 1) + 68) & 0x10) == 0) goto continue_1443197f9;
        v46 = (uint64_t)a1 + v2;
        if (*(uint16_u *)(v46 + 126) != 0 && as_f32(as_u32(v44 - *(float_u *)(*(uint64_u *)(v46 + 96) + 8)) & 0x7fffffff) > v43) {
            return 0 & 1;
        }
    continue_1443197f9:
        v45 = v45 + 1;
        v2 = v2 + 40;
    } while (v3 != v45);
    return 1 & 1;
}

int32_t sub_144319850(struct s_144319850_0 *a1, void *a2, void *a3, struct s_144319850_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144319ed0_0 *v1;
    uint64_t v2, v10, v12, v23, v27, v33, v34, v35, v36, v38, v42, v43;
    struct s_144319850_32 *v3;
    struct s_14157afd0_1 *v4;
    uint32_t v5, v7, v8, v9, v11, v24, v31;
    struct s_144319850_33 *v6;
    v256_t v13, v14, v15, v16, v17, v18;
    uint128_t v19, v20, v21;
    struct s_144319850_35 *v22;
    struct s_144319850_37 *v25;
    uint16_t v26, v37;
    struct s_144319850_39 *v28, *v30;
    void *v29, *v40;
    struct s_144319850_41 *v32, *v39, *v41;
    uint8_t local_1188[76];
    uint32_t local_113c;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint8_t local_1108[40];
    uint8_t local_10e0[1256];
    uint8_t local_bf8[40];
    uint8_t local_bd0[1133];
    uint8_t local_758[400];
    uint8_t local_5c8[572];
    uint8_t local_380[8];
    uint8_t local_378[768];

    __chkstk();
    v1 = (struct s_144319ed0_0 *)a5;
    if (__builtin_expect(!!(((v1 == NULL) | (a4 == NULL)) == 0), 1)) {
        v2 = a6;
        v3 = (struct s_144319850_32 *)sub_14520f7a0(a1->f0x9c_32);
        *(uint64_u *)local_380 = 96;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x3fc_32;
            if (v5 == 0x1ffff) {
                v4 = NULL;
            } else {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) {
                    v4 = NULL;
                } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_14157afd0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                }
            }
        }
        sub_14157afd0(a1, v4, ((struct s_140005030_32 *)(local_380)), 1, 0, 1, 1, 0, 0);
        if (v2 != 0) {
            v9 = *(uint32_u *)&local_380[4];
            *(uint32_u *)&local_380[4] = v9 + 1;
            *(uint64_u *)(local_1188 + ((uint64_t)v9 << 3) + 3600) = v2;
        }
        v10 = ((uint64_t)((a4->f0x44_8 & 0x40) == 0) << 2) + 0x4002080;
        sub_142c8be60(a2, a3, ((struct s_142c8be60_2 *)(a4)), &local_1128, ((uint64_t)(&local_1138)), ((uint64_t)(&local_113c)));
        *(uint32_u *)&local_758[368] = 0;
        *(uint128_u *)&local_758[376] = 0;
        *(ptr_u *)&local_758[392] = local_5c8;
        *(uint32_u *)&local_758[384] = 6;
        *(uint64_u *)&local_5c8[48] = 128;
        *(uint32_u *)&local_5c8[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_1108)));
        if (*(uint8_t *)(*(uint64_u *)local_1108 + 30) != 3) {
            memcpy(local_bf8, local_1108, 1296);
        } else {
            v11 = *(uint32_u *)&local_1108[36];
            *(v256_u *)local_bf8 = *(v256_u *)local_1108;
            *(uint64_u *)&local_bf8[32] = 256;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 2;
                if (v11 >= 257) {
                    *(uint32_u *)&local_bf8[32] = v11;
                }
                memcpy(local_bd0, local_10e0, v12);
                *(uint32_u *)&local_bf8[36] = v11;
            }
            v13 = *(v256_u *)&local_10e0[1056];
            v14 = *(v256_u *)&local_10e0[1088];
            v15 = *(v256_u *)&local_10e0[1024];
            *(v256_u *)&local_bd0[1101] = *(v256_u *)&local_10e0[1101];
            *(v256_u *)&local_bd0[1088] = v14;
            *(v256_u *)&local_bd0[1056] = v13;
            v16 = *(v256_u *)&local_10e0[1144];
            v17 = *(v256_u *)&local_10e0[1176];
            *(v256_u *)&local_bd0[1024] = v15;
            *(v256_u *)local_758 = v16;
            *(v256_u *)&local_758[32] = v17;
            v18 = *(v256_u *)&local_10e0[1224];
            *(v256_u *)&local_758[64] = *(v256_u *)&local_10e0[1208];
            *(v256_u *)&local_758[80] = v18;
        }
        v19 = local_1138;
        v20 = local_1128;
        v21 = local_113c;
        *(ptr_u *)local_bf8 = local_758;
        v22 = (struct s_144319850_35 *)sub_144febb80(local_bf8);
        *(uint128_t *)local_1108 = v20;
        local_1118 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        *(uint128_t *)&local_1108[16] = v19;
        sub_1453159b0(v22, local_1108, &local_1118);
        v22->f0x60_8 = 1;
        v23 = *(uint64_u *)local_bf8 + 31;
        *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
        *(uint64_u *)&local_bd0[1096] = v10;
        v24 = *(uint32_u *)&local_380[4];
        *(uint64_u *)&local_bd0[1112] = 0x920d0000;
        *(uint64_u *)&local_bd0[1104] = 0x800a00;
        sub_1451ae770(((struct s_140095710_0 *)(local_bf8)), local_378, v24, 0);
        *(uint64_u *)local_1108 = 0;
        *(ptr_u *)&local_1108[8] = (void *)sub_144319e90;
        sub_1451ae490(((struct s_140095710_0 *)(local_bf8)), local_1108);
        v25 = (struct s_144319850_37 *)sub_144319ed0(v1, &local_1118);
        if (__builtin_expect(!!(v25 == NULL), 1)) {
            *(ptr_u *)&local_758[376] = local_1108;
            *(uint64_u *)&local_1108[16] = 0;
            *(uint128_t *)local_1108 = 0;
            *(uint64_u *)&local_1108[24] = 0x1ffffffff;
            *(uint32_u *)&local_1108[32] = 0;
            *(uint8_t *)&local_1108[36] = 0;
            sub_144ec6720();
            v26 = *(uint16_u *)&local_1108[28];
            v27 = (uint32_t)v26 << 6;
            v28 = (struct s_144319850_39 *)sub_144f97130(v27);
            if (__builtin_expect(!!(v26 != 0 && v28 != NULL), 1)) {
                v29 = ((char *)((void *)v28)) + v27;
                v30 = v28;
                do {
                    *(v256_u *)(((char *)((void *)v30)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v30 = v256(0, 0, 0, 0);
                    v30->f0x20_64 = 0xffffffff00000000;
                    v30->f0x28_16 = 0xffff;
                    v30 = ((struct s_1400dd220_37 *)(((char *)((void *)v30)) + 64));
                } while (v30 != v29);
            }
            *(ptr_u *)local_1108 = v28;
            sub_144ec6670();
            *(uint8_t *)&local_1108[36] = 1;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_bf8)), ((void *)(*(uint64_u *)local_1108)), *(uint16_u *)&local_1108[28], 0);
            *(ptr_u *)(*(uint64_u *)local_bf8 + 16) = local_1108;
            v31 = (uint32_t)sub_1400d0610(((struct s_140095710_0 *)(local_bf8)), 0);
            sub_144e510e0(((struct class_1463708a0 *)(local_1108)));
        } else {
            *(ptr_u *)&local_758[376] = v25;
            if (v25->f0x20_32 == 3) {
                sub_144e71130(v25->f0x18_32);
                v25->f0x1e_16 = 0;
                v25->f0x20_32 = 0;
                v32 = (struct s_144319850_41 *)v25->f0x0_64;
                if (v32 == NULL) goto L_b37;
                memset(v32, 0, (uint32_t)v25->f0x1c_16 << 6);
                if (v25->f0x1c_16 != 0) {
                    v33 = 0;
                    v34 = 42;
                    do {
                        v33 = v33 + 1;
                        v35 = v25->f0x0_64 + v34;
                        *(uint64_u *)(v35 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v35 = 0;
                        *(uint16_u *)(v35 - 2) = 0xffff;
                        v34 = v34 + 64;
                    } while (v33 < v25->f0x1c_16);
                }
            }
            v36 = v25->f0x0_64;
            if (v36 == 0) {
            L_b37:
                sub_144ec6720();
                v37 = v25->f0x1c_16;
                v38 = (uint32_t)v37 << 6;
                v39 = (struct s_144319850_41 *)sub_144f97130(v38);
                if (v37 != 0 && v39 != NULL) {
                    v40 = ((char *)((void *)v39)) + v38;
                    v41 = v39;
                    do {
                        *(v256_u *)(((char *)((void *)v41)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v41 = v256(0, 0, 0, 0);
                        v41->f0x20_64 = 0xffffffff00000000;
                        v41->f0x28_16 = 0xffff;
                        v41 = ((struct s_1400dd220_37 *)(((char *)((void *)v41)) + 64));
                    } while (v41 != v40);
                }
                v25->f0x0_64 = (uint64_t)v39;
                sub_144ec6670();
                v25->f0x24_8 = 1;
                v36 = v25->f0x0_64;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_bf8)), ((void *)(v36)), v25->f0x1c_16, 0);
            *(ptr_u *)(*(uint64_u *)local_bf8 + 16) = v25;
            v42 = sub_1400d0610(((struct s_140095710_0 *)(local_bf8)), 1);
            v31 = ((uint64_t)(uint32_t)v42 & 0xffffffffffffff00) | ((uint8_t)v42 ^ 1);
        }
        *(uint64_u *)&local_5c8[48] = 128;
        *(uint32_u *)&local_758[388] = 0;
        v43 = *(uint64_u *)&local_758[392];
        if (__builtin_expect(!!((uint64_t)local_5c8 != v43 && v43 != 0), 1)) {
            sub_144d9c130(v43);
        }
        *(uint32_u *)&local_758[384] = 6;
        *(uint64_u *)&local_758[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_bf8)));
    } else {
        v31 = 0;
    }
    return v31;
}

int32_t sub_144319e90(struct s_144319e90_0 *a1)
{
    uint64_t rsi;
    struct s_1415164b0_0 *v1;

    if (a1 == NULL) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((a1->f0x154_8 & 1) == 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_1415164b0_0 *)a1->f0x48_64;
    }
    if ((uint8_t)sub_1415164b0(v1, 1, 0) != 0) {
        return 0;
    }
    rsi = 0;
    return (rsi & 0xffffffffffffff00) | 1;
}

void *sub_144319ed0(struct s_144319ed0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + 96;
    v3 = 0;
    while (*(uint32_u *)(((char *)(v2)) + 32) - 3 <= 1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return NULL;
        }
        v2 = ((char *)(v2)) + 40;
    }
    *(uint32_u *)a2 = v3;
    return v2;
}

void *sub_144319f10(struct s_144319f10_0 *a1, uint32_t a2)
{
    struct s_144319f10_32 *v1;
    uint64_t v2, v3;

    if (a1->f0x5c_32 <= a2) {
        return NULL;
    }
    v1 = (struct s_144319f10_32 *)a1->f0x0_64;
    v2 = a2;
    if (v1 == NULL || v1->f0x18_16 <= (int32_t)a2) {
        v3 = 0;
    } else {
        v3 = (*(uint32_u *)(v1->f0x10_64 + v2 * 80 + 68) >> 2) & 1;
    }
    return (void *)((v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == (*(uint16_u *)(((char *)((void *)a1)) + v2 * 40 + 126) != 0)));
}

void sub_144319f60(struct s_144319f60_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v7, v8, v9, v12;
    void *v2, *v4, *v5, *v6;
    uint32_t v10;
    struct s_144e510e0_0 *v11;

    if (a2 == 0) {
        v1 = sub_144319440(a1);
        a1->f0x1a0_8 = (a1->f0x1a0_8 & 0xfe) | (uint8_t)v1;
        if (a1->f0x5c_32 == 0) {
            return;
        }
        v2 = ((char *)((void *)a1)) + 96;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3 * 40;
            sub_144e71130(*(uint32_u *)(((char *)(v4)) + 24));
            *(uint16_u *)(((char *)(v4)) + 30) = 0;
            *(uint32_u *)(((char *)(v4)) + 32) = 0;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b11;
            v6 = ((char *)(v4)) + 28;
            memset(v5, 0, (uint32_t)*(uint16_u *)v6 << 6);
            if (*(uint16_u *)v6 == 0) goto continue_b11;
            v7 = 0;
            v8 = 42;
            do {
                v7 = v7 + 1;
                v9 = *(uint64_u *)v4 + v8;
                *(uint64_u *)(v9 - 10) = 0xffffffff00000000;
                *(uint8_t *)v9 = 0;
                *(uint16_u *)(v9 - 2) = 0xffff;
                v8 = v8 + 64;
            } while (v7 < *(uint16_u *)v6);
        continue_b11:
            v3 = v3 + 1;
        } while (v3 < a1->f0x5c_32);
    } else {
        a1->f0x0_64 = 0;
        v10 = a1->f0x5c_32;
        if (v10 != 0) {
            v11 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 96));
            v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
            do {
                sub_144e510e0(v11);
                v11 = ((struct class_1463708a0 *)(((char *)((void *)v11)) + 40));
                v12 = v12 - 40;
            } while (v12 != 0);
        }
        a1->f0x58_64 = 8;
        a1->f0x1a0_8 = a1->f0x1a0_8 & 0xfe;
    }
    return;
}

void *sub_14431a070(struct s_144318e30_0 *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    local_70 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), 0, ((uint64_t)(sub_14431a2f0)), 0, 0);
    *(ptr_u *)&local_40[24] = (void *)sub_144318e10;
    v1 = *(uint128_u *)local_40;
    *(uint64_u *)&local_68[24] = *(uint64_u *)&local_40[24];
    v2 = *(uint64_u *)&local_40[16];
    *(uint64_u *)&local_68[16] = v2;
    *(uint128_u *)local_68 = v1;
    sub_144318e30(a1, ((struct s_1400c2400_33 *)(local_68)), a2, ((uint64_t)(&local_70)));
    return (void *)local_70;
}

void sub_14431a0f0(struct s_14431a0f0_0 *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v6, v8, v11, v16, v18, v21;
    void *v2;
    float v3, v4, v5, v7, v9, v10, v12, v13, v14, v15, v17, v19, v20, v22;

    v1 = atan2f(*(uint128_u *)(((char *)((void *)a1)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x54_32);
    v2 = *(ptr_u *)(((char *)(a3)) + ((uint64_t)(a2 ^ 1) << 3) + 448);
    if (v2 != NULL) {
        v1 = *(uint32_u *)v2;
    }
    if (a2 == 0) {
        a1->f0x88_32 = v1;
        a1->f0xc8_8 = a1->f0xc8_8 | 8;
        if ((a1->f0xa0_8 & 8) == 0) {
            v3 = *(float_u *)a3;
            v4 = v3 - as_f32((uint32_t)v1);
            v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, 0xc0490fdb));
            v6 = fmodf(v5 + v4, 6.2831855f);
            v7 = as_f32((uint32_t)v6) - v5;
            v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32))) + v3;
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, 0xc0490fdb));
            v11 = fmodf(v10 + v9, 6.2831855f);
            v12 = as_f32((uint32_t)v11) - v10;
            a1->f0x84_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
        }
    } else {
        a1->f0x84_32 = v1;
        a1->f0xa0_8 = a1->f0xa0_8 | 8;
        if (__builtin_expect(!!((a1->f0xc8_8 & 8) == 0), 0)) {
            v13 = *(float_u *)a3;
            v14 = as_f32((uint32_t)v1) - v13;
            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, 0xc0490fdb));
            v16 = fmodf(v15 + v14, 6.2831855f);
            v17 = as_f32((uint32_t)v16) - v15;
            v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
            v19 = v13 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32)));
            v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, 0xc0490fdb));
            v21 = fmodf(v20 + v19, 6.2831855f);
            v22 = as_f32((uint32_t)v21) - v20;
            a1->f0x88_32 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
        }
    }
    return;
}

int8_t sub_14431a2f0(void *a1, void *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = ((char *)(a2)) + 16;
    if ((uint8_t)sub_1443193e0(((struct s_142c3d040_33 *)(v1))) == 0) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
    } else {
        v2 = sub_144319440(((struct s_142c3d040_33 *)(v1)));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        *(ptr_u *)a4 = a2;
    }
    return 0;
}

void sub_14431a340(struct s_14431a340_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v8, v9;
    struct s_14431a340_32 *v5;
    struct s_144e510e0_0 *v7;

    v1 = a1->f0x94_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 << 3;
            v5 = ((struct s_140064f50_34 *)(*(ptr_u *)(a1->f0x98_64 + v4)));
            if (v5 == NULL) goto continue_b7;
            sub_144319f60(((struct s_142c3d040_33 *)(((char *)((void *)v5)) + 16)), 1);
            v6 = v5->f0x6c_32;
            if (v6 != 0) {
                v7 = ((struct class_1463708a0 *)(((char *)((void *)v5)) + 112));
                v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
                do {
                    sub_144e510e0(v7);
                    v7 = ((struct class_1463708a0 *)(((char *)((void *)v7)) + 40));
                    v8 = v8 - 40;
                } while (v8 != 0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 208);
            *(uint64_u *)(a1->f0x98_64 + v4) = 0;
            v3 = a1->f0x94_32;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x94_32 = 0;
    v9 = a1->f0x98_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x98_64 = 0;
    a1->f0x90_32 = 0;
    sub_14431a420(((char *)((void *)a1)) + 160);
    sub_14431a420(((char *)((void *)a1)) + 200); return;
}

void sub_14431a420(void *a1)
{
    *(uint8_t *)a1 = 0;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    *(uint128_u *)(((char *)(a1)) + 20) = 0;
    return;
}

void class_1465c5ae0::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_1465c5ae0_vtbl *)((void *)&g_1465c5ae0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_14431a340(this);
    this->f0x94_32 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
