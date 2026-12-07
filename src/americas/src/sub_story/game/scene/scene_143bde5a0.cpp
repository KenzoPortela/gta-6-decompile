#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebe0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/stats/stats_1409c93d0.h"
#include "americas/src/sub_story/game/scene/scene_140a85c40.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14141d770.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/scene/scene_1418c5930.h"
#include "americas/src/sub_story/game/audio/audio_1418ce950.h"
#include "americas/src/sub_story/game/network/network_141912570.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/peds/peds_14197bf70.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/physics/physics_141e0b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e2930.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1427503f0.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/physics/physics_14300ce80.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14376f710.h"
#include "americas/src/sub_story/game/scene/scene_1438d5210.h"
#include "americas/src/sub_story/game/task/ai_143a8a380.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_143b0f270.h"
#include "americas/src/sub_story/game/audio/audio_143be2290.h"
#include "americas/src/sub_story/game/task/ai_143be27e0.h"
#include "americas/src/sub_story/game/task/ai_143be2810.h"
#include "americas/src/sub_story/game/network/network_14404aa00.h"
#include "americas/src/sub_story/game/audio/audio_14411cbb0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144efcef0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/task/ai_144f010c0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/script/script_144f61840.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450023a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145312be0.h"
#include "americas/src/sub_story/game/camera/camera_1453ec960.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/physics/physics_145453710.h"
#include "americas/src/sub_story/game/audio/audio_1455b03a0.h"
#include "americas/src/sub_story/game/physics/physics_1455b1440.h"
#include "americas/src/sub_story/game/network/network_1455c1890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145d9ff50.h"

int32_t sub_143bde5a0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_1492aaa44, 0);
    *(uint32_u *)&g_1492aaa40 = 512;
    return v1;
}

void sub_143bde5c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492ab27c = 0;
    v1 = *(uint64_u *)&g_1492ab280;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492ab278 = 0;
    *(uint64_u *)&g_1492ab280 = 0;
    return;
}

void sub_143bde600(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4, v21;

    v1 = *(ptr_u *)&g_1492ab2e8;
    v2 = *(uint32_u *)&g_1492ab2e0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1492ab2e4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1492ab2e0 = 0;
    *(uint64_u *)&g_1492ab2e8 = 0;
    *(uint32_u *)&g_1492ab2d4 = 0;
    v21 = *(uint64_u *)&g_1492ab2d8;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_1492ab2d0 = 0;
    *(uint64_u *)&g_1492ab2d8 = 0;
    return;
}

struct class_146535370 *class_146535370::vf0(uint32_t a2)
{
    struct s_143bde760_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140159c00(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf20));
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

void sub_143bde830(struct s_143bde830_0 *a1)
{
    struct s_143bde830_32 *v1, *v3;
    struct class_146535930 *v2;
    uint64_t v4, v9, v11, v13;
    struct s_143bde830_33 *v5;
    uint32_t v6, v7, v8, v10, v12;
    bool v14;

    v1 = (struct s_143bde830_32 *)a1->f0x0_64;
    if (v1->f0x170_64 != 0) {
        VCALL(v1, 137)(v1, 0);
    }
    v2 = (struct class_146535930 *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = (struct s_143bde830_32 *)a1->f0x0_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1); return;
        }
    } else {
        v2->vt = ((struct class_146535930_vtbl *)((void *)&g_146535930));
        v2->f0x1c4_32 = 0;
        v4 = v2->f0x1c8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v2->f0x1c0_32 = 0;
        v2->f0x1c8_64 = 0;
        ((struct class_146208640 *)((struct class_146208640 *)v2))->dtor();
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab490));
        v6 = ((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32;
        v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
        v9 = v5->f0x20_64;
        v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        v11 = v8 & 0x1ffff;
        v12 = v8 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
            v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
            v14 = v9 == v13;
            if (v9 != v13) {
                v9 = v14 ? v9 : v13;
            } else {
                break;
            }
        }
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, v2); return;
        }
    }
    return;
}

struct class_1465353c0 *class_1465353c0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465353c0_vtbl *)((void *)&g_1465353c0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x38_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}

struct s_142522cc0_0 *class_1465353c0__vf0_off1(struct s_142522cc0_0 *a1, uint32_t a2)
{
    struct s_143bdea00_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142522cc0(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf28));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

void class_1465353c0__vf1_off1(struct s_143bdead0_0 *a1)
{
    struct s_143bdead0_32 *v1;
    struct s_143bdead0_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_143bdead0_32 *)sub_143bdeb70(a1->f0x8_64);
    if (v1 != NULL) {
        v2 = (struct s_143bdead0_33 *)sub_144e59150(v1->f0x9c_32);
        if (v2 != NULL) {
            a1->f0x30_32 = v2->f0x164_32;
            v3 = v2->f0x170_64;
            v4 = v2->f0x178_64;
            if (((v4 == 0) | (v3 == 0)) == 0) {
                sub_143bdeb80(a1, ((void *)(v3)), v4, ((struct s_1400016d0_33 *)(v2->f0x168_64))); return;
            }
        }
    }
    return;
}

uint64_t class_1465353c0__vf2_off1(struct s_143bdeb40_0 *a1)
{
    struct s_143bdeb40_32 *v1;

    v1 = (struct s_143bdeb40_32 *)sub_143bdeb70(a1->f0x8_64);
    if (v1 != NULL) {
        v1 = (struct s_143bdeb40_32 *)sub_144e59150(v1->f0x9c_32);
        *(uint32_u *)(((char *)((void *)v1)) + 356) = 0;
    }
    return (uint64_t)v1;
}

void *sub_143bdeb70(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffffff0;
    return (void *)(*(uint8_t *)(v1 + 48) == 3 ? v1 : 0);
}

void sub_143bdeb80(struct s_143bdeb80_0 *a1, void *a2, uint64_t a3, struct s_145302dc0_1 *a4)
{
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x20_64 = a3;
    sub_145302dc0(((char *)((void *)a1)) + 40, a4); return;
}

void *sub_143bdeba0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(*(uint8_t *)(v1 + 48) == 3 ? a2 : 0);
    }
    return v2;
}

uint64_t sub_143bdebc0(struct s_143bdebc0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144f93d60(a1->f0x24_32, ((void *)(a1->f0x28_64)), 113)));
}

struct class_146535420 *class_146535420::vf0(uint32_t a2)
{
    struct s_143bdebe0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafe0));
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

void sub_143bdecb0(struct s_143bdecb0_0 *a1)
{
    a1->f0x144_32 = 0;
    a1->f0xd0_32 = 0;
    return;
}

void sub_143bdecc0(void *a1, struct s_143bdecc0_1 *a2)
{
    struct s_143bdecc0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a2 != NULL) {
        v1 = ((struct s_140005030_32 *)(*(ptr_u *)a1));
        v2 = v1->f0x4_32;
        if (v2 != v1->f0x0_32) {
            v3 = ((uint64_t)(sub_1409c93d0(a2->f0x9c_32)));
            if (v3 != 0) {
                v1->f0x4_32 = v2 + 1;
                *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 3) + 8) = v3;
            }
        }
    }
    return;
}

float sub_143bded00(uint128_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_143bded00_32 *v2;
    float v3;

    if (a2 == 0) {
        v1 = 0x3f000000;
    } else {
        v2 = (struct s_143bded00_32 *)sub_14376f930(a2);
        if (v2 == NULL) {
            v1 = 0x3f000000;
        } else {
            v3 = v2->f0x0_f32;
            v1 = as_u32(f32_fma(v2->f0x4_f32 - v3, as_f32((uint32_t)a1), v3));
        }
    }
    return as_f32(v1);
}

void sub_143bded60(struct s_143bded60_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x160_32;
    a1->f0x160_32 = v1;
    if (v2 != 0) {
        if ((uint8_t)sub_144db7780(v2 + 2500, v1) == 0) {
            return;
        }
    }
    a1->f0x15c_32 = v1;
    return;
}

int32_t sub_143bdeda0(struct s_143bdeda0_0 *a1, uint64_t a2)
{
    struct s_143bdeda0_32 *v1;

    v1 = (struct s_143bdeda0_32 *)VCALL(&a1->f0x10_64, 1)(((char *)((void *)a1)) + 16, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14020cf90(((void *)(v1->f0x10_64)), ((void *)(a2)));
}

struct class_146535450 *class_146535450::vf0(uint32_t a2)
{
    struct s_143bdede0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974938));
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

void class_146535450::vf8(uint128_t a2)
{
    void *v1, *v2, *v15, *v27, *v31, *v50;
    struct s_143bdeeb0_32 *v3, *v40, *v41;
    uint64_t v4, v5, v10, v16, v24, v26, v28, v33, v37, v38;
    uint8_t v6, v7, v8, v9, v11, v12, v13, v14, v30, v54;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v32, v42, v43, v44, v45, v49, v55, v56, v57;
    uint32_t v25, v29, v39, v51, v53;
    struct s_1418c5930_0 *v34;
    struct s_1438d5c60_0 *v35;
    struct s_143bdeeb0_33 *v36;
    float v46, v47, v48, v58, v59;
    struct s_1453ec960_0 *v52;
    struct s_143bdeeb0_36 *v60;
    uint8_t local_f8[12];
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    this->f0x158_32 = this->f0x158_32 + 1;
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 56;
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 117))(v1)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 109))(v1)   != 0) {
            if ((*(uint8_t *)(((char *)(v1)) + 238) & 8) != 0) goto L_b19;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 110))(v1)   == 0) goto L_b19;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 48) != 2 || (uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 9) > 2), 0)) {
                VCALL(v1, 56)(v1, 0, 1);
                goto L_b19;
            }
            v4 = ((uint64_t)(sub_144f80af0(*(uint32_u *)(((char *)(v1)) + 156))));
            if (v4 == 0) {
                VCALL(v1, 56)(v1, 0, 1);
                __trap("bp");
            }
            v5 = v4 + 2024;
            v6 = *(uint8_t *)v5;
            VCALL(v1, 56)(v1, 0, 1);
            if ((v6 & 1) == 0) {
                v7 = 0;
            } else {
                sub_14193a2e0(((struct s_14053e8f0_0 *)(v4 + 1952)), 0, 0);
                v7 = 64;
            }
            v8 = (*(uint8_t *)v5 & 0xbf) | v7;
            v9 = (*(uint8_t *)(v4 + 2025) & 0xfe) | (v6 >> 7);
            goto L_b17;
        }
    }
    if ((*(uint8_t *)(((char *)(v1)) + 238) & 8) != 0) {
        VCALL(v1, 111)(v1);
        if (*(uint8_t *)(((char *)(v1)) + 48) != 2 || (uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 9) > 2) goto L_b19;
        v4 = ((uint64_t)(sub_144f80af0(*(uint32_u *)(((char *)(v1)) + 156))));
        v10 = v4 + 2024;
        v11 = *(uint8_t *)v10;
        if ((v11 & 0x40) == 0) {
            v12 = v11;
        } else {
            sub_14193a2e0(((struct s_14053e8f0_0 *)(v4 + 1952)), 1, 0);
            v13 = *(uint8_t *)v10 & 0xbf;
            *(uint8_t *)v10 = v13;
            v12 = v13;
        }
        v14 = *(uint8_t *)(v4 + 2025);
        if ((v14 & 1) == 0) goto L_b19;
        v8 = v12 | 0x80;
        v9 = v14 & 0xfe;
    L_b17:
        *(uint8_t *)(v4 + 2024) = v8;
        *(uint8_t *)(v4 + 2025) = v9;
    }
L_b19:
    v15 = ((char *)(v1)) + 238;
    if ((*(uint8_t *)v15 & 8) != 0 && (*(uint8_t *)(((char *)(v1)) + 48) & 0xfe) != 2) {
        v16 = VCALL(v1, 112)(v1);
        if (v16 != 0 && *(uint32_u *)(v16 + 16) != 0 && (*(uint8_t *)(v16 + 26) & 0x20) == 0) {
            if ((*(uint8_t *)(v16 + 25) & 1) != 0) {
                v17 = *(uint128_t *)(((char *)(v1)) + 112);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
                v20 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 80), 4, 5, 6, 3);
                v21 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 96), 4, 5, 6, 3);
                *(uint128_t *)local_e8 = *(uint128_t *)(((char *)(v1)) + 64);
                v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v19));
                v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                *(uint128_t *)&local_e8[48] = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
                *(uint128_t *)&local_e8[16] = v20;
                *(uint128_t *)&local_e8[32] = v21;
                sub_1413cf5a0(((struct s_14002cd70_0 *)(v16)), ((struct s_140066da0_32 *)(local_e8)));
            }
            if (*(uint8_t *)(v16 + 342) == 1) {
                v25 = *(uint32_u *)(((char *)(v1)) + 156);
                if ((uint8_t)sub_144f399e0(v25) != 0) {
                    v26 = sub_144d9fa60(v25);
                    if (v26 != 0) {
                        VCALL(v26, 12)(v26, local_e8);
                        local_68 = v_shuffle32x4(0, *(uint128_u *)local_e8, 0, 1, 6, 3);
                        VCALL(v26, 11)(v26, local_78);
                        sub_14197bf70(((void *)(v16)), local_78, &local_68);
                    }
                }
            }
        }
    }
    v27 = ((char *)(v1)) + 156;
    v28 = ((uint64_t)(sub_144f99da0(*(uint32_u *)v27)));
    while (v28 != 0) {
        if (*(uint8_t *)(v28 + 48) != 4) goto continue_b34;
        if (((uint64_t)(sub_1450d9470(*(uint32_u *)(v28 + 156)))) != (uint64_t)v1) goto continue_b34;
        v29 = *(uint32_u *)(v28 + 236);
        if ((*(uint8_t *)v15 & 8) != 0) {
            if (__builtin_expect(!!(!((v29 >> 19) & 1)), 0)) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v28))->vf110();
            }
        } else if ((v29 >> 19) & 1) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v28))->vf111();
        }
    continue_b34:
        v28 = ((uint64_t)(sub_144f99dc0(*(uint32_u *)(v28 + 156))));
    }
    if (v3 == NULL || v3->f0x10_32 == 0 || v3->f0x156_8 != 1) {
        v30 = 0;
    } else {
        v30 = (v3->f0x1c_8 & 8) == 0;
    }
    v31 = ((char *)((void *)this)) + 160;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v31)) & 7) != 0) {
        if (v30 == 0) {
            *(ptr_u *)local_e8 = local_f8;
            *(ptr_u *)local_f8 = this;
            *(ptr_u *)&local_e8[8] = (void *)sub_143be27e0;
            *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_e8)));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 176))) & 7) == 0) goto L_b55;
            goto L_b54;
        }
        local_88 = *(uint128_t *)v31;
        sub_14084f010(this->f0x8_64, &local_88);
        v32 = *(uint128_t *)(((char *)((void *)this)) + 176);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, 0)) & 7) == 0) goto L_b55;
    } else {
        v32 = *(uint128_t *)(((char *)((void *)this)) + 176);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, 0)) & 7) == 0) goto L_b55;
        if (v30 == 0) goto L_b54;
    }
    v33 = this->f0x8_64;
    local_a8 = v32;
    sub_14084f1f0(v33, &local_a8);
    goto L_b55;
L_b54:
    *(ptr_u *)local_e8 = local_f8;
    *(ptr_u *)local_f8 = this;
    *(ptr_u *)&local_e8[8] = (void *)sub_143be2810;
    *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_e8)));
L_b55:
    v34 = (struct s_1418c5930_0 *)this->f0x110_64;
    if (v34 != NULL) {
        sub_1418c5930(v34);
    }
    v35 = (struct s_1438d5c60_0 *)this->f0x118_64;
    if (v35 != NULL) {
        sub_1438d5c60(v35);
    }
    v36 = (struct s_143bdeeb0_33 *)sub_144da0df0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v36 == NULL || (v36->f0x28_8 & 4) == 0) {
        if (this->f0x1c_32 != 0) {
            v37 = 0;
            v38 = 0;
            do {
                sub_145453710(this->f0x8_64, ((void *)(this->f0x20_64 + v37)), 1);
                v38 = v38 + 1;
                v37 = v37 + 24;
            } while (v38 < this->f0x1c_32);
        }
    }
    if ((uint8_t)sub_1455b03a0(*(uint32_u *)v27) != 0) {
        *(ptr_u *)local_e8 = local_f8;
        *(ptr_u *)&local_e8[8] = (void *)sub_140004380;
        *(ptr_u *)local_f8 = v1;
        *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_f8[8] = a2;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_e8)));
    }
    if (__builtin_expect(!!((*(uint8_t *)v15 & 0x40) != 0), 0)) {
        v39 = *(uint32_u *)v27;
        if ((uint8_t)sub_1450023a0(v39) != 0) {
            if (*(uint64_u *)(((char *)(sub_1424e2930(v39))) + 288) == 0) {
                v40 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
                if (v40 != NULL) {
                    if (v40->f0x156_8 == 1) {
                        sub_141ceb440(local_e8, v40);
                        v41 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v42);
                        sub_14026db50(&local_98, v41, (uint32_t)(uint16_t)v42 | 0x10000);
                        v43 = v_fsub32x4(*(uint128_t *)local_e8, local_98);
                        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                        v47 = as_f32(rsqrtss(as_u32(v46)));
                        v48 = f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47);
                        v49 = insert128(0xbf000000, as_u32(v48), 0, 32);
                        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(v48 * v46), 0, 32))) >= 5.0f) {
                            VCALL(v1, 102)(v1, 1, 1.1754944e-38f, v49);
                        }
                    }
                }
            }
        }
    }
    v50 = ((char *)(v1)) + 48;
    if (*(uint8_t *)v50 != 3) {
        v51 = *(uint32_u *)v27;
        if ((uint8_t)sub_14518ceb0(v51) != 0) {
            v52 = (struct s_1453ec960_0 *)sub_145312be0(((struct s_1405c78d0_32 *)(sub_14522c450(v51))));
            if (v52 != NULL) {
                sub_1453ec960(v52, a2);
            }
        }
    }
    v53 = this->f0x10_32;
    if (((uint8_t)v53 & 8) != 0) {
        if ((uint32_t)sub_144dc06c0(this->f0x164_32) <= 2500) {
            v54 = *(uint8_t *)v50;
            if ((uint8_t)sub_144dd12a0(v54, *(uint32_u *)v27, local_e8) == 0) {
                v55 = 0;
            } else {
                v55 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v54 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_e8 << 4));
            }
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
            v59 = as_f32(rsqrtss(as_u32(v58)));
            if (!(0.5f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v58) & as_u32(f32_fma(f32_fma(v59 * v59 * v58, -0.5f, 0.5f), v59, v59) * v58)))) goto L_b79;
        }
        this->f0x10_32 = v53 & 0xfffffff7;
        this->f0x164_32 = 0;
    }
L_b79:
    sub_144efcef0(((struct class_14653e240 *)(this)));
    v60 = (struct s_143bdeeb0_36 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    if (v60 != NULL && v60->f0x170_64 != 0) {
        sub_1455b1440(v60, a2);
    }
    return;
}

int32_t class_146535450::vf23(struct s_1400882c0_2 *a2, struct s_14002cd70_0 *a3, struct s_1400016d0_33 *a4)
{
    struct class_146535450 *self = this;
    struct s_143bdf670_32 *rbp;
    void *v1, *v2, *v3, *v8, *v16, *v22, *v33, *v41, *v51, *v56, *v63, *v74, *v81, *v92, *v99, *v112,
        *v118, *v119, *v125;
    uint8_t v4, v11, v15, v26, v44, v66, v84, v102, v123, v126, v127, v128, v131;
    struct s_143bdf670_34 *v5;
    struct s_143bdf670_35 *v6;
    uint32_t v7, v65, v69, v83, v87, v101, v105, v109, v110, v113, v116, v117, v129, v132;
    uint64_t v9, v10, v12, v13, v17, v19, v21, v23, v34, v37, v39, v40, v52, v55, v59, v61, v62, v64,
        v68, v70, v72, v73, v77, v79, v80, v82, v86, v88, v90, v91, v95, v97, v98, v100, v104, v106, v108,
        v114, v130;
    struct s_143bdf670_39 *v14;
    uint16_t v18, v29, v31, v46, v48, v50, v57, v67, v75, v85, v93, v103;
    struct s_143bdf670_48 *v20, *v35;
    struct s_143bdf670_38 *v24, *v42, *v60, *v71, *v78, *v89, *v96, *v107;
    struct s_143bdf670_49 *v25;
    struct s_143bdf670_50 *v27;
    struct s_143bdf670_51 *v28;
    struct s_143bdf670_52 *v30;
    struct s_143bdf670_73 *v32;
    struct s_143bdf670_67 *v36;
    struct s_143bdf670_69 *v38;
    struct s_143bdf670_70 *v43;
    struct s_143bdf670_71 *v45;
    struct s_143bdf670_72 *v47;
    struct s_143bdf670_86 *v49;
    struct s_143bdf670_56 *v53;
    struct s_143bdf670_57 *v54;
    struct s_143bdf670_76 *v58;
    struct s_143bdf670_82 *v76;
    struct s_143bdf670_43 *v94;
    struct s_143bdf670_59 *v111;
    struct s_143bdf670_60 *v115;
    struct s_143bdf670_61 *v120;
    struct s_143bdf670_62 *v121, *v122;
    struct s_143bdf670_64 *v124;
    struct s_143bdf670_65 *v133;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 48;
    v3 = ((char *)(v1)) + 156;
    if (__builtin_expect(!!((uint8_t)sub_145044930(*(uint8_t *)v2, *(uint32_u *)v3) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f010c0(((struct s_1400016d0_33 *)(v1)), ((struct class_1462e68f0 *)(a4)), a2, a3) == 0), 0)) {
        return 0;
    }
    v4 = a2->f0x154_8 & 1;
    v5 = (struct s_143bdf670_34 *)a2->f0x48_64;
    local_78 = (uint64_t)a2;
    if (((v5 == NULL) | (v4 == 0)) == 0) {
        rbp = (struct s_143bdf670_32 *)sub_144ecd470(((struct s_14002cd70_0 *)(v5->f0x38_64)));
        if ((((void *)rbp == a4) | (rbp == NULL)) == 0) {
            v6 = (struct s_143bdf670_35 *)sub_1450da530(rbp->f0x9c_32);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                local_68 = (uint64_t)self;
                v7 = v6->f0x74_32;
                v8 = (void *)v6->f0x78_64;
                v9 = sub_1455c1890(v7, v8, *(uint32_u *)(local_78 + 16));
                a2 = (struct s_143bdf670_1 *)(uint64_t)(uint32_t)v9;
                v10 = sub_1455c1890(v7, v8, a3->f0x10_32);
                v11 = v10;
                if (rbp->f0x30_8 != 2) {
                    self = (struct class_146535450 *)local_68;
                } else {
                    self = (struct class_146535450 *)local_68;
                    if ((((uint8_t)v10 ^ 1) | (uint8_t)v9) == 0) {
                        v12 = sub_143be2290(((struct s_14002cd70_0 *)(local_78)), v5, rbp);
                        a2 = (struct s_143bdf670_1 *)(((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1));
                    } else if (((uint8_t)v10 | ((uint8_t)v9 ^ 1)) == 0) {
                        v13 = sub_143be2290(a3, a4, rbp);
                        v11 = (uint8_t)v13 ^ 1;
                    }
                }
                if (a4 != NULL) {
                    if (((v11 ^ 1) | (uint8_t)(uint64_t)a2) == 0 && v5->f0x30_8 == 2) goto L_b20;
                    if ((((uint8_t)(uint64_t)a2 ^ 1) | v11) == 0) {
                        if (a4->f0x30_8 == 2) {
                            a2 = (struct s_143bdf670_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a2 & ((uint8_t)sub_14141d770(a4->f0x9c_32) ^ 1)));
                        }
                        v11 = 0;
                    }
                }
                if (v11 == 0 && (uint8_t)(uint64_t)a2 != 0) {
                    return 0;
                }
            }
        }
    }
L_b20:
    if (a4 == NULL) {
        v14 = (struct s_143bdf670_39 *)local_78;
        v15 = 1;
    } else {
        local_68 = (uint64_t)self;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v18 = *(uint16_u *)v17;
        v14 = (struct s_143bdf670_39 *)local_78;
        local_80 = (uint64_t)a4;
        if (v18 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v19 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
            v20 = (struct s_143bdf670_48 *)v14->f0x38_64;
            if (v20 == NULL) {
                v21 = 0xffffffff;
            } else {
                local_70 = (uint64_t)a3;
                v22 = (void *)*(uint64_t __seg_gs *)0x58;
                v23 = v20->f0xa8_64;
                v24 = ((struct s_140064630_40 *)(*(ptr_u *)v22));
                v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v22)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v26 = v25->f0x8_8;
                v21 = 0;
                v27 = ((struct s_140038110_0 *)(((char *)((void *)v24)) + 4848));
                for (;;) {
                    if (v26 == 0) {
                        sub_1455db994();
                        v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v26 = v28->f0x8_8;
                    }
                    v29 = v24->f0x12ea_16;
                    if (v21 >= v29) break;
                    if (v26 == 0) {
                        sub_1455db994();
                        v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v26 = v30->f0x8_8;
                    }
                    if (v27->f0x0_64 == v23) {
                        v27->f0x8_16 = v27->f0x8_16 + 1;
                        a4 = (struct s_143bdf670_3 *)local_80;
                        v14 = (struct s_143bdf670_39 *)local_78;
                        a3 = (struct s_143bdf670_2 *)local_70;
                        rbp = (struct s_143bdf670_32 *)(uint64_t)v29;
                        goto L_b27;
                    }
                    v21 = v21 + 1;
                    v27 = ((struct s_140038110_0 *)(((char *)((void *)v27)) + 16));
                }
                if (__builtin_expect(!!(v26 == 0), 0)) {
                    sub_1455db994();
                    v31 = v24->f0x12ea_16;
                    a3 = (struct s_143bdf670_2 *)local_70;
                    v14 = (struct s_143bdf670_39 *)local_78;
                    v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v24->f0x12ea_16 = (uint32_t)v31 + 1;
                    if (v32->f0x8_8 != 0) {
                        rbp = (struct s_143bdf670_32 *)(uint64_t)v31;
                    } else {
                        sub_1455db994();
                        rbp = (struct s_143bdf670_32 *)(uint64_t)v31;
                    }
                } else {
                    a3 = (struct s_143bdf670_2 *)local_70;
                    v14 = (struct s_143bdf670_39 *)local_78;
                    v24->f0x12ea_16 = v29 + 1;
                    rbp = (struct s_143bdf670_32 *)(uint64_t)v29;
                }
                a4 = (struct s_143bdf670_3 *)local_80;
                v33 = (void *)v20->f0xa8_64;
                v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)(uint64_t)rbp << 4);
                *(ptr_u *)(v34 + 4848) = v33;
                *(uint16_u *)(v34 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v33)) + 8)));
                v21 = (uint16_t)(uint64_t)rbp;
            }
        } else {
            v21 = 0xffffffff;
        }
    L_b27:
        if (v1 == a4) {
            v35 = (struct s_143bdf670_48 *)v14->f0x38_64;
            if (v35 != NULL) {
                if ((void *)a3 != v14) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if (*(uint16_u *)v17 == 0) {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                        }
                        v36 = (struct s_143bdf670_67 *)local_78;
                        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        if (__builtin_expect(!!(*(uint16_u *)v37 == 0), 0)) {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        }
                        local_70 = (uint64_t)a3;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
                        v38 = (struct s_143bdf670_69 *)v36->f0x38_64;
                        if (v38 == NULL) {
                            v39 = 0xffffffff;
                            a3 = (struct s_143bdf670_2 *)local_70;
                            a4 = (struct s_143bdf670_3 *)local_80;
                            rbp = NULL;
                            goto L_b143;
                        }
                        local_60 = (uint64_t)v38;
                        v40 = v38->f0xa8_64;
                        v41 = (void *)*(uint64_t __seg_gs *)0x58;
                        v42 = ((struct s_140064630_40 *)(*(ptr_u *)v41));
                        v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v41)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v44 = v43->f0x8_8;
                        v39 = 0;
                        rbp = ((struct s_1400016d0_33 *)(((char *)((void *)v42)) + 4848));
                        for (;;) {
                            if (v44 == 0) {
                                sub_1455db994();
                                v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v44 = v45->f0x8_8;
                            }
                            v46 = v42->f0x12ea_16;
                            if (v39 >= v46) break;
                            if (v44 == 0) {
                                sub_1455db994();
                                v47 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v44 = v47->f0x8_8;
                            }
                            if (rbp->f0x0_64 == v40) {
                                rbp->f0x8_16 = rbp->f0x8_16 + 1;
                                a3 = (struct s_143bdf670_2 *)local_70;
                                a4 = (struct s_143bdf670_3 *)local_80;
                                goto L_b65;
                            }
                            v39 = v39 + 1;
                            rbp = ((struct s_1400016d0_33 *)(((char *)((void *)rbp)) + 16));
                        }
                        if (__builtin_expect(!!(v44 == 0), 1)) {
                            sub_1455db994();
                            v48 = v42->f0x12ea_16;
                            a3 = (struct s_143bdf670_2 *)local_70;
                            rbp = (struct s_143bdf670_32 *)local_60;
                            v49 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v42->f0x12ea_16 = (uint32_t)v48 + 1;
                            if (v49->f0x8_8 != 0) {
                                v50 = v48;
                            } else {
                                sub_1455db994();
                                v50 = v48;
                            }
                        } else {
                            a3 = (struct s_143bdf670_2 *)local_70;
                            rbp = (struct s_143bdf670_32 *)local_60;
                            v42->f0x12ea_16 = v46 + 1;
                            v50 = v46;
                        }
                        a4 = (struct s_143bdf670_3 *)local_80;
                        v51 = (void *)rbp->f0xa8_64;
                        v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v50 << 4);
                        *(ptr_u *)(v52 + 4848) = v51;
                        *(uint16_u *)(v52 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v51)) + 8)));
                        v39 = v50;
                    } else {
                        v39 = 0xffffffff;
                    }
                L_b65:
                    v53 = ((struct s_1400b0050_34 *)(*(ptr_u *)(local_78 + 56)));
                    if (v53 == NULL) {
                        rbp = NULL;
                    } else {
                        v54 = (struct s_143bdf670_57 *)a3->f0x38_64;
                        if (v54 == NULL) {
                            rbp = NULL;
                        } else {
                            rbp = (struct s_143bdf670_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v53->f0xa8_64 == v54->f0xa8_64));
                        }
                    }
                L_b143:
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint16_u *)v17 == 0) {
                        if ((int32_t)v39 >= 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v39 << 4);
                            v56 = (void *)(v55 + 4856);
                            v57 = *(uint16_u *)v56;
                            *(uint16_u *)v56 = v57 - 1;
                            if (v57 == 1) {
                                v58 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v55 + 4848)));
                                v59 = v58->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    v60 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v60->f0x1440_8 = 1;
                                    v61 = sub_1400063f0();
                                    a4 = (struct s_143bdf670_3 *)local_80;
                                    v60->f0x1438_64 = v61;
                                } else {
                                    v61 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                }
                                if (v61 != v59) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v58)) + 8)));
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                *(uint16_u *)v62 = *(uint16_u *)v62 - 1;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v63 = (void *)*(uint64_t __seg_gs *)0x58;
                            v64 = *(uint64_u *)v63 + 4976;
                            v65 = (uint32_t)*(uint16_u *)v64 - 1;
                            v66 = *(uint8_t *)(*(uint64_u *)(((char *)(v63)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint16_u *)v64 = v65;
                            if (v66 != 0) {
                                v67 = v65;
                            } else {
                                sub_1455db994();
                                v67 = *(uint16_u *)v64;
                            }
                        } else {
                            v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                            v69 = (uint32_t)*(uint16_u *)v68 - 1;
                            *(uint16_u *)v68 = v69;
                            v67 = v69;
                        }
                        if (__builtin_expect(!!(v67 == 0), 0)) {
                            v70 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v71 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v71->f0x1440_8 = 1;
                                v72 = sub_1400063f0();
                                v71->f0x1438_64 = v72;
                                a4 = (struct s_143bdf670_3 *)local_80;
                            } else {
                                v72 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v72 != v70) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            }
                        }
                    }
                    v14 = (struct s_143bdf670_39 *)local_78;
                    if ((uint8_t)(uint64_t)rbp == 0) goto L_b170;
                    v35 = (struct s_143bdf670_48 *)v14->f0x38_64;
                }
                if ((v35->f0xce_8 & 1) != 0 || (*(uint8_t *)(a3->f0x38_64 + 206) & 1) != 0) goto L_b28;
            }
        L_b170:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v17 != 0) {
                return 0;
            }
            if ((int32_t)v21 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v73 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v21 << 4);
                v74 = (void *)(v73 + 4856);
                v75 = *(uint16_u *)v74;
                *(uint16_u *)v74 = v75 - 1;
                if (v75 == 1) {
                    v76 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v73 + 4848)));
                    v77 = v76->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v78 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v78->f0x1440_8 = 1;
                        v79 = sub_1400063f0();
                        v78->f0x1438_64 = v79;
                    } else {
                        v79 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v79 != v77) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v76)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v80 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v80 = *(uint16_u *)v80 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v81 = (void *)*(uint64_t __seg_gs *)0x58;
                v82 = *(uint64_u *)v81 + 4976;
                v83 = (uint32_t)*(uint16_u *)v82 - 1;
                v84 = *(uint8_t *)(*(uint64_u *)(((char *)(v81)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v82 = v83;
                if (v84 != 0) {
                    v85 = v83;
                } else {
                    sub_1455db994();
                    v85 = *(uint16_u *)v82;
                }
            } else {
                v86 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v87 = (uint32_t)*(uint16_u *)v86 - 1;
                *(uint16_u *)v86 = v87;
                v85 = v87;
            }
            if (v85 != 0) {
                return 0;
            }
            v88 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v89 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v89->f0x1440_8 = 1;
                v90 = sub_1400063f0();
                v89->f0x1438_64 = v90;
            } else {
                v90 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v90 == v88) {
                return 0;
            }
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            return 0;
        }
    L_b28:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        self = (struct class_146535450 *)local_68;
        if (__builtin_expect(!!(*(uint16_u *)v17 == 0), 1)) {
            if (__builtin_expect(!!((int32_t)v21 >= 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v91 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v21 << 4);
                v92 = (void *)(v91 + 4856);
                v93 = *(uint16_u *)v92;
                *(uint16_u *)v92 = v93 - 1;
                if (v93 == 1) {
                    v94 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v91 + 4848)));
                    v95 = v94->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v96 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v96->f0x1440_8 = 1;
                        v97 = sub_1400063f0();
                        v96->f0x1438_64 = v97;
                        a4 = (struct s_143bdf670_3 *)local_80;
                        self = (struct class_146535450 *)local_68;
                    } else {
                        v97 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v97 != v95) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v94)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v98 = *(uint16_u *)v98 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v99 = (void *)*(uint64_t __seg_gs *)0x58;
                v100 = *(uint64_u *)v99 + 4976;
                v101 = (uint32_t)*(uint16_u *)v100 - 1;
                v102 = *(uint8_t *)(*(uint64_u *)(((char *)(v99)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v100 = v101;
                if (v102 != 0) {
                    v103 = v101;
                } else {
                    sub_1455db994();
                    v103 = *(uint16_u *)v100;
                }
            } else {
                v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v105 = (uint32_t)*(uint16_u *)v104 - 1;
                *(uint16_u *)v104 = v105;
                v103 = v105;
            }
            if (__builtin_expect(!!(v103 == 0), 1)) {
                v106 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v107 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v107->f0x1440_8 = 1;
                    v108 = sub_1400063f0();
                    v107->f0x1438_64 = v108;
                    self = (struct class_146535450 *)local_68;
                } else {
                    v108 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v108 != v106) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        v109 = a4->f0x30_32;
        if (((uint32_t)28 >> (v109 & 0x1f)) & 1) {
            if ((*(uint8_t *)(((char *)(v1)) + 238) & 8) != 0 && (a4->f0xee_8 & 8) != 0 && ((uint8_t)v109 != 3 || *(uint8_t *)v2 != 3)) {
                *(ptr_u *)local_58 = a3;
                *(uint64_u *)&local_58[8] = 0xffffffff00000000;
                *(uint16_u *)&local_58[16] = 1;
                if ((uint8_t)sub_140441670(v14, 0xffffffff00000000, ((struct s_140004330_32 *)(local_58))) != 0) {
                    *(ptr_u *)local_58 = v14;
                    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
                    *(uint16_u *)&local_58[16] = 1;
                    if ((uint8_t)sub_140441670(a3, 0xffffffff00000000, ((struct s_140004330_32 *)(local_58))) != 0) {
                        return 0;
                    }
                }
            }
        }
        v110 = self->f0x14c_32;
        if (v110 != 0) {
            v111 = (struct s_143bdf670_59 *)self->f0x150_64;
            local_70 = (uint64_t)a3;
            v112 = ((char *)((void *)v111)) + (uint64_t)v110 * 12;
            do {
                v113 = v111->f0x0_32;
                v114 = (uint64_t)v113 & 0x1ffff;
                if (v114 == 0x1ffff) goto continue_b107;
                v115 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v113 >> 17) & 0x1f) << 3))));
                if (v115 == NULL) goto continue_b107;
                v116 = *(uint32_u *)(v115->f0x28_64 + (v114 << 2));
                if (((v116 >> 17) & 0x3ff) != v113 >> 22) goto continue_b107;
                v117 = v115->f0x30_32;
                if ((v116 & v117) != v117) goto continue_b107;
                v118 = (void *)v115->f0x0_64;
                if (v118 == NULL) goto continue_b107;
                v119 = ((char *)(v118)) + (uint32_t)v114 * v115->f0x8_32;
                if (v119 != a4) {
                    sub_145411a60(((struct s_1450f0720_0 *)(local_58)), ((struct s_14002cd70_0 *)(local_70)));
                    v120 = ((struct s_143bdf670_61 *)(*(ptr_u *)&local_58[16]));
                    if (v120 != NULL) {
                        v121 = ((struct s_143bdf670_62 *)(*(ptr_u *)v120->f0xa8_64));
                        v122 = (*(uint8_t *)(v121->f0x80_64 + 26) & 0x20) != 0 ? NULL : v121;
                        if ((void *)v120 != v122) {
                            v123 = 0;
                            do {
                                v120 = (struct s_143bdf670_61 *)v120->f0x88_64;
                                if (v120 == NULL) continue;
                                v124 = (struct s_143bdf670_64 *)v120->f0x80_64;
                                if ((v124->f0x154_8 & 1) == 0) {
                                    v125 = NULL;
                                } else {
                                    v125 = (void *)v124->f0x48_64;
                                }
                                v123 = v123 | (v125 == v119);
                            } while ((void *)v120 != v122);
                            sub_140735f40(((struct s_1400554e0_0 *)(local_58)));
                            a4 = (struct s_143bdf670_3 *)local_80;
                            if ((v123 & 1) == 0) goto continue_b107;
                            goto L_b103;
                        }
                    }
                    sub_140735f40(((struct s_1400554e0_0 *)(local_58)));
                    goto continue_b107;
                }
            L_b103:
                v126 = v111->f0x8_8;
                if (v126 <= 3 && v126 != 2) {
                    return 0;
                }
            continue_b107:
                v111 = ((struct s_1407ccb30_0 *)(((char *)((void *)v111)) + 12));
            } while (v111 != v112);
            self = (struct class_146535450 *)local_68;
            a3 = (struct s_143bdf670_2 *)local_70;
            v14 = (struct s_143bdf670_39 *)local_78;
            rbp = (struct s_143bdf670_32 *)0x1ffff;
        }
        v15 = 0;
    }
    v127 = self->f0x208_32;
    if ((v127 & 0x20) != 0) {
        v128 = a3->f0x155_8;
        if (__builtin_expect(!!(v128 <= 15 && ((uint32_t)0x80c0 >> ((uint32_t)v128 & 0x1f)) & 1), 1)) {
            return 0;
        }
    }
    v129 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    if (v14->f0x156_8 != 2) {
        return v129;
    }
    v130 = sub_144efcdd0(*(uint32_u *)v3);
    v131 = a3->f0x155_8;
    if (v131 <= 15) {
        if (((uint32_t)0x80c0 >> ((uint32_t)v131 & 0x1f)) & 1 && ((((*(uint8_t *)v2 - 2) & 0xfd) != 0) | (uint8_t)v130) != 1) {
            return 0;
        }
    }
    if ((((v127 & 2) == 0) & (a3->f0x156_8 == 2) & (uint8_t)v130) != 1) {
        return v129;
    }
    if (v15 != 0) {
        return 0;
    }
    v132 = a4->f0x9c_32;
    if ((uint8_t)sub_144efcdd0(v132) != 0) {
        v133 = (struct s_143bdf670_65 *)sub_1450bb780(v132);
        if (v133 != NULL && (v133->f0x208_8 & 2) != 0) {
            return v129;
        }
    }
    return 0;
}

void class_146535450::vf33(struct s_14002cd70_0 *a2, uint32_t a3, struct s_14002cd70_0 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v19, v35, v42, v43, v46, v47, v48, v54, v57, v61, v72, v82, v83, v86, v93, v94, v96,
        v97, v105, v106, v125, v134, v144, v145, v154, v155, v158, v160, v162, v183, v184, v186, v187,
        v188, v190, v191, v199, v209, v210, v230, v239, v249, v257, v258, v261, v263, v265, v273, v275,
        v284;
    struct s_143be0620_33 *v2;
    struct s_1417841f0_0 *v3;
    uint8_t v4, v13, v29, v68, v103, v104, v110, v111, v123, v124, v128, v129, v175, v207, v208, v214,
        v215, v228, v229, v233, v234;
    struct s_143be0620_35 *v5;
    struct s_143be0620_36 *v6;
    struct s_143be0620_34 *v7;
    uint64_t v8, v12, v16, v17, v18, v20, v24, v28, v32, v33, v34, v36, v41, v49, v50, v52, v53, v55,
        v56, v58, v60, v62, v65, v69, v73, v75, v76, v78, v79, v80, v81, v85, v88, v100, v109, v114, v117,
        v118, v119, v120, v121, v130, v133, v135, v136, v137, v139, v140, v141, v142, v148, v151, v152,
        v157, v171, v176, v180, v181, v182, v194, v198, v201, v213, v218, v221, v222, v223, v224, v225,
        v235, v238, v240, v241, v242, v244, v245, v246, v247, v251, v254, v255, v260, v272;
    struct s_143be0620_37 *v9, *v23, *v25, *v39;
    struct s_143be0620_38 *v10, *v26;
    uint16_t v11, v14, v27, v30, v59, v71, v107, v112, v115, v116, v126, v131, v146, v149, v211, v216,
        v219, v220, v231, v236, v250, v252;
    void *v15, *v21, *v31, *v37, *v40, *v51, *v67, *v84, *v98, *v153, *v172, *v173, *v174, *v177, *v178,
        *v179, *v192, *v197, *v256, *v281;
    int32_t v22, v38;
    struct s_14411cbb0_0 *v44;
    struct s_143be0620_42 *v45;
    struct s_143be0620_44 *v63;
    struct s_143be0620_45 *v64;
    struct s_143be0620_46 *v66;
    struct s_143be0620_49 *v70, *v74;
    struct s_143be0620_48 *v77, *v170;
    bool v87, v89, v92, v95, v102, v108, v113, v122, v127, v132, v138, v143, v147, v150, v156, v159, v164,
        v168, v185, v189, v196, v200, v202, v205, v212, v217, v226, v232, v237, v243, v248, v253, v259,
        v262, v267, v271;
    int64_t v90, v91, v99, v101, v161, v163, v165, v166, v167, v193, v195, v203, v204, v264, v266, v268,
        v269, v270;
    struct s_143be0620_57 *v169;
    struct s_143be0620_58 *v206;
    struct s_143be0620_59 *v227;
    struct s_143b0f270_0 *v274;
    struct s_143be0620_50 *v276;
    struct s_143be0620_51 *v277;
    struct s_143be0620_52 *v278;
    struct s_143be0620_53 *v279;
    struct s_143ae9820_0 *v280;
    struct s_14404aa00_0 *v282;
    struct s_143be0620_54 *v283, *v285;
    int16_t v286;
    uint16_t local_10e;
    uint8_t local_10c[4];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a3;
    v2 = (struct s_143be0620_33 *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (a4 != NULL) {
        v3 = (struct s_1417841f0_0 *)sub_1450da530(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_1417841f0(v3, a4);
        }
    }
    v4 = a7;
    if (*(int8_t *)(v2->f0x20_64 + 154) <= -1) {
        if ((uint8_t)sub_14501d380(v2->f0x9c_32) == 0) {
            *(ptr_u *)local_e8 = &local_a0;
            *(ptr_u *)&local_e8[8] = (void *)sub_143be20c0;
            local_a0 = (uint64_t)v2;
            *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
            sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_e8)));
        }
    }
    v5 = (struct s_143be0620_35 *)a5;
    if (v4 != 0) {
        v6 = (struct s_143be0620_36 *)a8;
        v7 = (struct s_143be0620_34 *)v2->f0x20_64;
        local_f8 = (uint64_t)a2;
        local_f0 = (uint64_t)v2;
        if (__builtin_expect(!!(v7 != NULL && (v7->f0x9a_8 & 0x7f) == 15), 1)) {
            if (__builtin_expect(!!(v2 != NULL), 1)) {
                if ((v2->f0xee_8 & 0x10) == 0) {
                    v8 = a2->f0x170_64;
                    local_108 = (uint64_t)a4;
                    local_10e = a3;
                    if (v8 == 0) {
                        v1 = local_10e;
                        v2->f0xee_8 = v2->f0xee_8 | 0x10;
                        a4 = (struct s_140298410_0 *)local_108;
                    } else {
                        v9 = (struct s_143be0620_37 *)a2->f0x8_64;
                        v10 = (struct s_143be0620_38 *)v9->f0x20_64;
                        v11 = v10->f0x9a_16;
                        if (v11 == 0) {
                            v9->f0x28_8 = v9->f0x28_8 & 0xef;
                            a2 = (struct s_143be0620_1 *)local_f8;
                            v1 = local_10e;
                            v2->f0xee_8 = v2->f0xee_8 | 0x10;
                            a4 = (struct s_140298410_0 *)local_108;
                        } else {
                            v12 = 0;
                            v13 = 0;
                            v14 = v11;
                            do {
                                v15 = *(ptr_u *)(v10->f0x70_64 + (v12 << 3));
                                if (v15 == NULL) goto continue_b21;
                                v16 = VCALL(v15, 11)(v15);
                                v17 = v12 << 4;
                                if ((int32_t)v16 >= 1) {
                                    v18 = (v12 << 1) + 1;
                                    v19 = 0;
                                    for (;;) {
                                        v20 = VCALL(v15, 10)(v15, v19);
                                        if ((uint16_t)v20 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 800)) {
                                            v21 = (void *)v10->f0x88_64;
                                            *(uint64_u *)(((char *)(v21)) + v17) = 0;
                                            *(uint64_u *)(((char *)(v21)) + (v18 << 3)) = 0;
                                        }
                                        v22 = v19 + 1;
                                        if (v22 < ((int32_t (*)(FD_ANYARGS))VCALL(v15, 11))(v15)) {
                                            v19 = v22;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                v14 = v10->f0x9a_16;
                                v13 = v13 | ((*(uint8_t *)(v10->f0x88_64 + v17) & 0x10) >> 4);
                            continue_b21:
                                v12 = v12 + 1;
                            } while (v12 < v14);
                            a2 = (struct s_143be0620_1 *)local_f8;
                            v2 = (struct s_143be0620_33 *)local_f0;
                            v6 = (struct s_143be0620_36 *)a8;
                            v5 = (struct s_143be0620_35 *)a5;
                            if ((v13 & 1) != 0) {
                                v1 = local_10e;
                                v2->f0xee_8 = v2->f0xee_8 | 0x10;
                                a4 = (struct s_140298410_0 *)local_108;
                            } else {
                                v23 = (struct s_143be0620_37 *)a2->f0x8_64;
                                v23->f0x28_8 = v23->f0x28_8 & 0xef;
                                a2 = (struct s_143be0620_1 *)local_f8;
                                v1 = local_10e;
                                v2->f0xee_8 = v2->f0xee_8 | 0x10;
                                a4 = (struct s_140298410_0 *)local_108;
                            }
                        }
                    }
                }
            }
            if (v5 != NULL) {
                if ((v5->f0xee_8 & 0x10) == 0) {
                    v24 = a2->f0x170_64;
                    local_108 = (uint64_t)a4;
                    local_10e = v1;
                    if (v24 == 0) {
                        v1 = local_10e;
                        v5->f0xee_8 = v5->f0xee_8 | 0x10;
                        a4 = (struct s_140298410_0 *)local_108;
                    } else {
                        v25 = (struct s_143be0620_37 *)a2->f0x8_64;
                        v26 = (struct s_143be0620_38 *)v25->f0x20_64;
                        v27 = v26->f0x9a_16;
                        if (v27 == 0) {
                            v25->f0x28_8 = v25->f0x28_8 & 0xef;
                            a2 = (struct s_143be0620_1 *)local_f8;
                            v1 = local_10e;
                            v5->f0xee_8 = v5->f0xee_8 | 0x10;
                            a4 = (struct s_140298410_0 *)local_108;
                        } else {
                            v28 = 0;
                            v29 = 0;
                            v30 = v27;
                            do {
                                v31 = *(ptr_u *)(v26->f0x70_64 + (v28 << 3));
                                if (v31 == NULL) goto continue_b38;
                                v32 = VCALL(v31, 11)(v31);
                                v33 = v28 << 4;
                                if ((int32_t)v32 >= 1) {
                                    v34 = (v28 << 1) + 1;
                                    v35 = 0;
                                    for (;;) {
                                        v36 = VCALL(v31, 10)(v31, v35);
                                        if ((uint16_t)v36 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 800)) {
                                            v37 = (void *)v26->f0x88_64;
                                            *(uint64_u *)(((char *)(v37)) + v33) = 0;
                                            *(uint64_u *)(((char *)(v37)) + (v34 << 3)) = 0;
                                        }
                                        v38 = v35 + 1;
                                        if (v38 < ((int32_t (*)(FD_ANYARGS))VCALL(v31, 11))(v31)) {
                                            v35 = v38;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                v30 = v26->f0x9a_16;
                                v29 = v29 | ((*(uint8_t *)(v26->f0x88_64 + v33) & 0x10) >> 4);
                            continue_b38:
                                v28 = v28 + 1;
                            } while (v28 < v30);
                            a2 = (struct s_143be0620_1 *)local_f8;
                            v2 = (struct s_143be0620_33 *)local_f0;
                            v5 = (struct s_143be0620_35 *)a5;
                            v6 = (struct s_143be0620_36 *)a8;
                            if ((v29 & 1) != 0) {
                                v1 = local_10e;
                                v5->f0xee_8 = v5->f0xee_8 | 0x10;
                                a4 = (struct s_140298410_0 *)local_108;
                            } else {
                                v39 = (struct s_143be0620_37 *)a2->f0x8_64;
                                v39->f0x28_8 = v39->f0x28_8 & 0xef;
                                a2 = (struct s_143be0620_1 *)local_f8;
                                v1 = local_10e;
                                v5->f0xee_8 = v5->f0xee_8 | 0x10;
                                a4 = (struct s_140298410_0 *)local_108;
                            }
                        }
                    }
                }
            }
        }
        v40 = *(ptr_u *)(a2->f0x1a8_64 + 32);
        v41 = (int64_t)(int16_t)v1 * 112;
        v42 = *(uint32_u *)(((char *)(v40)) + v41 + 8);
        *(uint32_u *)local_100 = v6->f0x34_32 & 0xfffffffe;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v43 = v42;
        } else {
            *(uint64_u *)&local_e8[40] = v41;
            *(ptr_u *)&local_e8[32] = v40;
            local_108 = (uint64_t)a4;
            local_10e = v1;
            *(uint32_u *)local_10c = v42;
            v44 = (struct s_14411cbb0_0 *)sub_1408be6b0(v5);
            if (v44 != NULL) {
                v45 = (struct s_143be0620_42 *)a9;
                v46 = v45->f0x8_32;
                if (v46 == 0) {
                    v47 = v6->f0x54_32;
                    v48 = *(uint32_u *)local_10c;
                    v49 = local_f8;
                    v50 = local_f0;
                    local_58 = 0;
                    sub_14411cbb0(v44, v49, v50, ((uint64_t)(&local_58)), v48, v47);
                } else {
                    v51 = (void *)v45->f0x0_64;
                    v52 = local_f8;
                    v53 = local_f0;
                    v54 = *(uint32_u *)local_10c;
                    v55 = (uint64_t)v46 << 4;
                    v56 = 0;
                    do {
                        v57 = v6->f0x54_32;
                        local_b8 = *(uint128_t *)(((char *)(v51)) + v56);
                        sub_14411cbb0(v44, v52, v53, ((uint64_t)(&local_b8)), v54, v57);
                        v56 = v56 + 16;
                    } while (v55 != v56);
                }
            }
            if (*(uint32_u *)local_100 == 4) {
                v2 = (struct s_143be0620_33 *)local_f0;
                v1 = local_10e;
                a2 = (struct s_143be0620_1 *)local_f8;
                v5 = (struct s_143be0620_35 *)a5;
                if (v2->f0x30_8 == 4) {
                    v40 = *(ptr_u *)&local_e8[32];
                    v41 = *(uint64_u *)&local_e8[40];
                    a4 = (struct s_140298410_0 *)local_108;
                    goto L_b64;
                }
                goto L_b87;
            }
            a2 = (struct s_143be0620_1 *)local_f8;
            v58 = sub_144ed86d0(a2);
            v59 = local_10e;
            v2 = (struct s_143be0620_33 *)local_f0;
            v5 = (struct s_143be0620_35 *)a5;
            a4 = (struct s_140298410_0 *)local_108;
            v40 = *(ptr_u *)&local_e8[32];
            v41 = *(uint64_u *)&local_e8[40];
            if ((uint8_t)v58 == 0) {
                v43 = *(uint32_u *)local_10c;
            } else {
                v60 = sub_144ed86d0(a4);
                v43 = *(uint32_u *)local_10c;
                if (__builtin_expect(!!(((v59 != 1) | (uint8_t)v60) == 0), 1)) {
                    v61 = v6->f0x28_32;
                    if (v61 != 0) {
                        v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v61 << 4);
                        if (*(uint16_u *)(v62 + 8) == (uint16_t)(v61 >> 16)) {
                            v63 = ((struct s_143be0620_44 *)(*(ptr_u *)v62));
                            if (v63 != NULL) {
                                v64 = (struct s_143be0620_45 *)v63->f0x48_64;
                                if (((v64 == NULL) | ((v63->f0x154_8 & 1) == 0)) == 0 && v64->f0x30_8 == 2) {
                                    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                                    sub_144dc3790(&local_98, local_68);
                                    v2 = (struct s_143be0620_33 *)local_f0;
                                    v65 = sub_1443e0e00(v5, local_68);
                                    v43 = *(uint32_u *)local_10c;
                                    if ((uint8_t)v65 != 0) {
                                        v1 = v59;
                                        goto L_b62;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            local_78 = *(uint128_t *)(((char *)((void *)v6)) + 16);
            sub_140298410(a4, v59, 0, v6->f0x54_32, v6->f0x50_32, ((uint64_t)(((char *)((void *)v6)) + 40)), ((uint64_t)(&local_78)), ((uint64_t)(v2)), v43, 1);
            v43 = *(uint32_u *)local_10c;
            v1 = v59;
        }
    L_b62:
        if (v2->f0x30_8 != 4) goto L_b87;
        if (*(uint32_u *)local_100 != 4) {
            if (v5 != NULL) goto L_b68;
            local_88 = *(uint128_t *)(((char *)((void *)v6)) + 16);
            sub_140298410(a2, (uint16_t)v1, 1, v6->f0x54_32, v6->f0x50_32, ((uint64_t)(((char *)((void *)v6)) + 40)), ((uint64_t)(&local_88)), ((uint64_t)(v2)), v43, 0);
            goto L_b68;
        }
    L_b64:
        v66 = (struct s_143be0620_46 *)sub_14033dc90(v2->f0x9c_32);
        if (v66 != NULL) {
            v66->f0x1c_8 = 1;
        }
    L_b68:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v67 = ((char *)(v40)) + v41;
            v68 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v69 = ((uint64_t)(sub_1401b01d0(v2->f0x9c_32)));
            *(uint64_u *)local_100 = v69;
            if (v69 == 0 || v68 == 0) {
                v70 = ((struct s_142c18320_36 *)(*(ptr_u *)local_100));
                if (v70 != NULL) {
                    sub_145d9ff50(((void *)(v70->f0x10_64)));
                }
            } else {
                v71 = *(uint16_u *)(*(uint64_u *)local_100 + 30);
                v72 = (v41 & 0xffffffffffffff00) | 1;
                v73 = (uint64_t)v71 & 0xff;
                if (v73 != 255) {
                    v74 = ((struct s_142c18320_36 *)(*(ptr_u *)local_100));
                    v75 = (uint64_t)((uint32_t)v73 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v75 + 5008) >> ((uint64_t)v71 & 0x3f)) & 1) {
                        sub_145d9ff50(((void *)(v74->f0x10_64)));
                        goto L_b74;
                    }
                    v76 = (uint64_t)1 << ((uint8_t)v71 & 0x3f);
                    v77 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v78 = *(uint64_u *)(((char *)((void *)v77)) + v75 + 5016);
                    if ((v78 & v76) != 0) {
                        *(ptr_u *)&local_e8[32] = v67;
                        local_108 = (uint64_t)a4;
                        *(uint64_u *)(((char *)((void *)v77)) + 5016 + v75) = ~v76 & v78;
                        v79 = (uint8_t)v74->f0x1e_16;
                        v80 = v79 * 24;
                        v81 = v80 + (uint64_t)g_14a9b3708;
                        v82 = atomic_add32(v81, 0xffffffff);
                        v83 = v82 - 1;
                        if ((uint8_t)v83 == 0) {
                            if ((v83 & 0xff0000) != 0) {
                                v84 = ((char *)((void *)g_14a9b3718)) + v80;
                                v85 = v83;
                                do {
                                    if (((uint32_t)v85 & 0xff0000) == 0) break;
                                    v86 = atomic_cas32(v81, (uint32_t)v85, (uint32_t)(v85 - 0x10000));
                                    v87 = (uint32_t)v85 == v86;
                                    v88 = v87 ? (uint64_t)(uint32_t)v85 : (uint64_t)v86;
                                    v89 = (uint32_t)v85 != v86;
                                    if (v89) {
                                        v85 = v88;
                                    } else {
                                        v90 = *(uint64_u *)v84;
                                        for (;;) {
                                            *(uint64_u *)local_e8 = v90;
                                            for (;;) {
                                                if (v90 > -1) {
                                                    v91 = atomic_cas64((uint64_t)v84, (uint64_t)v90, (uint64_t)(v90 + 4294967296));
                                                    v92 = v90 == v91;
                                                    v90 = v92 ? v90 : v91;
                                                    if (*(uint64_u *)local_e8 == (uint64_t)v90) goto break_b225;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v84, 1, local_e8) != 0) goto break_b225;
                                                v90 = *(uint64_u *)local_e8;
                                            }
                                        }
                                    }
                                break_b225:;
                                } while (v89);
                            } else if ((v83 & 0xff00) != 0) {
                                v93 = *(uint32_u *)v81;
                                for (;;) {
                                    v94 = atomic_cas32(v81, v93, v93 & 0xffff00ff);
                                    v95 = v93 == v94;
                                    v96 = v95 ? (uint64_t)v93 : (uint64_t)v94;
                                    if (v93 != v94) {
                                        v93 = v96;
                                    } else {
                                        break;
                                    }
                                }
                                v97 = (v96 >> 8) & 0xff;
                                if (v97 != 0) {
                                    v98 = ((char *)((void *)g_14a9b3710)) + v80;
                                    v99 = *(uint64_u *)v98;
                                    v100 = (uint64_t)v97 << 32;
                                    *(uint64_u *)local_e8 = v99;
                                    for (;;) {
                                        if (v99 < 0) {
                                            if ((uint8_t)sub_1400062d0(v98, v97, local_e8) != 0) break;
                                            v99 = *(uint64_u *)local_e8;
                                        } else {
                                            v101 = atomic_cas64((uint64_t)v98, (uint64_t)v99, v99 + v100);
                                            v102 = v99 == v101;
                                            v99 = v102 ? v99 : v101;
                                            if (*(uint64_u *)local_e8 == (uint64_t)v99) break;
                                            *(uint64_u *)local_e8 = v99;
                                        }
                                    }
                                }
                            }
                        }
                        v74 = ((struct s_142c18320_36 *)(*(ptr_u *)local_100));
                        v103 = v74->f0x1f_8;
                        v104 = v74->f0x1e_8;
                        v105 = (uint64_t)v103 - 1;
                        v106 = ((uint32_t)v103 << 8) | v104;
                        v107 = atomic_cas16((uint64_t)&v74->f0x1e_8, (uint16_t)v106, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v105 == 0) | v104) | ((uint32_t)(uint8_t)v105 << 8)));
                        v108 = (uint16_t)v106 == v107;
                        v109 = v108 ? (uint64_t)v106 : ((uint64_t)v106 & 0xffffffffffff0000) | v107;
                        if (__builtin_expect(!!(v108), 0)) {
                            v110 = v105;
                        } else {
                            for (;;) {
                                v111 = (uint8_t)(v109 >> 8) - 1;
                                v112 = atomic_cas16((uint64_t)&v74->f0x1e_8, (uint16_t)v109, (uint16_t)(((uint8_t)(v109 >> 8) == 1 ? 255 : (uint32_t)v109 & 0xff) | ((uint32_t)v111 << 8)));
                                v113 = (uint16_t)v109 == v112;
                                if (__builtin_expect(!!((uint16_t)v109 != v112), 0)) {
                                    v109 = v113 ? v109 : (v109 & 0xffffffffffff0000) | v112;
                                } else {
                                    v110 = v111;
                                    break;
                                }
                            }
                        }
                        a4 = (struct s_140298410_0 *)local_108;
                        if (v110 == 0) {
                            v114 = v79 << 32;
                            v115 = *(uint16_u *)&g_14a9b3dac;
                            v116 = *(uint16_u *)&g_14a9b3dae;
                            v117 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v118 = v115;
                                *(uint16_u *)(g_14a9b3d20 + (v79 << 1)) = v115;
                                v119 = (uint32_t)v117;
                                v120 = (v118 << 32) | ((uint64_t)v116 << 48) | v119;
                                v121 = atomic_cas64((uint64_t)&g_14a9b3da8, v120, (v118 << 48) | v114 | v119);
                                v122 = v120 == v121;
                                v117 = v122 ? v120 : v121;
                                v115 = v117 >> 32;
                                v116 = v117 >> 48;
                            } while (v120 != v121);
                        }
                        v1 = v1;
                        v72 = 0;
                    }
                } else {
                    v74 = ((struct s_142c18320_36 *)(*(ptr_u *)local_100));
                }
                v123 = v74->f0x1f_8;
                v124 = v74->f0x1e_8;
                v125 = ((uint32_t)v123 << 8) | v124;
                v126 = atomic_cas16((uint64_t)&v74->f0x1e_8, (uint16_t)v125, (uint16_t)(((uint32_t)(uint8_t)(v123 + 1) << 8) | v124));
                v127 = (uint16_t)v125 == v126;
                if (v127) {
                    v128 = v123;
                    v129 = v124;
                } else {
                    v130 = v127 ? (uint64_t)v125 : ((uint64_t)v125 & 0xffffffffffff0000) | v126;
                    for (;;) {
                        v131 = atomic_cas16((uint64_t)&v74->f0x1e_8, (uint16_t)v130, (uint16_t)((uint32_t)v130 + 256));
                        v132 = (uint16_t)v130 == v131;
                        if ((uint16_t)v130 != v131) {
                            v130 = v132 ? v130 : (v130 & 0xffffffffffff0000) | v131;
                        } else {
                            break;
                        }
                    }
                    v128 = (uint32_t)v130 >> 8;
                    v129 = v130;
                }
                local_10e = v1;
                local_108 = (uint64_t)a4;
                *(uint32_u *)local_10c = v72;
                if (__builtin_expect(!!(v128 != 0), 0)) {
                    for (; v129 == 255; v129 = v74->f0x1e_16) {
                    }
                } else {
                    for (;;) {
                    continue_143be0e6e:
                        v133 = *(uint64_u *)&g_14a9b3da8;
                        v134 = v133 >> 32;
                        if ((uint16_t)(v133 >> 32) == 64) continue;
                        v135 = v133 >> 48;
                        v136 = (uint32_t)(v133 + 1) | ((v135 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v135 << 1)) << 48));
                        v137 = atomic_cas64((uint64_t)&g_14a9b3da8, v133, v136);
                        v138 = v133 == v137;
                        if (!v138) {
                            v139 = v138 ? v133 : v137;
                            for (;;) {
                                v134 = v139 >> 32;
                                if ((uint16_t)(v139 >> 32) == 64) goto continue_143be0e6e;
                                v140 = v139 >> 48;
                                v141 = (uint32_t)(v139 + 1) | ((v140 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v140 << 1)) << 48));
                                v142 = atomic_cas64((uint64_t)&g_14a9b3da8, v139, v141);
                                v143 = v139 == v142;
                                if (__builtin_expect(!!(v139 != v142), 1)) {
                                    v139 = v143 ? v139 : v142;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v134 <= 63) break;
                    }
                    v144 = (uint8_t)v134;
                    v145 = (uint32_t)v129 | 0x100;
                    v146 = atomic_cas16((uint64_t)&v74->f0x1e_8, (uint16_t)v145, (uint16_t)(v144 | 0x100));
                    v147 = (uint16_t)v145 == v146;
                    if (!v147) {
                        v148 = v147 ? (uint64_t)v145 : ((uint64_t)v145 & 0xffffffffffff0000) | v146;
                        for (;;) {
                            v149 = atomic_cas16((uint64_t)&v74->f0x1e_8, (uint16_t)v148, (uint16_t)(((uint32_t)v148 & 0xffffff00) | v144));
                            v150 = (uint16_t)v148 == v149;
                            if ((uint16_t)v148 != v149) {
                                v148 = v150 ? v148 : (v148 & 0xffffffffffff0000) | v149;
                            } else {
                                break;
                            }
                        }
                    }
                    v129 = v134;
                }
                v151 = (uint64_t)v129 * 24;
                v152 = v151 + (uint64_t)g_14a9b3708;
                v153 = ((char *)((void *)g_14a9b3718)) + v151;
                v154 = *(uint32_u *)v152;
                for (;;) {
                continue_b113:
                    if ((v154 & 0x10000ff) == 0) {
                        v155 = atomic_cas32(v152, v154, v154 | 0x1000000);
                        v156 = v154 == v155;
                        if (v154 == v155) break;
                        v154 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                    } else {
                        v157 = v154;
                        v158 = atomic_cas32(v152, v154, v154 + 0x10000);
                        v159 = v154 == v158;
                        if (__builtin_expect(!!(v154 != v158), 1)) {
                            v154 = v159 ? v157 : (uint64_t)v158;
                            continue;
                        }
                        v160 = ((uint32_t)*(uint64_u *)v153 >> 7) & 0xffffff;
                        v161 = *(uint64_u *)v153;
                        v162 = v160;
                        while (v162 != 0) {
                            if (__builtin_expect(!!(v161 < 4294967296), 0)) {
                                pause();
                                v161 = *(uint64_u *)v153;
                            } else {
                                v163 = atomic_cas64((uint64_t)v153, (uint64_t)v161, (uint64_t)(v161 + -4294967296));
                                v164 = v161 == v163;
                                v165 = v164 ? v161 : v163;
                                if (v161 == v165) {
                                    v154 = v157;
                                    goto continue_b113;
                                }
                                v161 = v165;
                            }
                            v162 = v162 - 1;
                        }
                        v166 = *(uint64_u *)v153;
                        do {
                            *(uint64_u *)local_e8 = v166;
                            for (; v166 <= 4294967295; v166 = *(uint64_u *)local_e8) {
                                if ((uint8_t)sub_140006180(v153, 1, local_e8) != 0) {
                                    v154 = v157;
                                    goto continue_b113;
                                }
                            }
                            v167 = atomic_cas64((uint64_t)v153, (uint64_t)v166, (uint64_t)(v166 + -4294967296));
                            v168 = v166 == v167;
                            v166 = v168 ? v166 : v167;
                        } while (*(uint64_u *)local_e8 != (uint64_t)v166);
                        v154 = v157;
                    }
                }
                v169 = ((struct s_140788440_1 *)(*(ptr_u *)local_100));
                v170 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v171 = (uint64_t)1 << (v129 & 0x3f);
                v172 = ((char *)((void *)v170)) + ((uint32_t)v129 >> 6 << 3);
                v173 = ((char *)(v172)) + 5016;
                *(uint64_u *)v173 = *(uint64_u *)v173 | v171;
                v174 = ((char *)(v172)) + 5008;
                *(uint64_u *)v174 = *(uint64_u *)v174 | v171;
                *(ptr_u *)&local_e8[32] = ((char *)((void *)v170)) + 5016;
                sub_145d9ff50(((void *)(v169->f0x10_64)));
                v175 = v169->f0x1e_16;
                v176 = rol64(0xfffffffffffffffe, v175 & 0x3f);
                v177 = ((char *)((void *)v170)) + ((uint32_t)v175 >> 6 << 3);
                v178 = ((char *)(v177)) + 5016;
                *(uint64_u *)v178 = *(uint64_u *)v178 & v176;
                v179 = ((char *)(v177)) + 5008;
                *(uint64_u *)v179 = *(uint64_u *)v179 & v176;
                v180 = (uint8_t)v169->f0x1e_16;
                v181 = v180 * 24;
                v182 = v181 + (uint64_t)g_14a9b3708;
                v183 = *(uint32_u *)v182;
                for (;;) {
                    v184 = atomic_cas32(v182, v183, v183 & 0xfeffffff);
                    v185 = v183 == v184;
                    v186 = v185 ? (uint64_t)v183 : (uint64_t)v184;
                    if (v183 != v184) {
                        v183 = v186;
                    } else {
                        break;
                    }
                }
                v5 = (struct s_143be0620_35 *)a5;
                if ((v186 & 0xff0000) == 0) {
                    if ((v186 & 0xff00) != 0) {
                        v187 = *(uint32_u *)v182;
                        for (;;) {
                            v188 = atomic_cas32(v182, v187, v187 & 0xffff00ff);
                            v189 = v187 == v188;
                            v190 = v189 ? (uint64_t)v187 : (uint64_t)v188;
                            if (__builtin_expect(!!(v187 != v188), 0)) {
                                v187 = v190;
                            } else {
                                break;
                            }
                        }
                        v191 = (v190 >> 8) & 0xff;
                        if (v191 != 0) {
                            v192 = ((char *)((void *)g_14a9b3710)) + v181;
                            v193 = *(uint64_u *)v192;
                            v194 = (uint64_t)v191 << 32;
                            *(uint64_u *)local_e8 = v193;
                            for (;;) {
                                if (v193 < 0) {
                                    if ((uint8_t)sub_1400062d0(v192, v191, local_e8) != 0) break;
                                    v193 = *(uint64_u *)local_e8;
                                } else {
                                    v195 = atomic_cas64((uint64_t)v192, (uint64_t)v193, v193 + v194);
                                    v196 = v193 == v195;
                                    v193 = v196 ? v193 : v195;
                                    if (*(uint64_u *)local_e8 == (uint64_t)v193) break;
                                    *(uint64_u *)local_e8 = v193;
                                }
                            }
                        }
                    }
                } else {
                    v197 = ((char *)((void *)g_14a9b3718)) + v181;
                    v198 = v186 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v198 & 0xff0000) == 0) break;
                        v199 = atomic_cas32(v182, (uint32_t)v198, (uint32_t)(v198 - 0x10000));
                        v200 = (uint32_t)v198 == v199;
                        v201 = v200 ? (uint64_t)(uint32_t)v198 : (uint64_t)v199;
                        v202 = (uint32_t)v198 != v199;
                        if (__builtin_expect(!!(v202), 0)) {
                            v198 = v201;
                        } else {
                            v203 = *(uint64_u *)v197;
                            for (;;) {
                                *(uint64_u *)local_e8 = v203;
                                for (;;) {
                                    if (v203 > -1) {
                                        v204 = atomic_cas64((uint64_t)v197, (uint64_t)v203, (uint64_t)(v203 + 4294967296));
                                        v205 = v203 == v204;
                                        v203 = v205 ? v203 : v204;
                                        if (*(uint64_u *)local_e8 == (uint64_t)v203) goto break_b142;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v197, 1, local_e8) != 0) goto break_b142;
                                    v203 = *(uint64_u *)local_e8;
                                }
                            }
                        }
                    break_b142:
                        if (!v202) break;
                    }
                }
                v206 = ((struct s_143a8b3d0_45 *)(*(ptr_u *)local_100));
                v207 = v206->f0x1f_8;
                v208 = v206->f0x1e_8;
                v209 = (uint64_t)v207 - 1;
                v210 = ((uint32_t)v207 << 8) | v208;
                v211 = atomic_cas16((uint64_t)&v206->f0x1e_8, (uint16_t)v210, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v209 == 0) | v208) | ((uint32_t)(uint8_t)v209 << 8)));
                v212 = (uint16_t)v210 == v211;
                v213 = v212 ? (uint64_t)v210 : ((uint64_t)v210 & 0xffffffffffff0000) | v211;
                if (__builtin_expect(!!(v212), 0)) {
                    v214 = v209;
                } else {
                    for (;;) {
                        v215 = (uint8_t)(v213 >> 8) - 1;
                        v216 = atomic_cas16((uint64_t)&v206->f0x1e_8, (uint16_t)v213, (uint16_t)(((uint8_t)(v213 >> 8) == 1 ? 255 : (uint32_t)v213 & 0xff) | ((uint32_t)v215 << 8)));
                        v217 = (uint16_t)v213 == v216;
                        if ((uint16_t)v213 != v216) {
                            v213 = v217 ? v213 : (v213 & 0xffffffffffff0000) | v216;
                        } else {
                            v214 = v215;
                            break;
                        }
                    }
                }
                v1 = local_10e;
                a2 = (struct s_143be0620_1 *)local_f8;
                v2 = (struct s_143be0620_33 *)local_f0;
                a4 = (struct s_140298410_0 *)local_108;
                if (__builtin_expect(!!(v214 == 0), 0)) {
                    v218 = v180 << 32;
                    v219 = *(uint16_u *)&g_14a9b3dac;
                    v220 = *(uint16_u *)&g_14a9b3dae;
                    v221 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v222 = v219;
                        *(uint16_u *)(g_14a9b3d20 + (v180 << 1)) = v219;
                        v223 = (uint32_t)v221;
                        v224 = (v222 << 32) | ((uint64_t)v220 << 48) | v223;
                        v225 = atomic_cas64((uint64_t)&g_14a9b3da8, v224, (v222 << 48) | v218 | v223);
                        v226 = v224 == v225;
                        v221 = v226 ? v224 : v225;
                        v219 = v221 >> 32;
                        v220 = v221 >> 48;
                    } while (v224 != v225);
                }
                v227 = ((struct s_143a8b3d0_45 *)(*(ptr_u *)local_100));
                if (*(uint8_t *)local_10c == 0) {
                    v228 = v227->f0x1f_8;
                    v229 = v227->f0x1e_8;
                    v230 = ((uint32_t)v228 << 8) | v229;
                    v231 = atomic_cas16((uint64_t)&v227->f0x1e_8, (uint16_t)v230, (uint16_t)(((uint32_t)(uint8_t)(v228 + 1) << 8) | v229));
                    v232 = (uint16_t)v230 == v231;
                    if (__builtin_expect(!!(v232), 1)) {
                        v233 = v228;
                        v234 = v229;
                    } else {
                        v235 = v232 ? (uint64_t)v230 : ((uint64_t)v230 & 0xffffffffffff0000) | v231;
                        for (;;) {
                            v236 = atomic_cas16((uint64_t)&v227->f0x1e_8, (uint16_t)v235, (uint16_t)((uint32_t)v235 + 256));
                            v237 = (uint16_t)v235 == v236;
                            if ((uint16_t)v235 != v236) {
                                v235 = v237 ? v235 : (v235 & 0xffffffffffff0000) | v236;
                            } else {
                                break;
                            }
                        }
                        v233 = (uint32_t)v235 >> 8;
                        v234 = v235;
                    }
                    if (v233 == 0) {
                        for (;;) {
                        continue_143be14a9:
                            v238 = *(uint64_u *)&g_14a9b3da8;
                            v239 = v238 >> 32;
                            if ((uint16_t)(v238 >> 32) == 64) continue;
                            v240 = v238 >> 48;
                            v241 = (uint32_t)(v238 + 1) | ((v240 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v240 << 1)) << 48));
                            v242 = atomic_cas64((uint64_t)&g_14a9b3da8, v238, v241);
                            v243 = v238 == v242;
                            if (!v243) {
                                v244 = v243 ? v238 : v242;
                                for (;;) {
                                    v239 = v244 >> 32;
                                    if ((uint16_t)(v244 >> 32) == 64) goto continue_143be14a9;
                                    v245 = v244 >> 48;
                                    v246 = (uint32_t)(v244 + 1) | ((v245 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v245 << 1)) << 48));
                                    v247 = atomic_cas64((uint64_t)&g_14a9b3da8, v244, v246);
                                    v248 = v244 == v247;
                                    if (v244 != v247) {
                                        v244 = v248 ? v244 : v247;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v239 <= 63) break;
                        }
                        v249 = (uint8_t)v239;
                        v250 = v249 | 0x100;
                        v251 = (uint32_t)v234 | 0x100;
                        for (;;) {
                            v252 = atomic_cas16((uint64_t)&v227->f0x1e_8, (uint16_t)v251, v250);
                            v253 = (uint16_t)v251 == v252;
                            v251 = v253 ? v251 : (v251 & 0xffffffffffff0000) | v252;
                            if (v253) break;
                            v250 = ((uint32_t)v251 & 0xffffff00) | v249;
                        }
                        v234 = v239;
                    } else {
                        for (; v234 == 255; v234 = v227->f0x1e_16) {
                        }
                    }
                    v254 = (uint64_t)v234 * 24;
                    v255 = v254 + (uint64_t)g_14a9b3708;
                    v256 = ((char *)((void *)g_14a9b3710)) + v254;
                    v257 = *(uint32_u *)v255;
                    for (;;) {
                    continue_b197:
                        if ((v257 & 0x1ff0000) == 0) {
                            v258 = atomic_cas32(v255, v257, v257 + 1);
                            v259 = v257 == v258;
                            if (v257 == v258) break;
                            v257 = v259 ? (uint64_t)v257 : (uint64_t)v258;
                        } else {
                            v260 = v257;
                            v261 = atomic_cas32(v255, v257, v257 + 256);
                            v262 = v257 == v261;
                            if (v257 != v261) {
                                v257 = v262 ? v260 : (uint64_t)v261;
                                continue;
                            }
                            v263 = ((uint32_t)*(uint64_u *)v256 >> 7) & 0xffffff;
                            v264 = *(uint64_u *)v256;
                            v265 = v263;
                            while (v265 != 0) {
                                if (__builtin_expect(!!(v264 < 4294967296), 0)) {
                                    pause();
                                    v264 = *(uint64_u *)v256;
                                } else {
                                    v266 = atomic_cas64((uint64_t)v256, (uint64_t)v264, (uint64_t)(v264 + -4294967296));
                                    v267 = v264 == v266;
                                    v268 = v267 ? v264 : v266;
                                    if (v264 == v268) {
                                        v257 = v260;
                                        goto continue_b197;
                                    }
                                    v264 = v268;
                                }
                                v265 = v265 - 1;
                            }
                            v269 = *(uint64_u *)v256;
                            do {
                                *(uint64_u *)local_e8 = v269;
                                for (; v269 <= 4294967295; v269 = *(uint64_u *)local_e8) {
                                    if (__builtin_expect(!!((uint8_t)sub_140006180(v256, 1, local_e8) != 0), 0)) {
                                        v257 = v260;
                                        goto continue_b197;
                                    }
                                }
                                v270 = atomic_cas64((uint64_t)v256, (uint64_t)v269, (uint64_t)(v269 + -4294967296));
                                v271 = v269 == v270;
                                v269 = v271 ? v269 : v270;
                            } while (*(uint64_u *)local_e8 != (uint64_t)v269);
                            v257 = v260;
                        }
                    }
                    v2 = (struct s_143be0620_33 *)local_f0;
                    a4 = (struct s_140298410_0 *)local_108;
                    v272 = *(uint64_u *)&local_e8[32] + ((uint64_t)((uint32_t)v234 >> 6) << 3);
                    *(uint64_u *)v272 = *(uint64_u *)v272 | ((uint64_t)1 << (v234 & 0x3f));
                    a2 = (struct s_143be0620_1 *)local_f8;
                }
            }
        }
    L_b74:
        v273 = v2->f0x9c_32;
        v274 = (struct s_143b0f270_0 *)sub_140994690(v273);
        if (v274 == NULL) {
            v275 = v273;
        } else {
            sub_143b0f270(v274);
            v275 = v2->f0x9c_32;
        }
        v276 = (struct s_143be0620_50 *)sub_142b06540(v275);
        if (v276 != NULL) {
            v276->f0x24_8 = 1;
            v275 = v2->f0x9c_32;
        }
        v277 = (struct s_143be0620_51 *)sub_1400f85a0(v275);
        if (v277 != NULL) {
            sub_143be2100(v277->f0x24_32, ((void *)(v277->f0x28_64)));
        }
        if ((v2->f0x103_8 & 2) != 0) {
            v278 = (struct s_143be0620_52 *)sub_144efd450(v2->f0x9c_32);
            if (v278 != NULL) {
                v279 = (struct s_143be0620_53 *)v278->f0x10_64;
                if (v279 != NULL) {
                    v280 = (struct s_143ae9820_0 *)sub_144fbbe70(v279->f0x9c_32);
                    if (v280 != NULL) {
                        sub_143ae9820(v280, v2);
                    }
                }
            }
        }
        v281 = (void *)sub_144e3bfa0(v2);
        v282 = (struct s_14404aa00_0 *)sub_144e8f430(v281, *(uint32_u *)&g_149dc628c);
        if (v282 != NULL) {
            sub_14404aa00(v282, a4);
        }
    }
L_b87:
    if (v5 == NULL || a6 != 0 || (void *)v2 == v5) {
        return;
    }
    v283 = (struct s_143be0620_54 *)sub_144f99da0(v2->f0x9c_32);
    if (v283 == NULL) {
        return;
    }
    do {
        v284 = v283->f0x9c_32;
        v285 = (struct s_143be0620_54 *)sub_144f99dc0(v284);
        v286 = *(uint16_u *)(((char *)(sub_1450ed6c0(v284))) + 328);
        if (v286 < 0) goto continue_b95;
        if ((uint16_t)sub_144ee3c10(a2, (uint32_t)v286) == (uint16_t)v1) {
            sub_14300ce80(v283, v5);
        }
    continue_b95:
        v283 = v285;
    } while (v283 != NULL);
    return;
}

void class_146535450::vf46(uint64_t a2)
{
    uint32_t v1, v3;
    struct s_143be17d0_32 *v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x120_32 = v1;
    return;
}

int32_t class_146535450::vf49(struct s_14002cd70_0 *a2, struct s_142d84c50_1 *a3)
{
    uint64_t r14;
    uint64_t rbp;
    void *v1, *v37, *v68, *v73;
    int8_t v2, v4, v7, v16, v56, v82, v83, v89, v90;
    struct s_143be1810_36 *v3;
    uint64_t v5, v10, v12, v18, v19, v20, v21, v23, v24, v25, v26, v32, v34, v35, v36, v41, v54, v57,
        v58, v59, v60, v70, v74, v77, v88, v93, v96, v97, v98, v99, v100;
    struct s_143be1810_35 *v6;
    uint32_t v8, v13, v28, v29, v38, v39, v42, v44, v46, v53, v55, v61, v62, v63, v64, v66, v67, v75,
        v84, v85;
    uint16_t v9, v11, v14, v17, v30, v33, v86, v91, v94, v95;
    bool v15, v22, v27, v31, v40, v43, v48, v52, v65, v72, v76, v78, v81, v87, v92, v101;
    int64_t v45, v47, v49, v50, v51, v69, v71, v79, v80;
    uint8_t local_58[24];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v1))) != 0), 0)) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 54) & 6) != 0) {
        return 0;
    }
    v2 = *(uint8_t *)(((char *)(v1)) + 49);
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        return 0;
    }
    if ((v2 & 0x40) != 0) {
        if (__builtin_expect(!!(a2->f0x155_8 != 13), 0)) {
            return 0;
        }
        v3 = (struct s_143be1810_36 *)sub_1450f21c0(*(uint32_u *)(((char *)(v1)) + 156));
        if (v3 == NULL) {
            return 0;
        }
        if ((v3->f0x10_32 & (a3->f0x10_8 == 1 ? (uint32_t)0x4000 : 4096)) == 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (rbp & 0xffffffffffffff00) | v4;
    v6 = (struct s_143be1810_35 *)sub_1450ed6c0(*(uint32_u *)(((char *)(v1)) + 156));
    v7 = (v6 != NULL) & v4;
    v8 = (r14 & 0xffffffffffffff00) | v7;
    if (__builtin_expect(!!(v7 == 1), 1)) {
        v9 = v6->f0x158_16;
        v10 = (uint64_t)v9 & 0xff;
        if (__builtin_expect(!!(v10 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v10 >> 6) << 3) + 5016) >> ((uint64_t)v9 & 0x3f)) & 1), 0)) {
            v8 = 0;
            goto L_b48;
        }
        v11 = ((uint32_t)v9 & 0xffffff00) + v10 + 256;
        v12 = v9;
        v13 = v9;
        for (;;) {
            v14 = atomic_cas16((uint64_t)&v6->f0x158_8, (uint16_t)v12, v11);
            v15 = (uint16_t)v12 == v14;
            v12 = v15 ? v12 : (v12 & 0xffffffffffff0000) | v14;
            if (v15) break;
            v11 = (uint32_t)v12 + 256;
            v13 = v12;
        }
        *(uint32_u *)&local_58[12] = v8;
        if ((uint16_t)v13 > 255) {
            if ((uint8_t)v13 != 255) {
                v16 = v13;
            } else {
                do {
                    v17 = v6->f0x158_16;
                } while ((uint8_t)v17 == 255);
                v16 = v17;
            }
        } else {
            for (;;) {
            continue_143be197a:
                v18 = *(uint64_u *)&g_14a9b3da8;
                v16 = v18 >> 32;
                if ((uint16_t)(v18 >> 32) == 64) continue;
                v19 = v18 >> 48;
                v20 = (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48));
                v21 = atomic_cas64((uint64_t)&g_14a9b3da8, v18, v20);
                v22 = v18 == v21;
                if (!v22) {
                    v23 = v22 ? v18 : v21;
                    for (;;) {
                        v16 = v23 >> 32;
                        if ((uint16_t)(v23 >> 32) == 64) goto continue_143be197a;
                        v24 = v23 >> 48;
                        v25 = (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48));
                        v26 = atomic_cas64((uint64_t)&g_14a9b3da8, v23, v25);
                        v27 = v23 == v26;
                        if (v23 != v26) {
                            v23 = v27 ? v23 : v26;
                        } else {
                            break;
                        }
                    }
                }
                if (v16 <= 63) break;
            }
            v28 = v16;
            v29 = v13 | 0x100;
            v30 = atomic_cas16((uint64_t)&v6->f0x158_8, (uint16_t)v29, (uint16_t)(v28 | 0x100));
            v31 = (uint16_t)v29 == v30;
            v32 = v31 ? (uint64_t)v29 : ((uint64_t)v29 & 0xffffffffffff0000) | v30;
            while (!v31) {
                v33 = atomic_cas16((uint64_t)&v6->f0x158_8, (uint16_t)v32, (uint16_t)(((uint32_t)v32 & 0xffffff00) | v28));
                v31 = (uint16_t)v32 == v33;
                v32 = v31 ? v32 : (v32 & 0xffffffffffff0000) | v33;
            }
        }
        v34 = v16;
        *(uint64_u *)&local_58[16] = v34;
        v35 = v34 * 24;
        v36 = v35 + (uint64_t)g_14a9b3708;
        v37 = ((char *)((void *)g_14a9b3710)) + v35;
        v38 = *(uint32_u *)v36;
        for (;;) {
            if (__builtin_expect(!!((v38 & 0x1ff0000) == 0), 1)) {
                v39 = atomic_cas32(v36, v38, v38 + 1);
                v40 = v38 == v39;
                if (v38 == v39) break;
                v38 = v40 ? (uint64_t)v38 : (uint64_t)v39;
            } else {
                v41 = v38;
                v42 = atomic_cas32(v36, v38, v38 + 256);
                v43 = v38 == v42;
                if (v38 != v42) {
                    v38 = v43 ? v41 : (uint64_t)v42;
                    continue;
                }
                v44 = ((uint32_t)*(uint64_u *)v37 >> 7) & 0xffffff;
                v45 = *(uint64_u *)v37;
                v46 = v44;
                while (v46 != 0) {
                    if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                        pause();
                        v45 = *(uint64_u *)v37;
                    } else {
                        v47 = atomic_cas64((uint64_t)v37, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v48 = v45 == v47;
                        v49 = v48 ? v45 : v47;
                        if (v45 == v49) goto L_b46;
                        v45 = v49;
                    }
                    v46 = v46 - 1;
                }
                v50 = *(uint64_u *)v37;
                do {
                    *(uint64_u *)local_58 = v50;
                    for (; v50 <= 4294967295; v50 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v37, 1, local_58) != 0) goto L_b46;
                    }
                    v51 = atomic_cas64((uint64_t)v37, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                    v52 = v50 == v51;
                    v50 = v52 ? v50 : v51;
                } while (*(uint64_u *)local_58 != (uint64_t)v50);
            L_b46:
                v38 = v41;
            }
        }
        v53 = *(uint64_u *)&local_58[16];
        v8 = *(uint32_u *)&local_58[12];
        v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v53 >> 6) << 3) + 5016;
        *(uint64_u *)v54 = *(uint64_u *)v54 | ((uint64_t)1 << ((uint8_t)v53 & 0x3f));
        v5 = 0x100000000;
    }
    if (v6 == NULL) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
L_b48:
    if (v6->f0x14c_8 != 1) {
        v55 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        v55 = (v5 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(((char *)(v1)) + 56) != (uint64_t)a2);
    }
    if ((uint8_t)v8 == 0) {
        return v55;
    }
    v56 = v6->f0x158_16;
    v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v56 >> 6) << 3) + 5016;
    *(uint64_u *)v57 = *(uint64_u *)v57 & rol64(0xfffffffffffffffe, v56 & 0x3f);
    v58 = (uint8_t)v6->f0x158_16;
    v59 = v58 * 24;
    v60 = v59 + (uint64_t)g_14a9b3708;
    v61 = atomic_add32(v60, 0xffffffff);
    v62 = v61 - 1;
    if ((uint8_t)v62 == 0) {
        if ((v62 & 0xff0000) == 0) {
            if ((v62 & 0xff00) != 0) {
                v63 = *(uint32_u *)v60;
                for (;;) {
                    v64 = atomic_cas32(v60, v63, v63 & 0xffff00ff);
                    v65 = v63 == v64;
                    v66 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                    if (v63 != v64) {
                        v63 = v66;
                    } else {
                        break;
                    }
                }
                v67 = (v66 >> 8) & 0xff;
                if (v67 != 0) {
                    v68 = ((char *)((void *)g_14a9b3710)) + v59;
                    v69 = *(uint64_u *)v68;
                    v70 = (uint64_t)v67 << 32;
                    *(uint64_u *)local_58 = v69;
                    for (;;) {
                        if (v69 < 0) {
                            if ((uint8_t)sub_1400062d0(v68, v67, local_58) != 0) break;
                            v69 = *(uint64_u *)local_58;
                        } else {
                            v71 = atomic_cas64((uint64_t)v68, (uint64_t)v69, v69 + v70);
                            v72 = v69 == v71;
                            v69 = v72 ? v69 : v71;
                            if (*(uint64_u *)local_58 == (uint64_t)v69) break;
                            *(uint64_u *)local_58 = v69;
                        }
                    }
                }
            }
        } else {
            v73 = ((char *)((void *)g_14a9b3718)) + v59;
            v74 = v62;
            for (;;) {
                if (((uint32_t)v74 & 0xff0000) == 0) break;
                v75 = atomic_cas32(v60, (uint32_t)v74, (uint32_t)(v74 - 0x10000));
                v76 = (uint32_t)v74 == v75;
                v77 = v76 ? (uint64_t)(uint32_t)v74 : (uint64_t)v75;
                v78 = (uint32_t)v74 != v75;
                if (v78) {
                    v74 = v77;
                } else {
                    v79 = *(uint64_u *)v73;
                    for (;;) {
                        *(uint64_u *)local_58 = v79;
                        for (;;) {
                            if (v79 > -1) {
                                v80 = atomic_cas64((uint64_t)v73, (uint64_t)v79, (uint64_t)(v79 + 4294967296));
                                v81 = v79 == v80;
                                v79 = v81 ? v79 : v80;
                                if (*(uint64_u *)local_58 == (uint64_t)v79) goto break_b72;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v73, 1, local_58) != 0) goto break_b72;
                            v79 = *(uint64_u *)local_58;
                        }
                    }
                }
            break_b72:
                if (!v78) break;
            }
        }
    }
    v82 = v6->f0x159_8;
    v83 = v6->f0x158_8;
    v84 = (uint64_t)v82 - 1;
    v85 = ((uint32_t)v82 << 8) | v83;
    v86 = atomic_cas16((uint64_t)&v6->f0x158_8, (uint16_t)v85, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v84 == 0) | v83) | ((uint32_t)(uint8_t)v84 << 8)));
    v87 = (uint16_t)v85 == v86;
    v88 = v87 ? (uint64_t)v85 : ((uint64_t)v85 & 0xffffffffffff0000) | v86;
    if (__builtin_expect(!!(v87), 0)) {
        v89 = v84;
    } else {
        for (;;) {
            v90 = (uint8_t)(v88 >> 8) - 1;
            v91 = atomic_cas16((uint64_t)&v6->f0x158_8, (uint16_t)v88, (uint16_t)(((uint8_t)(v88 >> 8) == 1 ? 255 : (uint32_t)v88 & 0xff) | ((uint32_t)v90 << 8)));
            v92 = (uint16_t)v88 == v91;
            if ((uint16_t)v88 != v91) {
                v88 = v92 ? v88 : (v88 & 0xffffffffffff0000) | v91;
            } else {
                v89 = v90;
                break;
            }
        }
    }
    if (__builtin_expect(!!(v89 != 0), 0)) {
        return v55;
    }
    v93 = v58 << 32;
    v94 = *(uint16_u *)&g_14a9b3dac;
    v95 = *(uint16_u *)&g_14a9b3dae;
    v96 = *(uint32_u *)&g_14a9b3da8;
    do {
        v97 = v94;
        *(uint16_u *)(g_14a9b3d20 + (v58 << 1)) = v94;
        v98 = (uint32_t)v96;
        v99 = (v97 << 32) | ((uint64_t)v95 << 48) | v98;
        v100 = atomic_cas64((uint64_t)&g_14a9b3da8, v99, (v97 << 48) | v93 | v98);
        v101 = v99 == v100;
        v96 = v101 ? v99 : v100;
        v94 = v96 >> 32;
        v95 = v96 >> 48;
    } while (v99 != v100);
    return v55;
}

uint64_t class_146535450::vf53(struct s_14002cd70_0 *a2)
{
    void *v1;
    uint64_t v2, v9, v10;
    struct s_143be1dc0_35 *v3;
    uint8_t v4;
    struct s_143be1dc0_38 *v5;
    uint32_t v6, v7, v8, v11;
    bool v12;
    uint8_t local_31[1];
    uint8_t local_30[32];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_1454355a0(a2, 0);
    if (__builtin_expect(!!((uint8_t)sub_14501d380(*(uint32_u *)(((char *)(v1)) + 156)) != 0), 1)) {
        return sub_1427503f0(((struct s_140001440_32 *)(v1)));
    }
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v1))) != 0) {
        return sub_1427503f0(((struct s_140001440_32 *)(v1)));
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v3 = ((struct s_14000b810_32 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = ((struct s_14000b810_32 *)(*(ptr_u *)v2));
        }
        if (v3->f0x40_64 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144) & 1) == 0) {
                v4 = *(uint8_t *)(((char *)(v1)) + 48);
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
                v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v7 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
                v8 = *(uint32_u *)&g_1492aaa40;
                v9 = *(uint32_u *)&g_1492aaa44;
                for (;;) {
                    if ((uint32_t)v9 == v8) {
                        v10 = v8;
                        break;
                    }
                    v11 = atomic_cas32((uint64_t)&g_1492aaa44, (uint32_t)v9, (uint32_t)(v9 + 1));
                    v12 = (uint32_t)v9 == v11;
                    v10 = v12 ? v9 : (uint64_t)v11;
                    if ((uint32_t)v9 == v11) {
                        *(uint32_u *)(g_1492aaa48 + ((uint64_t)(uint32_t)v10 << 2)) = v7;
                        break;
                    }
                    v9 = v10;
                }
                if (v8 == 0 || (uint32_t)v10 != 0) {
                    return sub_1427503f0(((struct s_140001440_32 *)(v1)));
                }
                *(ptr_u *)local_30 = local_31;
                *(ptr_u *)&local_30[8] = (void *)sub_143be1fb0;
                *(ptr_u *)&local_30[16] = (void *)sub_140004380;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_30)));
                return sub_1427503f0(((struct s_140001440_32 *)(v1)));
            }
        }
    }
    sub_1401de7d0(((struct s_1400016d0_33 *)(v1)));
    return sub_1427503f0(((struct s_140001440_32 *)(v1)));
}

void class_146535450::vf54(void *a2, void *a3)
{
    void *v1;

    if (__builtin_expect(!!(*(uint8_t *)a3 != 7), 0)) {
        v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
        VCALL(v1, 103)(v1, a2, a3); return;
    }
    return;
}

int32_t sub_143be1fb0(void)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5;
    struct s_143be1fb0_32 *v6;
    void *v9, *v10;

    v1 = *(uint32_u *)&g_1492aaa44;
    if (v1 == 0) {
        return atomic_xchg32((uint64_t)&g_1492aaa44, 0);
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(g_1492aaa48 + v3);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b10;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b10;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b10;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b10;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b10;
        v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
        if ((uint8_t)sub_14501d380(*(uint32_u *)(((char *)(v10)) + 156)) != 0) goto continue_b10;
        if (__builtin_expect(!!((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v10))) == 0), 0)) {
            sub_1401de7d0(((struct s_1400016d0_33 *)(v10)));
        }
    continue_b10:
        v3 = v3 + 4;
    } while (v2 != v3);
    return atomic_xchg32((uint64_t)&g_1492aaa44, 0);
}

void sub_143be2090(void *a1)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)a1 + 8) & 0xfffffffffffffff0);
    if ((*(uint32_u *)(((char *)(v1)) + 164) & 0xfffe) != 0x7ffe) {
        sub_1401de7d0(((struct s_1400016d0_33 *)(v1))); return;
    }
    return;
}

void sub_143be20c0(void *a1)
{
    struct s_143be20c0_32 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if ((uint8_t)sub_14501d380(v1->f0x9c_32) == 0) {
        if ((uint8_t)sub_144ef4040(v1) == 0) {
            sub_1401de7d0(v1); return;
        }
    }
    return;
}

void sub_143be2100(uint32_t a1, void *a2)
{
    void *v1;
    struct s_143be2100_32 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    struct s_143be2100_33 *v6;
    struct s_143be2100_34 *v7;
    struct s_143be2100_35 *v8;

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    do {
        v2 = ((struct s_140090fb0_0 *)(*(ptr_u *)a2));
        if (v2 == NULL) goto continue_b7;
        v3 = v2->f0x48_32;
        if (v3 == 0) goto continue_b7;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)((void *)v2)) + (v4 << 2) + 40);
            if ((v5 & 0x3f8000) != 0x30000) goto continue_143be213a;
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6c0));
            if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x7fff) << 2)) & v6->f0x30_32) != 0 || v6->f0x0_64 == 0) break;
            if ((int8_t)v2->f0x51_8 < 0) break;
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v8 = (struct s_143be2100_35 *)sub_144f1ba00(v7->f0xc_32, ((void *)(v7->f0x10_64)), v2->f0x4c_16);
            if (v8 != NULL && (v8->f0x2b_8 & 0x20) != 0) break;
            sub_144f61840(v2, 0, 0, 0);
            break;
        continue_143be213a:
            v4 = v4 + 1;
        } while (v3 != v4);
    continue_b7:
        a2 = ((char *)(a2)) + 8;
    } while (a2 != v1);
    return;
}
