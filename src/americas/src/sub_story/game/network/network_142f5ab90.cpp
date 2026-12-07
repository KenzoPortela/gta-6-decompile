#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc9280.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/peds/peds_141309940.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/scene/scene_14159e640.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1417895f0.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141980f20.h"
#include "americas/src/sub_story/game/script/script_1419cdaf0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/animation/animation_141d5d2d0.h"
#include "americas/src/sub_story/game/physics/physics_141febdd0.h"
#include "americas/src/sub_story/game/task/ai_141fec920.h"
#include "americas/src/sub_story/game/audio/audio_142076500.h"
#include "americas/src/sub_story/game/network/network_142701340.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/script/script_142c08950.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142fc0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc1c0.h"
#include "americas/src/sub_story/game/task/ai_1436f7080.h"
#include "americas/src/sub_story/game/task/ai_1436f7510.h"
#include "americas/src/sub_story/game/task/ai_1436f7560.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/task/ai_143af9ef0.h"
#include "americas/src/sub_story/game/task/ai_143af9f60.h"
#include "americas/src/sub_story/game/system/system_143b13150.h"
#include "americas/src/sub_story/game/audio/audio_1443a2f20.h"
#include "americas/src/sub_story/game/task/ai_14469c220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04300.h"

void *sub_142f5ab90(void *a1)
{
    *(uint8_t *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 4) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)(a1)) + 12) = 0xffffffff0001ffff;
    return a1;
}

uint128_t sub_142f5abb0(void *a1)
{
    *(uint8_t *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 4) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)(a1)) + 12) = 0xffffffff0001ffff;
    return u128(0xffffffff0001ffff, 0x1ffff0001ffff);
}

struct s_142f5abd0_0 *sub_142f5abd0(struct s_142f5abd0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    sub_142f5ab90(((char *)((void *)a1)) + 4);
    a1->f0x18_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 28) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 36) = 0;
    a1->f0x2c_32 = 7;
    return a1;
}

void sub_142f5ac10(struct s_142f5ac10_0 *a1, void *a2, struct s_142f5ac10_2 *a3)
{
    struct s_142f5ac10_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v3 = ((char *)((void *)a1)) + 4;
    ((uint128_t (*)(FD_ANYARGS))sub_142f5abb0)(v3, __noarg);
    if (a3 != NULL) {
        a1->f0x14_32 = a3->f0x10_32;
        *(uint128_u *)v3 = *(uint128_u *)a3;
    }
    return;
}

int8_t sub_142f5ac80(int32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 >= 0) {
        v1 = a2 + a1;
        v2 = sub_144f982f0(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

struct class_14639a6d8 *class_14639a6d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_14639a6d8::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142f5acd0_32 *v4, *v5;

    this->vt = ((struct class_14639a6d8_vtbl *)((void *)&g_14639a6d8));
    this->sub_142f5ad50();
    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142f5acd0_32 *)(*(ptr_u *)(this->f0x8_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142f5acd0_32 *)v4->f0x38_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x10_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x8_64 = 0;
    this->f0x18_32 = 0;
    this->f0x10_32 = 0;
    return;
}

uint64_t class_14639a6d8::sub_142f5ad50()
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_142f5ad50_32 *v8, *v9;

    v1 = this->f0x10_32;
    v2 = this->f0x18_32;
    v3 = v1 != 0;
    if (__builtin_expect(!!(((v2 != 0) & v3) != 1), 0)) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        this->f0x18_32 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = (void *)this->f0x8_64;
        v7 = v5 << 3;
        v8 = ((struct s_142f5ad50_32 *)(*(ptr_u *)(((char *)(v4)) + v7)));
        if (v8 == NULL) goto continue_b5;
        do {
            v9 = (struct s_142f5ad50_32 *)v8->f0x38_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v4 = (void *)this->f0x8_64;
    continue_b5:
        *(uint64_u *)(((char *)(v4)) + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    this->f0x18_32 = 0;
    return (uint64_t)v4;
}

uint64_t sub_142f5add0(void)
{
    uint64_t v1;
    struct class_14639a6d8 *v2;

    v1 = ((struct class_14639a6d8 *)(*(uint64_u *)&g_14a922be0))->sub_142f5ad50();
    v2 = ((struct class_14639a6d8 *)(*(ptr_u *)&g_14a922be0));
    if (v2 != NULL) {
        v1 = v2->vt->vf0_deleting_dtor(v2, 1);
    }
    *(uint64_u *)&g_14a922be0 = 0;
    return v1;
}

int8_t sub_142f5ae10(void)
{
    sub_145b04300();
    return 1;
}

void class_14639a6d8::sub_142f5ae20()
{
    int32_t v1, v15, v16;
    void *v2, *v7, *v14, *v17;
    uint64_t v3, v6, v13, v19;
    struct s_142f5ae20_32 *v4;
    uint32_t v5, v8, v11, v12;
    struct s_142f5afd0_0 *v9;
    struct s_142f5ae20_33 *v10;
    int64_t v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f5ae20_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    local_50 = 0;
    local_48 = (uint64_t)this;
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    do {
        v8 = v4->f0x4_32;
        if (v8 == 0x1ffff) {
            v9 = NULL;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_142f5afd0_0 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
            }
        }
        if ((uint8_t)sub_142f5afd0(v9) == 0) {
            v13 = v5;
            if (v5 != (uint32_t)v6) {
                v14 = v7;
            } else {
                v6 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                v14 = (void *)sub_144d9c140(8, v6 << 3);
                if (v5 != 0) {
                    memcpy(v14, v7, v13 << 3);
                }
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
            }
            local_50 = (uint64_t)v14;
            *(ptr_u *)(((char *)(v14)) + (v13 << 3)) = v9;
            v5 = v5 + 1;
            v7 = v14;
        }
        v4 = (struct s_142f5ae20_32 *)v4->f0x38_64;
        if (v4 != NULL) continue;
        v15 = this->f0x10_32;
        v16 = v3 + 1;
        if (v16 >= v15) continue;
        v17 = (void *)this->f0x8_64;
        v18 = (int64_t)v16 + 1;
        for (;;) {
            v4 = ((struct s_142f5ae20_32 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) - 8)));
            if (v4 != NULL) break;
            if (v18 < v15) {
                v18 = v18 + 1;
            } else {
                break;
            }
        }
        v3 = v18 - 1;
    } while (v4 != NULL);
    if (v5 == 0) {
        if (v7 == NULL) {
            return;
        }
    } else {
        v19 = 0;
        do {
            this->sub_142f5b180(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v7)) + (v19 << 3)))), 1);
            v19 = v19 + 1;
        } while (v5 != v19);
    }
    sub_144d9c130(((uint64_t)(v7))); return;
}

int8_t sub_142f5afd0(struct s_142f5afd0_0 *a1)
{
    uint32_t v1, v21;
    struct s_142f5afd0_32 *v2;
    uint8_t v3, v20;
    uint64_t v4, v11;
    struct s_142f5afd0_33 *v5;
    struct s_142f5afd0_34 *v6;
    struct s_142f5afd0_35 *v7;
    struct s_142f5afd0_36 *v8, *v10;
    bool v9;
    struct s_144e40a00_0 *v12;
    uint128_t v13, v14, v15, v17;
    float v16, v18, v19;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142f5afd0_32 *)sub_144eea0c0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_143af34e0(v2) == 0) {
        v3 = 0;
    } else {
        v4 = sub_140590f90(v2->f0xe64_32);
        v3 = 1;
        if (__builtin_expect(!!((uint8_t)v4 != 0 && (v2->f0xc70_8 & 1) != 0), 1)) {
            v5 = (struct s_142f5afd0_33 *)a1->f0x38_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = (v5->f0x1d_8 & 2) == 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v1) != 0), 0)) {
        return 0;
    }
    v6 = (struct s_142f5afd0_34 *)sub_144dd11e0(v1);
    if (v6 == NULL) {
        return 0;
    }
    if ((v6->f0x306_8 & 1) == 0) {
        return 0;
    }
    v7 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14a922be0));
    v8 = (struct s_142f5afd0_36 *)sub_142f5b290(((void *)(v7->f0x8_64)), v7->f0x10_32, a1);
    v9 = v8 == NULL;
    if (v9) {
        v10 = v8;
    } else {
        v11 = sub_142f5ac80(v8->f0x14_32, v8->f0x1c_32);
        v10 = (struct s_142f5afd0_36 *)((v11 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v11 != 0) {
            return (uint64_t)v10;
        }
    }
    if (v3 == 0) {
        v12 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
        if (v12 == NULL) {
            local_48 = 0;
        } else {
            sub_144e40a00(v12, &local_48);
        }
        v10 = (struct s_142f5afd0_36 *)sub_144efd290(a1);
        if (v10 == NULL) {
            v13 = local_48;
        } else {
            v10 = (struct s_142f5afd0_36 *)sub_1450bb780(v10->f0x9c_32);
            if (v10 == NULL) {
                v14 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v10, &local_38,   &v10);
                v14 = local_38;
            }
            v13 = v_fsub32x4(local_48, v14);
        }
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = *(float_u *)&g_147efc290;
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v16 * v16;
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v20 = v18 > v19;
        if (v18 > v19) {
            if (v9) {
                return 0;
            }
            v21 = v8->f0x28_32 + *(uint32_u *)&g_14abbef50;
            v8->f0x28_32 = v21;
            if (v21 > *(uint32_u *)&g_147efc294) {
                return 0;
            }
            v10 = (struct s_142f5afd0_36 *)(uint64_t)v21;
        }
    } else {
        v20 = 0;
    }
    v10 = (struct s_142f5afd0_36 *)(((uint64_t)v10 & 0xffffffffffffff00) | 1);
    if (v9 || v20 != 0) {
        return (uint64_t)v10;
    }
    v8->f0x28_32 = 0;
    return (uint64_t)v10;
}

void class_14639a6d8::sub_142f5b180(struct s_1400016d0_33 *a2, uint8_t a3)
{
    struct s_142f5b180_32 *v1;
    struct s_142f5b180_33 *v2;
    struct s_142f5b180_34 *v3;
    uint32_t v4, v5;
    uint64_t v6;
    void *v7;
    struct s_142f5b180_35 *v8, *v9;
    struct s_142f5b180_36 *v10;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142f5b180_32 *)sub_142f5b290(((void *)(this->f0x8_64)), this->f0x10_32, a2);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x18_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_142f5b180_33 *)sub_140adfb80(a2->f0x9c_32);
    if (v2 != NULL) {
        if (a3 == 0) {
            sub_145353900(v2, 12);
        } else if ((uint8_t)sub_1417895f0(a2) != 0) {
            sub_145353900(v2, 12);
        } else {
            v3 = (struct s_142f5b180_34 *)v2->f0x18_64;
            if (__builtin_expect(!!(v3 == NULL || (v3->f0x63_8 & 0x40) != 0), 0)) {
                sub_143af9ef0(v2);
            } else {
                sub_145353900(v2, 12);
            }
        }
    }
    v4 = a2->f0x9c_32;
    v5 = this->f0x10_32;
    if (v5 == 0) {
        v6 = v4;
    } else {
        v7 = (void *)(this->f0x8_64 + ((uint64_t)(v4 % v5) << 3));
        v8 = ((struct s_142f5b180_35 *)(*(ptr_u *)v7));
        if (v8 == NULL) {
            v6 = v4;
        } else {
            if (v4 != v8->f0x0_32) {
                for (;;) {
                    v9 = (struct s_142f5b180_35 *)v8->f0x38_64;
                    if (v9 == NULL) {
                        v6 = v4;
                        goto L_b17;
                    }
                    if (v4 == v9->f0x0_32) {
                        v7 = ((char *)((void *)v8)) + 56;
                        v8 = v9;
                        break;
                    }
                    v8 = v9;
                }
            }
            *(uint64_u *)v7 = v8->f0x38_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
            this->f0x18_32 = this->f0x18_32 - 1;
            v6 = a2->f0x9c_32;
        }
    }
L_b17:
    v10 = (struct s_142f5b180_36 *)sub_144dd11e0(v6);
    if (v10 != NULL) {
        v10->f0x306_8 = v10->f0x306_8 & 0xfe;
    }
    return;
}

void *sub_142f5b290(void *a1, uint32_t a2, struct s_142f5b290_2 *a3)
{
    uint32_t v1;
    struct s_142f5b290_32 *v2;

    if (a3 == NULL) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = a3->f0x9c_32;
    v2 = ((struct s_142f5b290_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(v1 % a2) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v1 != v2->f0x0_32) {
        v2 = (struct s_142f5b290_32 *)v2->f0x38_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v2)) + 4;
}

void sub_142f5b2e0(struct s_142f5b2e0_0 *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v3, v4, v14;
    struct s_142f5b2e0_32 *v2;
    struct s_142f5b2e0_33 *v5;
    struct s_142f5b2e0_34 *v6;
    uint32_t v7, v10, v11, v15, v16, v18, v19;
    uint64_t v8, v17;
    struct s_142f5b2e0_35 *v9;
    void *v12, *v13;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = *(uint128_t *)a3;
    v2 = (struct s_142f5b2e0_32 *)sub_144dd11e0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((((a2 & 4) == 0) | ((v2->f0x306_8 & 1) == 0)) != 0) {
        return;
    }
    v3 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > *(float_u *)&g_147efc2a0)), 0)) {
        return;
    }
    v5 = ((struct class_14639a6d8 *)(*(ptr_u *)&g_14a922be0));
    if (*(uint8_t *)&g_147efc29c == 1) {
        ((struct class_14639a6d8 *)(v5))->sub_142f5b180(a1, 1); return;
    }
    v6 = (struct s_142f5b2e0_34 *)sub_142f5b290(((void *)(v5->f0x8_64)), v5->f0x10_32, a1);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                v11 = v9->f0x30_32;
                if ((v10 & v11) == v11) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
                        sub_145071840(((struct s_1400ff690_0 *)(local_78)));
                        sub_140fc9250(((struct s_1400ff690_0 *)(local_78)), ((struct s_1400016d0_33 *)(v13)));
                        sub_140fc9280(&local_88, ((struct s_1401013c0_1 *)(local_78)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
                        v14 = local_88;
                        if ((v_fcmp_une32x4(v14, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                            sub_144dc3790(&local_a8, local_98);
                            if (*(float_u *)&local_98[8] - as_f32((uint32_t)v14) > *(float_u *)&g_147efc2a4) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = *(uint32_u *)&g_14abbef40;
    v16 = v6->f0x20_32;
    if (v16 != -1) {
        v17 = v16;
    } else {
        v6->f0x20_32 = v15;
        v17 = v15;
    }
    v18 = (uint32_t)sub_144dc06d0(v17, v15);
    if (v18 >= *(uint32_u *)&g_147efc2a8) {
        v6->f0x24_32 = 0;
    } else {
        v19 = v18 + v6->f0x24_32;
        v6->f0x24_32 = v19;
        if (v19 >= *(uint32_u *)&g_147efc2ac) {
            ((struct class_14639a6d8 *)(*(uint64_u *)&g_14a922be0))->sub_142f5b180(a1, 1);
            return;
        }
    }
    v6->f0x20_32 = v15;
    return;
}

void class_14639a6d8::sub_142f5b500(struct s_1400016d0_33 *a2, struct s_140003340_34 *a3)
{
    uint32_t v1, v4, v8, v10, v12, v19;
    struct s_142f5b500_32 *v2;
    int32_t v3, v6;
    uint64_t v5, v7, v13, v15, v20, v22;
    uint8_t v9;
    void *v11, *v14, *v18, *v21;
    struct s_142f5b500_33 *v16, *v17;
    struct s_142f5b500_34 *v23;
    struct s_142f5b500_35 *v24;
    uint64_t local_48;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142f5b500_32 *)sub_144dd11e0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x18_32;
    if (v3 > 31) {
        return;
    }
    v4 = this->f0x10_32;
    v5 = ((uint64_t)(sub_142f5b290(((void *)(this->f0x8_64)), v4, a2)));
    if (v5 != 0) {
        v2->f0x306_8 = v2->f0x306_8 | 1;
        return;
    }
    if (v4 == 0) {
        v6 = (uint32_t)sub_1400f6200(10);
        this->f0x10_32 = v6;
        this->f0x8_64 = sub_144f97130(v6 > -1 ? (uint64_t)(uint32_t)v6 << 3 : 0xffffffffffffffff);
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint64_u *)(this->f0x8_64 + (v7 << 3)) = 0;
                v7 = v7 + 1;
            } while ((uint32_t)v6 != v7);
        }
        this->f0x1f_8 = 1;
        v8 = v6;
        v9 = 0;
    } else {
        v8 = v4;
        v9 = this->f0x1f_8 == 0;
    }
    v10 = v3 + 1;
    local_48 = (uint64_t)a3;
    this->f0x18_32 = v10;
    if (v10 != v8 || v9 != 0) {
        v11 = (void *)this->f0x8_64;
    } else {
        v12 = (uint32_t)sub_1400f6200(v8);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = (void *)this->f0x8_64;
        if (v8 != 0) {
            v15 = 0;
            do {
                v16 = ((struct s_142f5b500_33 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                while (v16 != NULL) {
                    v17 = (struct s_142f5b500_33 *)v16->f0x38_64;
                    v18 = ((char *)(v11)) + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                    v16->f0x38_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v8);
        }
        this->f0x10_32 = v12;
        if (v14 == NULL) {
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v14)));
            v19 = this->f0x10_32;
        }
        this->f0x8_64 = (uint64_t)v11;
        v8 = v19;
    }
    v20 = (uint64_t)(v1 % v8) << 3;
    v21 = ((char *)(v11)) + v20;
    v22 = *(uint64_u *)v21;
    v23 = (struct s_142f5b500_34 *)sub_144f97130(64);
    if (v23 != NULL) {
        v23->f0x0_32 = v1;
        sub_142f5abd0(((struct s_142f5abd0_0 *)(((char *)((void *)v23)) + 4)));
        v23->f0x38_64 = v22;
    }
    *(ptr_u *)v21 = v23;
    v24 = ((struct s_140077fc0_33 *)(*(ptr_u *)(this->f0x8_64 + v20)));
    sub_142f5ac10(((struct s_142f5ac10_0 *)(((char *)((void *)v24)) + 4)), a2, a3);
    if ((uint8_t)sub_142f5b6f0(a2) != 0) {
        v24->f0x1c_8 = v24->f0x1c_8 | 1;
    }
    v2->f0x306_8 = v2->f0x306_8 | 1;
    return;
}

int32_t sub_142f5b6f0(struct s_142f5b6f0_0 *a1)
{
    uint64_t rbx;
    struct s_140d0edd0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = (struct s_140d0edd0_0 *)sub_140adfb80(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = sub_142fa6cd0(a1);
        if (sub_1417896e0((uint32_t)v2) == 0) {
            return 0;
        }
        sub_141ca1fd0(a1, (uint32_t)v2, 0);
        v1 = (struct s_140d0edd0_0 *)sub_140adfb80(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
        rbx = 0;
    } else {
        sub_143af9f60(v1);
    }
    sub_140d0edd0(v1, 12);
    sub_140d0edd0(v1, 38);
    v3 = sub_142f5b7b0(a1);
    if ((uint32_t)v3 != 0) {
        sub_141419540(v1, 1);
        sub_141419550(v1, (uint32_t)v3);
    }
    v4 = (rbx & 0xffffffffffffff00) | 1;
    sub_145353380(v1, 1);
    return v4;
}

int32_t sub_142f5b7b0(struct s_142f5b7b0_0 *a1)
{
    uint32_t v1;
    struct s_142f5b7b0_32 *v2;
    struct s_142f5b7b0_33 *v3;
    struct s_142f5b7b0_35 *v4;
    struct s_142f5b7b0_36 *v5;
    struct s_142f5b7b0_37 *v6;
    struct s_142f5b7b0_38 *v7;
    struct s_142f5b7b0_39 *v8;
    struct s_142f5b7b0_40 *v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142f5b7b0_32 *)sub_14536abf0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142f5b7b0_33 *)v2->f0x18_64;
        if (v3 != NULL) {
            v4 = (struct s_142f5b7b0_35 *)sub_1401a1810(*(uint32_u *)(v3->f0x10_64 + 32));
            if (v4 != NULL) goto L_b8;
        }
    }
    v5 = (struct s_142f5b7b0_36 *)sub_144eaa5c0(v1);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142f5b7b0_37 *)v5->f0x1f08_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142f5b7b0_38 *)v6->f0x28_64;
    if (v7 == NULL) {
        return 0;
    }
    v4 = (struct s_142f5b7b0_35 *)v7->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
L_b8:
    if (v4->f0x118_16 == 0) {
        return 0;
    }
    v8 = ((struct s_142f5b7b0_39 *)(*(ptr_u *)v4->f0x110_64));
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_142f5b7b0_40 *)v8->f0x28_64;
    if (v9 == NULL) {
        return 0;
    }
    return v9->f0x20_32;
}

void sub_142f5b850(void *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff0001ffff;
    return;
}

struct s_142f5b860_0 *sub_142f5b860(struct s_142f5b860_0 *a1)
{
    *(uint64_u *)a1 = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x10_64 = 0x1ffffbf800000;
    a1->f0x2f_8 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x30_32 = 0xffffffff;
    return a1;
}

void sub_142f5b8a0(struct s_142f5b8a0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142f5b8a0_32 *v4, *v5;

    a1->f0x0_32 = 0x1ffff;
    a1->f0x14_32 = 0x1ffff;
    sub_142f5b930(a1, 0);
    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142f5b8a0_32 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142f5b8a0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 12) = 0xbf80000000000000;
    return;
}

void sub_142f5b930(struct s_142f5b930_0 *a1, struct s_142f5b930_1 *a2)
{
    int32_t v1, v9, v10;
    void *v2, *v11, *v19, *v20, *v23;
    uint64_t v3, v4, v6, v8;
    struct s_142f5b930_32 *v5, *v7;
    int64_t v12;
    uint32_t v13, v15, v16, v17, v18, v21, v22;
    struct s_142f5b930_33 *v14;
    struct s_142f5b930_34 *v24, *v25;

    v1 = a1->f0x20_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (int64_t)v1 - 1;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_142f5b930_32 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
        if (v5 != NULL) break;
        if (v3 != v4) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    v6 = 0;
    for (;;) {
        v7 = ((struct s_142f5b930_32 *)(*(ptr_u *)(((char *)(v2)) + (v6 << 3))));
        if (v7 != NULL) {
            v8 = (uint32_t)v6;
            break;
        }
        v6 = v6 + 1;
        if ((uint64_t)v1 == v6) {
            v7 = NULL;
            v8 = v1;
            break;
        }
    }
    if (v5 == NULL) {
        return;
    }
    do {
        if (v7 != NULL) {
            v7 = (struct s_142f5b930_32 *)v7->f0x8_64;
            if (v7 == NULL) {
                v9 = a1->f0x20_32;
                v10 = v8 + 1;
                if (v10 < v9) {
                    v11 = (void *)a1->f0x18_64;
                    v12 = (int64_t)v10 + 1;
                    for (;;) {
                        v7 = ((struct s_142f5b930_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
                        if (v7 != NULL) break;
                        if (v12 < v9) {
                            v12 = v12 + 1;
                        } else {
                            break;
                        }
                    }
                    v8 = v12 - 1;
                }
            }
        }
        if (a2 != NULL && v5->f0x0_32 == a2->f0x9c_32) goto continue_b34;
        v13 = v5->f0x4_32;
        if (v13 != 0x1ffff) {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((v13 ^ v16) <= 0x1ffff) {
                v17 = v14->f0x30_32;
                v18 = v16 & v17;
                if (v18 == v17) {
                    v19 = (void *)v14->f0x0_64;
                    if (v19 != NULL) {
                        v20 = ((char *)(v19)) + v15 * v14->f0x8_32;
                        VCALL(v20, 3)(v20, 1, v18);
                        v5->f0x4_32 = 0x1ffff;
                    }
                }
            }
        }
        v21 = a1->f0x20_32;
        if (v21 == 0) goto continue_b34;
        v22 = v5->f0x0_32;
        v23 = (void *)(a1->f0x18_64 + ((uint64_t)(v22 % v21) << 3));
        v24 = ((struct s_142f5b930_34 *)(*(ptr_u *)v23));
        if (v24 == NULL) goto continue_b34;
        if (v22 != v24->f0x0_32) {
            for (;;) {
                v25 = (struct s_142f5b930_34 *)v24->f0x8_64;
                if (v25 == NULL) goto continue_b34;
                if (v22 == v25->f0x0_32) {
                    v23 = ((char *)((void *)v24)) + 8;
                    v24 = v25;
                    break;
                }
                v24 = v25;
            }
        }
        *(uint64_u *)v23 = v24->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 16);
        a1->f0x28_32 = a1->f0x28_32 - 1;
    continue_b34:
        v5 = v7;
    } while (v5 != NULL);
    return;
}

void sub_142f5bab0(struct s_142f5b930_0 *a1, struct s_142f5b930_1 *a2)
{
    *(uint64_u *)(((char *)((void *)a1)) + 4) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 12) = 0xbf80000000000000;
    sub_142f5b930(a1, a2); return;
}

int32_t sub_142f5bad0(struct s_142f5bad0_0 *a1)
{
    uint32_t v1, v3;
    struct s_142f5bad0_32 *v2;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            return sub_142f5bb20(a1);
        }
    }
    return 0;
}

int32_t sub_142f5bb20(struct s_142f5bb20_0 *a1)
{
    uint64_t rdi;
    uint64_t rbp;
    uint32_t v1, v3, v4, v7, v8, v10, v13, v16, v17, v18, v19, v20, v21, v23, v24, v27, v30, v31, v32,
        v33, v34, v35, v36, v38, v40, v42, v43, v48, v50, v52, v53, v54, v55, v57, v58, v59, v60, v62,
        v63, v64, v66, v67;
    struct s_142f5bb20_32 *v2;
    void *v5, *v6, *v26, *v39, *v44, *v45;
    int32_t v9;
    uint8_t v11, v12;
    struct s_142f5b290_2 *v14;
    struct s_142f5bb20_33 *v15;
    struct s_142f5bb20_36 *v22;
    struct s_142f5bb20_34 *v25;
    uint64_t v28, v46, v47, v51, v56, v61, v65, v68, v69;
    float v29;
    struct s_142f5bb20_35 *v37;
    struct s_142f5bb20_37 *v41;
    struct s_142f5bb20_38 *v49;
    uint8_t local_8c8[52];
    uint8_t local_894[8];
    uint32_t local_88c;
    uint8_t local_888[32];
    uint128_t local_868;
    uint8_t local_858[16];
    uint8_t local_848[8];
    uint8_t local_840[20];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0), 1)) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    if (__builtin_expect(!!((v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 1)) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    *(uint64_u *)&a1->f0x4_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 12) = 0xbf80000000000000;
    *(uint64_u *)local_888 = 3;
    v7 = (uint32_t)sub_142f5c0b0(((struct s_140001440_32 *)(v6)));
    if (v7 != 1) {
        v8 = v7;
    } else {
        *(uint64_u *)local_848 = 256;
        v9 = (uint32_t)sub_142f5c0f0(((struct s_1405a6a00_1 *)(local_848)), v6);
        if (v9 < 1) {
            v10 = 0;
            v11 = 1;
            v8 = v7;
            *(uint32_u *)&local_888[4] = v10;
            v12 = 1;
        } else {
            if (__builtin_expect(!!((uint32_t)sub_142f5c5b0(((struct s_1400016d0_33 *)(v6))) != 1), 1)) {
                rbp = (uint32_t)v9;
                v8 = v7;
            } else {
                *(uint32_u *)&local_894[4] = v7;
                sub_142f5c9f0(((struct s_140001550_33 *)(local_848)), v6);
                rbp = 0;
                for (;;) {
                    v13 = *(uint32_u *)(local_8c8 + (rbp << 3) + 136);
                    *(uint32_u *)local_894 = 0x7f7fffff;
                    if (v13 == 0x1ffff) {
                        v14 = NULL;
                    } else {
                        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v16 = v13 & 0x1ffff;
                        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                        if ((~v17 & v15->f0x30_32) != 0) {
                            v14 = NULL;
                        } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                            v14 = NULL;
                        } else {
                            v14 = (struct s_142f5b290_2 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
                        }
                    }
                    v18 = (uint32_t)sub_142f5ca50(((struct s_1400dddc0_43 *)(a1)), ((struct s_1400016d0_33 *)(v6)), v14, local_894, ((uint64_t)(&local_88c)));
                    if (v18 == 1) {
                        if ((uint8_t)sub_142f5d450(((struct s_1400016d0_33 *)(v6)), v14) == 0) {
                            v19 = a1->f0x4_32;
                            v8 = *(uint32_u *)&local_894[4];
                        } else {
                            v21 = local_88c;
                            v20 = *(uint32_u *)local_894;
                            v8 = *(uint32_u *)&local_894[4];
                            if (v14 == NULL) {
                                v19 = 0x1ffff;
                            } else {
                                v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v23 = (uint32_t)(((uint64_t)v14 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                                v19 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
                            }
                            a1->f0x4_32 = v19;
                            a1->f0x8_32 = 1;
                            a1->f0xc_32 = v21;
                            a1->f0x10_32 = v20;
                        }
                        rdi = ((uint64_t)0xfffe0000 & 0xffffffffffffff00) | (uint8_t)(v14 == NULL);
                        break;
                    }
                    v24 = a1->f0x4_32;
                    if (v24 != 0x1ffff) {
                        v25 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                        v26 = (void *)v25->f0x28_64;
                        v27 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)(v24 & 0x1ffff) << 2));
                        if ((~v27 & v25->f0x30_32) == 0) {
                            if ((v27 & 0x7fe0000) == (v24 & 0xfffe0000)) {
                                v28 = v25->f0x0_64;
                                if (v28 != 0) {
                                    v29 = *(float_u *)local_894;
                                    v30 = local_88c;
                                    if (__builtin_expect(!!(v30 != 9 || a1->f0xc_32 == 9), 0)) {
                                        if (__builtin_expect(!!(!(a1->f0x10_f32 > v29)), 0)) {
                                            v19 = v24;
                                            goto continue_b31;
                                        }
                                        if (v14 == NULL) {
                                            v31 = v30;
                                            v32 = as_u32(v29);
                                            v19 = 0x1ffff;
                                            goto L_b30;
                                        }
                                        v33 = ((uint64_t)v14 - v28) / v25->f0x8_32;
                                        v31 = v30;
                                        v32 = as_u32(v29);
                                        v34 = v33 & 0x1ffff;
                                        v19 = (*(uint32_u *)(((char *)(v26)) + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                                        goto L_b30;
                                    }
                                    if (__builtin_expect(!!(v14 == NULL), 0)) {
                                        v31 = 9;
                                        v32 = as_u32(v29);
                                        v19 = 0x1ffff;
                                        goto L_b30;
                                    }
                                    v35 = ((uint64_t)v14 - v28) / v25->f0x8_32;
                                    v31 = 9;
                                    v32 = as_u32(v29);
                                    v36 = v35 & 0x1ffff;
                                    v19 = (*(uint32_u *)(((char *)(v26)) + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
                                    goto L_b30;
                                }
                            }
                        }
                    }
                    v32 = *(uint32_u *)local_894;
                    v31 = local_88c;
                    if (v14 == NULL) {
                        v19 = 0x1ffff;
                    } else {
                        v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v38 = ((uint64_t)v14 - v37->f0x0_64) / v37->f0x8_32;
                        v39 = (void *)v37->f0x28_64;
                        v40 = v38 & 0x1ffff;
                        v19 = (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
                    }
                L_b30:
                    a1->f0x4_32 = v19;
                    a1->f0x8_32 = v18;
                    a1->f0xc_32 = v31;
                    a1->f0x10_32 = v32;
                continue_b31:
                    rbp = rbp + 1;
                    if ((uint32_t)v9 == rbp) {
                        rdi = 0xfffe0001;
                        v8 = *(uint32_u *)&local_894[4];
                        break;
                    }
                }
                if (v19 != 0x1ffff) {
                    v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v42 = v19 & 0x1ffff;
                    v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
                    if ((~v43 & v41->f0x30_32) == 0) {
                        if ((v43 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                            v44 = (void *)v41->f0x0_64;
                            if (v44 != NULL) {
                                v45 = ((char *)(v44)) + v42 * v41->f0x8_32;
                                v46 = sub_142f5d490(((struct s_1400016d0_33 *)(v6)), ((struct s_1400016d0_33 *)(v45)));
                                rbp = (uint32_t)v46;
                                v47 = sub_142f5d450(((struct s_1400016d0_33 *)(v6)), ((struct s_1400016d0_33 *)(v45)));
                                if ((uint8_t)v46 != 0 || (uint8_t)v47 != 0) {
                                    if ((uint8_t)sub_142f5d4d0(a1, ((struct s_1400016d0_33 *)(v45)), a1->f0xc_32, a1->f0x10_32) == 0) {
                                        v48 = a1->f0xc_32;
                                        sub_142f5d820(a1, ((struct s_1400016d0_33 *)(v45)), v48, a1->f0x10_32, v48 == 9);
                                    }
                                }
                            }
                        }
                    }
                }
                if ((uint8_t)rdi == 0) {
                    rbp = (uint32_t)sub_142f5db70(((struct s_140001440_32 *)(v6)));
                    v12 = 0;
                    v11 = 1;
                    goto L_b72;
                }
            }
            v49 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v50 = *(uint32_u *)local_840;
            if (v50 == 0x1ffff) {
                v51 = 0;
            } else {
                v52 = v50 & 0x1ffff;
                v53 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v52 << 2));
                if ((~v53 & v49->f0x30_32) != 0) {
                    v51 = 0;
                } else if ((v53 & 0x7fe0000) != (v50 & 0xfffe0000)) {
                    v51 = 0;
                } else {
                    v51 = v52 * v49->f0x8_32 + v49->f0x0_64;
                }
            }
            *(uint64_u *)&local_888[8] = v51;
            v11 = 1;
            if (v9 == 1) {
                v54 = 1;
                *(uint32_u *)&local_888[4] = v54;
                v12 = 1;
            } else {
                v55 = *(uint32_u *)&local_840[8];
                if (__builtin_expect(!!(v55 == 0x1ffff), 1)) {
                    v56 = 0;
                } else {
                    v57 = v55 & 0x1ffff;
                    v58 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v57 << 2));
                    if ((~v58 & v49->f0x30_32) != 0) {
                        v56 = 0;
                    } else if ((v58 & 0x7fe0000) != (v55 & 0xfffe0000)) {
                        v56 = 0;
                    } else {
                        v56 = v57 * v49->f0x8_32 + v49->f0x0_64;
                    }
                }
                *(uint64_u *)&local_888[16] = v56;
                if (v9 == 2) {
                    v59 = 2;
                    *(uint32_u *)&local_888[4] = v59;
                    v12 = 1;
                } else {
                    v60 = *(uint32_u *)&local_840[16];
                    if (v60 == 0x1ffff) {
                        v61 = 0;
                        *(uint64_u *)&local_888[24] = v61;
                        v62 = 3;
                        v11 = 0;
                        *(uint32_u *)&local_888[4] = v62;
                        v12 = 1;
                    } else {
                        v63 = v60 & 0x1ffff;
                        v64 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v63 << 2));
                        if ((~v64 & v49->f0x30_32) != 0) {
                            v65 = 0;
                        } else if ((v64 & 0x7fe0000) != (v60 & 0xfffe0000)) {
                            v65 = 0;
                        } else {
                            v65 = v63 * v49->f0x8_32 + v49->f0x0_64;
                        }
                        *(uint64_u *)&local_888[24] = v65;
                        v66 = 3;
                        v11 = 0;
                        *(uint32_u *)&local_888[4] = v66;
                        v12 = 1;
                    }
                }
            }
        }
    L_b72:
        v67 = *(uint32_u *)&local_848[4];
        if (v67 != 0) {
            v68 = (uint64_t)local_840;
            v69 = (uint64_t)v67 << 3;
            do {
                sub_142f5b850(((void *)(v68)));
                v68 = v68 + 8;
                v69 = v69 - 8;
            } while (v69 != 0);
        }
        if (v12 == 0) {
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if (v11 == 0) {
            sub_142f5dd50(a1, ((struct s_140001550_33 *)(local_888)));
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
    }
    local_868 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_868, local_858);
    sub_142f5dbb0(((struct s_140005030_32 *)(local_888)), local_858);
    if (__builtin_expect(!!(*(uint32_u *)&local_888[4] != 0), 1)) {
        sub_142f5dd50(a1, ((struct s_140001550_33 *)(local_888)));
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    if (v8 == 1) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14abbef40 < a1->f0x30_32);
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
}

uint64_t sub_142f5c0b0(struct s_142f5db70_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_142f5db70(a1) != 0) {
        v1 = 1;
    } else if (a1 == NULL) {
        v1 = 2;
    } else {
        v1 = (uint64_t)(*(int32_u *)(*(uint64_u *)&g_14a922be0 + 24) < 1) * 3 + 1;
    }
    return v1;
}

int32_t sub_142f5c0f0(struct s_142f5c0f0_0 *a1, void *a2)
{
    uint32_t v1, v11, v12, v14, v15, v25, v30, v52, v55, v60;
    void *v2, *v3, *v7, *v16, *v17, *v57;
    uint64_t v4, v56, v58;
    struct s_142f5c0f0_32 *v5;
    int32_t v6, v10, v24, v29, v50, v51;
    int64_t v8, v18, v26, v27, v31, v32, v53, v54, v61;
    struct s_142f5c0f0_33 *v9;
    struct s_142f5c0f0_34 *v13;
    uint128_t v19, v20, v21, v22, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47,
        v48, v49;
    float v23, v42;
    struct s_144e40a00_0 *v28;
    struct s_142f5c0f0_35 *v59;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x4_32;
    v2 = ((char *)((void *)a1)) + 8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        do {
            sub_142f5b850(v3);
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    a1->f0x0_64 = 256;
    if (a2 == NULL) {
        return 0;
    }
    v5 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14a922be0));
    v6 = v5->f0x10_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_142f5c0f0_33 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
        if (v9 != NULL) break;
        v8 = v8 + 1;
        if (__builtin_expect(!!(v6 == v8), 0)) {
            return 0;
        }
    }
    v10 = v6;
    v11 = 0;
    do {
        v12 = v9->f0x4_32;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) == 0) {
                if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                    local_100 = (uint64_t)v2;
                    v16 = (void *)v13->f0x0_64;
                    if (v16 == NULL) {
                        v2 = (void *)local_100;
                    } else {
                        v17 = ((char *)(v16)) + v14 * v13->f0x8_32;
                        if ((uint8_t)sub_142f61470(a2, ((struct s_1400016d0_33 *)(v17))) == 0) {
                            v9 = (struct s_142f5c0f0_33 *)v9->f0x38_64;
                            if (__builtin_expect(!!(v9 != NULL), 1)) {
                                v2 = (void *)local_100;
                                continue;
                            }
                            v2 = (void *)local_100;
                            v18 = (int32_t)v8;
                            do {
                                v8 = v18 + 1;
                                if (v8 >= v10) {
                                    return v11;
                                }
                                v9 = ((struct s_142f5c0f0_33 *)(*(ptr_u *)(v5->f0x8_64 + (v18 << 3) + 8)));
                                v18 = v8;
                            } while (v9 == NULL);
                            continue;
                        }
                        local_e8 = *(uint128_t *)(((char *)(v17)) + 112);
                        sub_144dc3790(&local_e8, &local_a8);
                        local_f8 = *(uint128_t *)(((char *)(a2)) + 112);
                        sub_144dc3790(&local_f8, &local_b8);
                        v19 = v_fsub32x4(local_b8, local_a8);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = *(float_u *)&g_147efc2e0;
                        if (as_f32((uint32_t)v22) > v23 * v23) {
                            v9 = (struct s_142f5c0f0_33 *)v9->f0x38_64;
                            v2 = (void *)local_100;
                            if (v9 != NULL) continue;
                            v24 = (uint32_t)v8 + 1;
                            v25 = (v10 > v24 ? v10 : v24) - 1;
                            v26 = (int32_t)v8;
                            do {
                                v27 = v26 + 1;
                                if (v27 >= v10) {
                                    v9 = NULL;
                                    v8 = v25;
                                    goto continue_b27;
                                }
                                v9 = ((struct s_142f5c0f0_33 *)(*(ptr_u *)(v5->f0x8_64 + (v26 << 3) + 8)));
                                v26 = v27;
                            } while (v9 == NULL);
                            v8 = (uint32_t)v27;
                            continue;
                        }
                        v28 = (struct s_144e40a00_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v17)) + 156));
                        if (v28 == NULL) {
                            v9 = (struct s_142f5c0f0_33 *)v9->f0x38_64;
                            if (__builtin_expect(!!(v9 != NULL), 1)) {
                                v2 = (void *)local_100;
                                continue;
                            }
                            v29 = (uint32_t)v8 + 1;
                            v2 = (void *)local_100;
                            v30 = (v10 > v29 ? v10 : v29) - 1;
                            v31 = (int32_t)v8;
                            for (;;) {
                                v32 = v31 + 1;
                                if (v32 >= v10) break;
                                v9 = ((struct s_142f5c0f0_33 *)(*(ptr_u *)(v5->f0x8_64 + (v31 << 3) + 8)));
                                if (v9 != NULL) {
                                    v8 = (uint32_t)v32;
                                    goto continue_b27;
                                }
                                v31 = v32;
                            }
                            v9 = NULL;
                            v8 = v30;
                            continue;
                        }
                        v33 = rsqrtps(v22);
                        v34 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v22, v_fmul32x4(v33, v33)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
                        sub_144e40a00(v28, &local_c8);
                        sub_144e40a00(v28, &local_d8);
                        v35 = local_c8;
                        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = rsqrtps(v38);
                        v40 = v_shuffle32x4(v_fmul32x4(v34, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35)), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v42 = *(float_u *)&g_147efc2e4;
                        if (v42 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) {
                            v43 = local_d8;
                            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = rsqrtps(v46);
                            v48 = v_shuffle32x4(v_fmul32x4(v34, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43)), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            if (v42 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) {
                                v50 = v5->f0x10_32;
                                v9 = (struct s_142f5c0f0_33 *)v9->f0x38_64;
                                if (v9 != NULL) {
                                    v10 = v50;
                                    v2 = (void *)local_100;
                                    continue;
                                }
                                v51 = (uint32_t)v8 + 1;
                                v2 = (void *)local_100;
                                v52 = (v50 > v51 ? v50 : v51) - 1;
                                v53 = (int32_t)v8;
                                do {
                                    v54 = v53 + 1;
                                    if (v54 >= v50) {
                                        v10 = v50;
                                        v9 = NULL;
                                        v8 = v52;
                                        goto continue_b27;
                                    }
                                    v9 = ((struct s_142f5c0f0_33 *)(*(ptr_u *)(v5->f0x8_64 + (v53 << 3) + 8)));
                                    v53 = v54;
                                } while (v9 == NULL);
                                v10 = v50;
                                v8 = (uint32_t)v54;
                                continue;
                            }
                        }
                        v55 = a1->f0x4_32;
                        v56 = (uint64_t)v55 << 3;
                        v57 = (void *)(local_100 + v56);
                        a1->f0x4_32 = v55 + 1;
                        v58 = (uint64_t)a1 + v56 + 8;
                        *(uint32_u *)v58 = 0x1ffff;
                        sub_142f5b850(v57);
                        v59 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v2 = (void *)local_100;
                        v60 = (uint32_t)(((uint64_t)v17 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
                        *(uint32_u *)v58 = (*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) & 0xfffe0000) | v60;
                        v10 = v5->f0x10_32;
                        v11 = v11 + 1;
                    }
                }
            }
        }
        v9 = (struct s_142f5c0f0_33 *)v9->f0x38_64;
        if (v9 != NULL) continue;
        v61 = (int32_t)v8;
        do {
            v8 = v61 + 1;
            if (v8 >= v10) {
                return v11;
            }
            v9 = ((struct s_142f5c0f0_33 *)(*(ptr_u *)(v5->f0x8_64 + (v61 << 3) + 8)));
            v61 = v8;
        } while (v9 == NULL);
    continue_b27:;
    } while (v9 != NULL);
    return v11;
}

int32_t sub_142f5c5b0(struct s_142f5c5b0_0 *a1)
{
    uint32_t v1, v11, v19, v20, v25;
    struct s_142f5c5b0_32 *v2;
    struct s_142f5c5b0_33 *v3;
    struct s_142f5c5b0_34 *v4;
    struct s_142f5c5b0_35 *v5;
    struct s_142f5c5b0_37 *v6;
    struct s_142f5c5b0_38 *v7;
    struct s_142f5c5b0_39 *v8;
    struct s_142f5c5b0_41 *v9;
    struct s_142f5c5b0_42 *v10;
    struct s_142f5c5b0_43 *v12;
    struct s_142f5c5b0_44 *v13;
    struct s_140a3f350_0 *v14;
    struct s_14134c740_0 *v15;
    int32_t v16;
    uint64_t v17, v21;
    struct s_14469c220_0 *v18;
    uint128_t v22, v23, v24;
    uint8_t local_ad[1];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == NULL) {
        return 2;
    }
    if ((uint8_t)sub_142f61440(a1) == 0) {
        return 2;
    }
    if ((uint8_t)sub_140704870(a1, 2, 0) != 0) {
        return 13;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142f5c5b0_32 *)sub_1450e1520(v1);
    if (v2 != NULL) {
        v3 = (struct s_142f5c5b0_33 *)v2->f0x88_64;
        if (v3 != NULL) {
            v4 = (struct s_142f5c5b0_34 *)v3->f0x20_64;
            if (v4 != NULL) {
                v5 = (struct s_142f5c5b0_35 *)v4->f0x28_64;
                if (v5 != NULL) {
                    if (*(int8_t *)(v5->f0x10_64 + 849) > -1) {
                        return 3;
                    }
                }
            }
        }
        v6 = (struct s_142f5c5b0_37 *)v2->f0xb0_64;
        if (v6 != NULL) {
            v7 = (struct s_142f5c5b0_38 *)v6->f0x20_64;
            if (v7 != NULL) {
                v8 = (struct s_142f5c5b0_39 *)v7->f0x28_64;
                if (v8 != NULL) {
                    if (*(int8_t *)(v8->f0x10_64 + 849) > -1) {
                        return 3;
                    }
                }
            }
        }
    }
    v9 = (struct s_142f5c5b0_41 *)sub_144fa1860(v1);
    if (v9 != NULL) {
        if ((v9->f0xe40_8 & 0x18) != 0) {
            return 14;
        }
        if (((uint32_t)v9->f0xe48_16 & 0x802) != 0 || ((uint32_t)v9->f0xe58_16 & 0x108) != 0) {
            return 14;
        }
    }
    v10 = (struct s_142f5c5b0_42 *)sub_144d9f7c0(v1);
    if (v10 != NULL) {
        if (v10->f0x1bd0_32 != -1) {
            return 14;
        }
        v11 = v10->f0x14_32;
        if ((uint8_t)sub_144f14c70(v11, 1) != 0) {
            return 15;
        }
        if ((uint8_t)sub_144f14c70(v11, 2) != 0) {
            return 16;
        }
    }
    if ((uint8_t)sub_140dcf140(v1) != 0) {
        return 22;
    }
    if (sub_144e58940(v1) != 0) {
        return 23;
    }
    v12 = (struct s_142f5c5b0_43 *)sub_14520f7a0(v1);
    if (v12 != NULL && (v12->f0x10_8 & 1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_142dae0d0(v12) == 0), 0)) {
            return 17;
        }
    }
    if ((uint8_t)sub_141d5d2d0(a1, local_ad, 0) != 0) {
        return 8;
    }
    v13 = (struct s_142f5c5b0_44 *)sub_144da10f0(v1);
    if (v13 == NULL) {
        if ((uint8_t)sub_144f474a0(v1, 0) != 0) {
            return 19;
        }
    } else {
        v14 = (struct s_140a3f350_0 *)sub_144f3ea40(((struct class_146628a10 *)(v13->f0x650_64)), 18);
        if (v14 == NULL) {
            v14 = (struct s_140a3f350_0 *)sub_144f3ea40(((struct class_146628a10 *)(v13->f0x658_64)), 18);
            if (v14 == NULL) goto L_b30;
        }
        if (__builtin_expect(!!((uint8_t)sub_140a3f350(v14) != 0), 0)) {
            return 18;
        }
    L_b30:
        v15 = (struct s_14134c740_0 *)sub_144f661b0(a1, 1);
        if (v15 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14134c740(v15, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0), 0)) {
                return 20;
            }
        }
        if (__builtin_expect(!!((v13->f0x3c4_8 & 4) != 0), 0)) {
            v16 = v13->f0x3b8_32;
            if (v16 >= 1) {
                v17 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v13)) + (v17 << 2) + 850) << 16 == 0x1620000) {
                        if (sub_144f3ea40(((struct class_146628a10 *)(v13->f0x650_64)), 354) == 0) break;
                        return 20;
                    }
                    v17 = v17 + 1;
                } while ((uint64_t)v16 != v17);
            }
        }
        if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v13->f0x658_64)), 354) != 0), 1)) {
            return 20;
        }
        if ((uint8_t)sub_144f474a0(a1->f0x9c_32, 0) != 0) {
            v18 = (struct s_14469c220_0 *)sub_1452dd690(((struct class_146628a10 *)(v13->f0x650_64)));
            if (v18 == NULL) {
                return 19;
            }
            sub_142f5ecb0(&local_ac);
            if ((uint8_t)sub_14469c220(v18, 2, local_ac, 0, 0) == 0) {
                return 19;
            }
        }
    }
    v19 = (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a1);
    if (v19 == 0) {
        return 1;
    }
    v20 = 0;
    do {
        v21 = sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a1, v20);
        if (v21 == 0) goto continue_b43;
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_98, &local_78);
        local_a8 = *(uint128_t *)(v21 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v22 = v_fsub32x4(local_88, local_78);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (25.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
            return 19;
        }
    continue_b43:
        v25 = v20 + 1;
        v20 = v25;
    } while (v19 != v20);
    return 1;
}

void sub_142f5c9f0(struct s_142f5c9f0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_142f611b0_0 *v2;

    if (a1->f0x4_32 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 8));
        v3 = 0;
        do {
            sub_142f611b0(v2, a2);
            v1 = a1->f0x4_32;
            v3 = v3 + 1;
            v2 = ((struct s_140005030_32 *)(((char *)((void *)v2)) + 8));
        } while (v3 < v1);
    }
    sub_142f60950(((struct s_140428410_1 *)(((char *)((void *)a1)) + 8)), ((struct s_140428410_1 *)(((char *)((void *)a1)) + (v1 << 3) + 8)), v1); return;
}

int32_t sub_142f5ca50(struct s_142f5ca50_0 *a1, struct s_142f5ca50_1 *a2, struct s_142f5ca50_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v14, v15, v17, v21, v30, v37, v38, v41, v42, v48, v49, v50, v51, v54, v55, v61, v73,
        v74;
    struct s_142f5ca50_32 *v2;
    struct s_142f5ca50_33 *v3;
    int32_t v4, v6, v7, v22, v27, v29, v31, v46, v47, v59, v60, v62, v64, v65, v69, v70;
    struct s_142f5ca50_34 *v5;
    void *v8, *v43, *v56;
    struct s_142f5ca50_35 *v9;
    float v10, v13, v19, v24, v25, v26;
    uint128_t v11, v12, v34, v35, v40, v44, v45, v53, v57, v58, v66, v67, v71, v72;
    uint8_t v16, v18, v36, v68, v76, v77, v78, v79;
    bool v20, v23, v63;
    struct s_142f5ca50_36 *v28;
    struct s_141293e30_2 *v32;
    uint32_t v33;
    struct s_142f5ca50_38 *v39;
    struct s_142f5ca50_37 *v52;
    struct s_142f5b930_0 *v75;
    uint8_t local_3e8[80];
    uint8_t local_398[44];
    uint8_t local_36c[4];
    uint8_t local_368[16];
    uint8_t local_358[32];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[32];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[64];
    uint128_t local_198;

    v1 = a5;
    *(uint32_u *)a4 = 0x7f7fffff;
    *(uint32_u *)v1 = 0;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return 5;
    }
    v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14a922be0));
    v3 = (struct s_142f5ca50_33 *)sub_142f5b290(((void *)(v2->f0x8_64)), v2->f0x10_32, a3);
    if (v3 == NULL) {
        return 5;
    }
    v4 = v3->f0xc_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    if ((uint64_t)v8 + v6 * v5->f0x8_32 != (uint64_t)a2) {
                        return 21;
                    }
                }
            }
        }
    }
    v9 = (struct s_142f5ca50_35 *)sub_14536abf0(a3->f0x9c_32);
    if (v9 != NULL) {
        if (((uint64_t)(sub_1407b2900(v9->f0x2c_32))) == (uint64_t)a2 && (v9->f0x20_8 & 1) != 0) {
            if (*(float_u *)&g_147efc2f0 > v9->f0x2bc_f32) {
                return 6;
            }
        }
    }
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    local_338 = 0;
    local_258 = 0;
    v10 = as_f32((uint32_t)sub_142f5ecd0(a2, a3, ((uint64_t)(local_1d8)), ((uint64_t)(&local_338)), ((uint64_t)(&local_258))));
    *(float_u *)a4 = v10;
    if (0.0f >= v10) {
        return 11;
    }
    v11 = sub_142f5f6f0(((struct s_142f5f6f0_0 *)(sub_142f5f640(((void *)(a1->f0x18_64)), a1->f0x20_32, a3))));
    v12 = *(uint32_u *)&g_147efc374;
    v13 = *(float_u *)a4;
    v14 = sub_142f5d490(a2, a3);
    v15 = sub_142f5d450(a2, a3);
    *(uint8_t *)&local_3e8[70] = v14;
    v16 = (uint8_t)v15 | (uint8_t)v14;
    if (v16 != 1) {
        v17 = 0;
    } else {
        v17 = sub_142f5f830();
    }
    if (*(uint8_t *)&g_147efc37d != 1) {
        v18 = *(uint8_t *)&local_3e8[70] ^ 1;
    } else {
        if (*(uint8_t *)&g_147efc37e != 0) goto L_142f5cc74;
        v18 = (*(uint8_t *)&local_3e8[70] ^ 1) | *(uint8_t *)&g_147efc37f;
    }
    if ((v18 | (uint8_t)v17) == 0) {
        if (v3->f0x2c_32 == 7) {
            return 7;
        }
    }
L_142f5cc74:
    v19 = v13 - as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), v12, v11));
    v20 = v16 == 0;
    if (v20) {
        *(uint8_t *)&local_3e8[71] = 1;
        v21 = __clobbered_rdx;
        v22 = 0;
    } else {
        if (v3->f0x2c_32 != 7) {
            v21 = __clobbered_rdx;
        } else {
            v23 = *(uint8_t *)&local_3e8[70] != 0;
            v24 = *(float_u *)(v23 ? (uint64_t)&g_147efc35c : (uint64_t)&g_147efc368);
            if (v23) {
                v25 = v19;
            } else {
                v25 = v13;
            }
            if (!(v25 > v24)) {
                v21 = *(uint8_t *)&local_3e8[70] != 0 ? (uint64_t)&g_147efc364 : (uint64_t)&g_147efc370;
                if (!(as_f32((uint32_t)((uint128_t)*(uint32_u *)v21 ^ u128(0x8000000080000000, 0x8000000080000000))) > v25)) {
                    if ((uint8_t)v17 == 0) {
                        *(uint32_u *)v1 = 9;
                    } else {
                        *(uint32_u *)v1 = 1;
                        v3->f0x2c_32 = 1;
                    }
                } else {
                    *(uint32_u *)v1 = 11;
                    if ((uint8_t)v17 != 0) {
                        v3->f0x2c_32 = 11;
                    }
                }
            } else {
                v21 = *(uint8_t *)&local_3e8[70] != 0 ? (uint64_t)&g_147efc360 : (uint64_t)&g_147efc36c;
                v26 = v24 + *(float_u *)v21;
                *(uint32_u *)v1 = 10;
                if (((uint8_t)v17 & (*(uint8_t *)&g_147efc2f6 ^ 1)) == 1 && v26 > v25) {
                    v3->f0x2c_32 = 10;
                }
            }
        }
        v27 = v3->f0x2c_32;
        *(uint8_t *)&local_3e8[71] = v27 != 1;
        v22 = (v1 & 0xffffffffffffff00) | (uint8_t)(v27 != 7);
    }
    if (!(v19 > *(float_u *)&g_147efc354)) {
        if (as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_147efc358 ^ u128(0x8000000080000000, 0x8000000080000000))) > v19) {
            v28 = (struct s_142f5ca50_36 *)sub_14520f7a0(a2->f0x9c_32);
            if (v28 == NULL || (v28->f0x15_8 & 8) == 0) {
                v29 = 11;
                goto L_b38;
            }
        }
        v29 = 1;
        v30 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | (v16 ^ 1);
        v31 = (v21 & 0xffffffffffffff00) | 1;
        goto L_b44;
    }
    v29 = 10;
L_b38:
    if (((v16 ^ 1) | (uint8_t)v22) != 0) {
        return v29;
    }
    v30 = 0;
    v31 = 0;
L_b44:
    *(ptr_u *)&local_308[24] = a1;
    *(uint32_u *)&local_398[40] = v29;
    *(uint32_u *)&local_398[28] = v30;
    *(uint32_u *)&local_398[32] = v31;
    if (v20) {
        *(uint32_u *)&local_398[4] = 0;
    } else {
        *(uint32_u *)&local_398[4] = (v30 & 0xffffffffffffff00) | (uint8_t)((v3->f0x18_8 & 6) == 0);
    }
    v32 = (struct s_141293e30_2 *)sub_142f5e3a0(a2, a3);
    *(ptr_u *)&local_308[16] = v3;
    *(uint32_u *)&local_398[36] = v22;
    if (v32 != NULL) {
        v33 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(&local_198)), v32);
        if (v33 >= 1) {
            v34 = local_258;
            v35 = *(uint128_t *)&local_1d8[48];
            v36 = *(uint8_t *)&local_398[4];
            *(ptr_u *)&local_358[24] = a3;
            *(uint64_u *)&local_398[16] = (uint32_t)v33;
            if (v36 == 0) {
                *(uint64_u *)&local_398[8] = 0;
                *(uint32_u *)&local_3e8[76] = 0;
                v37 = 0;
                v38 = (uint32_t)v33;
                do {
                    v39 = (struct s_142f5ca50_38 *)sub_141fec920(((struct s_141fec920_0 *)(*(uint64_u *)(local_3e8 + (v37 << 3) + 600))));
                    if (v39 == NULL) {
                        *(uint64_u *)&local_398[8] = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
                    } else {
                        v40 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        local_278 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        local_268 = v40;
                        local_288 = v35;
                        local_328 = v34;
                        if ((uint8_t)sub_142f985d0(v39, &local_268, &local_278, &local_288, ((uint64_t)(&local_328))) == 0) goto continue_b73;
                        if (v39->f0x18_16 == 0) goto continue_b73;
                        v41 = 0;
                        v42 = 0;
                        do {
                            v43 = (void *)(v39->f0x10_64 + v41);
                            sub_142f5f870(((struct class_1462e6510 *)(a2)), *(uint8_t *)(((char *)(v43)) + 84), local_358, local_368, ((uint64_t)(local_398)), ((uint64_t)(&local_338)), ((uint64_t)(v43)));
                            v44 = *(uint128_t *)local_368;
                            v45 = *(uint128_t *)local_358;
                            v46 = *(uint32_u *)a4;
                            v47 = *(uint32_u *)local_398;
                            *(uint128_t *)local_308 = v35;
                            local_318 = v45;
                            local_298 = v44;
                            v48 = sub_142f5fb30(a2, &local_318, &local_298, v47, ((uint64_t)(local_308)), v46, ((uint64_t)(local_36c)));
                            if ((uint8_t)v48 != 0) {
                                *(uint32_u *)&local_3e8[76] = (v48 & 0xffffffffffffff00) | 1;
                                break;
                            }
                            v42 = v42 + 1;
                            v41 = v41 + 96;
                        } while (v42 < v39->f0x18_16);
                        v38 = *(uint64_u *)&local_398[16];
                    }
                continue_b73:
                    v37 = v37 + 1;
                } while (v37 != v38);
                v49 = *(uint64_u *)&local_398[8];
                *(uint32_u *)&local_3e8[72] = 0;
            } else {
                *(uint32_u *)&local_3e8[72] = 0;
                *(uint32_u *)&local_3e8[76] = 0;
                v50 = 0;
                v49 = 0;
                v51 = (uint32_t)v33;
                do {
                    v52 = (struct s_142f5ca50_37 *)sub_141fec920(((struct s_141fec920_0 *)(*(uint64_u *)(local_3e8 + (v50 << 3) + 600))));
                    if (v52 == NULL) {
                        v49 = (v49 & 0xffffffffffffff00) | 1;
                    } else {
                        v53 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        local_2b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        local_2a8 = v53;
                        local_2c8 = v35;
                        local_2d8 = v34;
                        if ((uint8_t)sub_142f985d0(v52, &local_2a8, &local_2b8, &local_2c8, ((uint64_t)(&local_2d8))) == 0) goto continue_b60;
                        if (v52->f0x18_16 == 0) goto continue_b60;
                        *(uint64_u *)&local_398[8] = v49;
                        v54 = 0;
                        v55 = 0;
                        do {
                            v56 = (void *)(v52->f0x10_64 + v54);
                            sub_142f5f870(((struct class_1462e6510 *)(a2)), *(uint8_t *)(((char *)(v56)) + 84), local_358, local_368, ((uint64_t)(local_398)), ((uint64_t)(&local_338)), ((uint64_t)(v56)));
                            v57 = *(uint128_t *)local_368;
                            v58 = *(uint128_t *)local_358;
                            v59 = *(uint32_u *)a4;
                            v60 = *(uint32_u *)local_398;
                            *(uint128_t *)local_308 = v35;
                            local_318 = v58;
                            local_2e8 = v57;
                            v61 = sub_142f5fb30(a2, &local_318, &local_2e8, v60, ((uint64_t)(local_308)), v59, ((uint64_t)(local_36c)));
                            if ((uint8_t)v61 != 0) {
                                v62 = (v61 & 0xffffffffffffff00) | 1;
                                *(uint32_u *)&local_3e8[76] = v62;
                                *(uint32_u *)&local_3e8[72] = v62;
                                break;
                            }
                            v55 = v55 + 1;
                            v54 = v54 + 96;
                        } while (v55 < v52->f0x18_16);
                        v51 = *(uint64_u *)&local_398[16];
                        v49 = *(uint64_u *)&local_398[8];
                    }
                continue_b60:
                    v50 = v50 + 1;
                } while (v50 != v51);
            }
            if (((uint8_t)v49 & 1) == 0) {
                v63 = (*(uint8_t *)&local_3e8[76] & 1) == 0;
                a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_358[24]));
                goto L_b81;
            }
            a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_358[24]));
            goto L_b77;
        }
    }
    *(uint32_u *)&local_3e8[72] = 0;
    *(uint32_u *)&local_3e8[76] = 0;
L_b77:
    sub_142f5f870(((struct class_1462e6510 *)(a2)), 1, &local_198, local_358, ((uint64_t)(local_368)), ((uint64_t)(&local_338)), 0);
    v64 = *(uint32_u *)a4;
    v35 = *(uint128_t *)&local_1d8[48];
    v65 = *(uint32_u *)local_368;
    v66 = *(uint128_t *)local_358;
    v67 = local_198;
    local_1e8 = v35;
    local_1f8 = v67;
    local_238 = v66;
    if ((uint8_t)sub_142f5fb30(a2, &local_1f8, &local_238, v65, ((uint64_t)(&local_1e8)), v64, ((uint64_t)(local_398))) != 0) {
        v68 = *(uint8_t *)&local_398[4] == 0 ? (uint32_t)*(uint8_t *)&local_3e8[72] : 1;
        goto L_b82;
    }
    sub_142f5f870(((struct class_1462e6510 *)(a2)), 0, &local_198, local_358, ((uint64_t)(local_368)), ((uint64_t)(&local_338)), 0);
    v69 = *(uint32_u *)a4;
    v70 = *(uint32_u *)local_368;
    v71 = *(uint128_t *)local_358;
    v72 = local_198;
    local_208 = v35;
    local_218 = v72;
    local_248 = v71;
    v73 = sub_142f5fb30(a2, &local_218, &local_248, v70, ((uint64_t)(&local_208)), v69, ((uint64_t)(local_398)));
    v63 = (((uint8_t)v73 | *(uint8_t *)&local_3e8[76]) & 1) == 0;
L_b81:
    if (v63) {
        *(uint32_u *)a5 = 12;
        return 12;
    }
    v68 = *(uint32_u *)&local_3e8[72];
L_b82:
    if (*(uint8_t *)&g_147efc2f7 == 1) {
        v74 = *(uint64_u *)&local_308[16] + 24;
        *(uint8_t *)v74 = *(uint8_t *)v74 | (((~v68 & 1) << 1) + 2);
    }
    v75 = ((struct s_142f5b8a0_0 *)(*(ptr_u *)&local_308[24]));
    v76 = *(uint32_u *)&local_398[36];
    if (*(uint8_t *)&local_398[32] == 0) {
        v29 = *(uint32_u *)&local_398[40];
    } else if (((*(uint8_t *)&local_3e8[70] ^ 1) | v76) != 1) {
        v29 = 7;
    } else {
        v77 = *(uint32_u *)&local_398[28];
        v78 = *(uint8_t *)&local_3e8[71];
        local_228 = v35;
        v79 = v77 | v68;
        sub_142f5fef0(v75, a2, a3, &local_228, ~v79 & (v78 & v76) & 1, (v76 | v79) & 1);
        ((struct class_14639a6d8 *)(*(uint64_u *)&g_14a922be0))->sub_142f5b180(a3, 0);
        sub_142f5bab0(v75, a3);
        v29 = 1;
    }
    return v29;
}

int8_t sub_142f5d450(struct s_142f5ebf0_0 *a1, struct s_142f5b290_2 *a2)
{
    struct s_142f5d450_32 *v1;
    uint64_t v2;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14a922be0));
    v2 = sub_142f5ebf0(a1, ((struct s_142f5ebf0_1 *)(sub_142f5b290(((void *)(v1->f0x8_64)), v1->f0x10_32, a2))));
    return ((uint8_t)v2 ^ 1) & *(uint8_t *)&g_147efc2f5;
}

int8_t sub_142f5d490(struct s_142f5ebf0_0 *a1, struct s_142f5b290_2 *a2)
{
    struct s_142f5d490_32 *v1;
    uint64_t v2;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14a922be0));
    v2 = sub_142f5ebf0(a1, ((struct s_142f5ebf0_1 *)(sub_142f5b290(((void *)(v1->f0x8_64)), v1->f0x10_32, a2))));
    return ~((uint8_t)v2 | *(uint8_t *)&g_147efc2f5) & 1;
}

int32_t sub_142f5d4d0(struct s_142f5d4d0_0 *a1, struct s_142f5b290_2 *a2, uint32_t a3, float a4)
{
    uint32_t v1, v3, v4, v10, v20, v25, v27, v28, v29, v30;
    struct s_142f5d4d0_32 *v2;
    void *v5, *v6, *v11, *v22, *v31;
    struct s_142f5d4d0_33 *v7;
    uint8_t v8, v23;
    struct s_140d24360_0 *v9;
    struct class_1464c2470 *v12;
    struct s_141a289f0_2 *v13;
    struct s_142f5d4d0_34 *v14;
    uint64_t v15, v16, v17, v18, v21, v26;
    bool v19;
    struct s_142f5d4d0_35 *v24;
    uint8_t local_9e;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[64];

    if (a2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)&g_147efc380 != 1) {
        return 0;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14a922be0));
    if ((uint8_t)sub_142f5ebf0(((struct s_1400016d0_33 *)(v6)), ((struct s_142f5ebf0_1 *)(sub_142f5b290(((void *)(v7->f0x8_64)), v7->f0x10_32, a2)))) != 0 || *(uint8_t *)&g_147efc37d != 1 || (*(uint8_t *)&g_147efc37e == 1 && (a3 | 8) != 9) || a4 > *(float_u *)&g_147efc384) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_147efc37f != 1), 0)) {
        v8 = 0;
    } else if (a3 == 1) {
        v8 = 0;
    } else if (a3 == 10) {
        v8 = 1;
    } else {
        if (a3 != 9) {
            return 0;
        }
        v8 = 0;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), ((struct s_1400016d0_33 *)(v6)));
    v9 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    sub_142f5ecb0(&local_9c);
    v10 = local_9c;
    v11 = ((char *)((void *)v9)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v11)));
    local_9d = 0;
    local_9e = 0;
    v12 = (struct class_1464c2470 *)sub_140d22bb0(((struct s_140040480_0 *)(v9)), v10, ((struct s_1404e9720_34 *)(local_98)), &local_9d, ((uint64_t)(&local_9e)));
    if (local_9e == 1) {
        v13 = (struct s_141a289f0_2 *)sub_140417e10(v10);
        if (v13 == NULL) goto L_142f5d7eb;
        if ((uint8_t)sub_140d229d0() != 0) goto L_142f5d7eb;
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v15 = v14->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0x1fffe) break;
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
            v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
            v19 = v15 == v18;
            if (v15 == v18) {
                v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                v21 = v14->f0x28_64 + v16;
                *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                v22 = (void *)v14->f0x0_64;
                if (v22 == NULL) break;
                v12 = ((struct class_1464c2470 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
                if (v14->f0x18_64 != 0) {
                    sub_14004c030(v14, v12);
                }
                ((struct class_1464c2470 *)(v12))->ctor(v10, v13, ((struct s_1404e9720_34 *)(local_98)), 1, v8, ((uint64_t)(a2)));
                *(uint8_t *)(((char *)((void *)v12)) + 577) = 1;
                v23 = local_9e;
                goto L_b28;
            }
            v15 = v19 ? v15 : v18;
        }
        __trap("bp");
    }
    if (v12 != NULL) {
        v23 = 0;
    L_b28:
        sub_1454ba4b0(v9, ((struct class_1464de9c0 *)(v12)), (__clobbered_r8 & 0xffffffffffffff00) | local_9d, v23 & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v25 = (uint32_t)(((uint64_t)v12 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v26 = (uint64_t)v25 << 2;
        v27 = *(uint32_u *)(v24->f0x28_64 + v26);
        v28 = (v27 & 0xfffe0000) | v25;
        a1->f0x14_32 = v28;
        if (v28 == 0x1ffff) {
            return 0;
        }
        v29 = *(uint32_u *)(v24->f0x28_64 + v26);
        if ((v27 ^ v29) > 0x1ffff || (v30 = v24->f0x30_32, (v29 & v30) != v30)) {
            return 0;
        }
        v31 = (void *)v24->f0x0_64;
        if (v31 != NULL) {
            sub_1436f7510(((struct s_1436f7510_0 *)(((char *)(v31)) + v25 * v24->f0x8_32)), 1, v8, a2);
            return 1;
        }
        return 0;
    }
L_142f5d7eb:
    sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
    a1->f0x14_32 = 0x1ffff;
    return 0;
}

void sub_142f5d820(struct s_142f5d820_0 *a1, struct s_142f5b290_2 *a2, uint32_t a3, float a4, uint8_t a5)
{
    uint32_t v1, v3, v4, v7, v11, v15, v18, v28, v33, v35, v36, v37, v38;
    struct s_142f5d820_32 *v2;
    void *v5, *v8, *v19, *v30, *v39;
    struct s_142f5d820_33 *v6;
    uint64_t v9, v23, v24, v25, v26, v29, v34;
    int8_t v10, v12, v13, v14, v31;
    bool v16, v27;
    struct s_140d24360_0 *v17;
    struct class_1464c2470 *v20;
    struct s_141a289f0_2 *v21;
    struct s_142f5d820_34 *v22;
    struct s_142f5d820_35 *v32;
    uint8_t local_9e;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[64];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14a922be0));
    v7 = v6->f0x10_32;
    v8 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v9 = sub_142f5ebf0(((struct s_1400016d0_33 *)(v8)), ((struct s_142f5ebf0_1 *)(sub_142f5b290(((void *)(v6->f0x8_64)), v7, a2))));
    if ((uint8_t)v9 != 0) {
        return;
    }
    v10 = *(uint8_t *)&g_147efc37d;
    v11 = (v9 & 0xffffffffffffff00) | v10;
    if (v10 != 1) {
        v12 = 0;
        v13 = v11;
    } else if (*(uint8_t *)&g_147efc380 != 0) {
        v13 = 0;
        v12 = 0;
    } else if (a4 > *(float_u *)&g_147efc384) {
        v12 = 0;
        v13 = 0;
    } else {
        v14 = a5;
        v15 = *(uint8_t *)&g_147efc37e != 0 ? (uint32_t)v14 : (uint32_t)v10;
        if (__builtin_expect(!!((v14 | ((uint8_t)v15 ^ 1)) == 0), 1)) {
            if (*(uint8_t *)&g_147efc37f != 1) {
                v12 = 0;
                v13 = v15;
            } else {
                v16 = a3 == 10;
                v12 = v16;
                v13 = v16 ? v15 : 0;
            }
        } else {
            v13 = v15;
            v12 = 0;
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), ((struct s_1400016d0_33 *)(v8)));
    v17 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    sub_142f5ecb0(&local_9c);
    v18 = local_9c;
    v19 = ((char *)((void *)v17)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v19)));
    local_9d = 0;
    local_9e = 0;
    v20 = (struct class_1464c2470 *)sub_140d22bb0(((struct s_140040480_0 *)(v17)), v18, ((struct s_1404e9720_34 *)(local_98)), &local_9d, ((uint64_t)(&local_9e)));
    if (local_9e == 1) {
        v21 = (struct s_141a289f0_2 *)sub_140417e10(v18);
        if (v21 == NULL) goto L_142f5db39;
        if ((uint8_t)sub_140d229d0() != 0) goto L_142f5db39;
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v23 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v23 == 0x1fffe) break;
            v24 = (uint64_t)(uint32_t)v23 << 2;
            v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
            v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
            v27 = v23 == v26;
            if (v23 == v26) {
                v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                v29 = v22->f0x28_64 + v24;
                *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                v30 = (void *)v22->f0x0_64;
                if (v30 == NULL) break;
                v20 = ((struct class_1464c2470 *)(((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23));
                if (v22->f0x18_64 != 0) {
                    sub_14004c030(v22, v20);
                }
                ((struct class_1464c2470 *)(v20))->ctor(v18, v21, ((struct s_1404e9720_34 *)(local_98)), v13, v12, 0);
                *(uint8_t *)(((char *)((void *)v20)) + 577) = 1;
                v31 = local_9e;
                goto L_b23;
            }
            v23 = v27 ? v23 : v26;
        }
        __trap("bp");
    }
    if (v20 != NULL) {
        v31 = 0;
    L_b23:
        sub_1454ba4b0(v17, ((struct class_1464de9c0 *)(v20)), (__clobbered_r8 & 0xffffffffffffff00) | local_9d, v31 & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v19)));
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v33 = (uint32_t)(((uint64_t)v20 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        v34 = (uint64_t)v33 << 2;
        v35 = *(uint32_u *)(v32->f0x28_64 + v34);
        v36 = (v35 & 0xfffe0000) | v33;
        a1->f0x14_32 = v36;
        if (v36 == 0x1ffff) {
            return;
        }
        v37 = *(uint32_u *)(v32->f0x28_64 + v34);
        if ((v35 ^ v37) <= 0x1ffff) {
            v38 = v32->f0x30_32;
            if ((v37 & v38) == v38) {
                v39 = (void *)v32->f0x0_64;
                if (v39 != NULL) {
                    sub_1436f7510(((struct s_1436f7510_0 *)(((char *)(v39)) + v33 * v32->f0x8_32)), v13, v12, 0);
                }
            }
        }
        return;
    }
L_142f5db39:
    sub_144d9dab0(((struct s_140004b40_0 *)(v19)));
    a1->f0x14_32 = 0x1ffff;
    return;
}

int8_t sub_142f5db70(struct s_142f5db70_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 76) & 4) != 0 || (*(uint8_t *)(v1 + 216) & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142f5dbb0(struct s_142f5dbb0_0 *a1, void *a2)
{
    int32_t v1, v3, v12, v14;
    struct s_1400f70b0_0 *v2;
    uint64_t v4, v8, v10, v11, v13, v17;
    uint32_t v5, v6, v18;
    void *v7, *v9, *v15, *v16;
    uint32_t local_406c;
    uint128_t local_4068;
    uint128_t local_4058;
    uint8_t local_4048[16392];

    __chkstk();
    v1 = a1->f0x0_32 - a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_4058 = u128(0x41f0000041f00000, 0x41f0000041f00000);
    local_4068 = *(uint128_t *)a2;
    v3 = (uint32_t)sub_1400f70b0(v2, ((uint64_t)(&local_4068)), ((uint64_t)(&local_4058)), local_4048, 1024, 0);
    if (v3 < 1) {
        return;
    }
    local_406c = v1;
    v4 = (uint64_t)local_4048;
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    v8 = (uint32_t)v3;
    do {
        if ((uint8_t)sub_142f5eb00(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)v4 - 32) & 0xfffffffffffffff0))) == 0) goto continue_b11;
        if (v5 != v6) {
            v9 = v7;
            v10 = v6;
        } else {
            v10 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v9 = (void *)sub_144d9c140(8, v10 << 3);
            if (v6 != 0) {
                memcpy(v9, v7, (uint64_t)v6 << 3);
            }
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
        }
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)v5 << 3)) = v4;
        v5 = v5 + 1;
        v6 = v10;
        v7 = v9;
    continue_b11:
        v4 = v4 + 16;
        v8 = v8 - 1;
    } while (v8 != 0);
    v11 = v5;
    sub_142f5e420(v7, ((char *)(v7)) + (v11 << 3), v11);
    if (v5 == 0) {
        if (v7 == NULL) {
            return;
        }
    } else {
        v12 = local_406c;
        v13 = 1;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(((char *)(v7)) + (v13 << 3) - 8);
            if (v15 != NULL && a1->f0x4_32 < a1->f0x0_32) {
                v16 = (void *)(*(uint64_u *)(*(uint64_u *)v15 - 32) & 0xfffffffffffffff0);
                if (v16 != NULL) {
                    v17 = sub_142f5eb90(((struct s_1400016d0_33 *)(v16)));
                    if (v17 != 0) {
                        v18 = a1->f0x4_32;
                        a1->f0x4_32 = v18 + 1;
                        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v18 << 3) + 8) = v17;
                        v14 = v14 + 1;
                    }
                }
            }
            if (v13 >= v11) {
                sub_144d9c130(((uint64_t)(v7)));
                return;
            }
            v13 = v13 + 1;
        } while (v14 < v12);
    }
    sub_144d9c130(((uint64_t)(v7)));
    return;
}

void sub_142f5dd50(struct s_142f5dd50_0 *a1, struct s_142f5dd50_1 *a2)
{
    uint64_t v1, v11, v19, v25, v27, v33, v37;
    struct s_142f5dd50_32 *v2;
    uint32_t v3, v4, v6, v9, v10, v13, v14, v15, v16, v17, v20, v22, v24, v31, v40, v42, v43, v44;
    struct s_142f5dd50_33 *v5;
    struct s_14546b690_1 *v7;
    struct s_142f5dd50_34 *v8;
    struct s_142f5dd50_35 *v12;
    int32_t v18, v35, v39, v46;
    uint8_t v21;
    void *v23, *v26, *v30, *v32, *v36, *v45, *v47;
    struct s_142f5dd50_36 *v28, *v29;
    struct s_142f5dd50_37 *v34;
    struct s_142f5dd50_38 *v38;
    struct s_142f5dd50_39 *v41;
    int64_t v48;
    uint32_t local_4c;
    uint64_t local_48;

    sub_142f5e070(a1, a2);
    if (a2->f0x4_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a2)) + (v1 << 3) + 8)));
            if (v2 == NULL) goto continue_b35;
            v3 = a1->f0x20_32;
            if (v3 != 0) {
                v4 = v2->f0x9c_32;
                v5 = ((struct s_142f5dd50_33 *)(*(ptr_u *)(a1->f0x18_64 + ((uint64_t)(v4 % v3) << 3))));
                for (; v5 != NULL; v5 = ((struct s_142f5dd50_33 *)(v5->f0x8_64))) {
                    if (v4 == v5->f0x0_32) goto continue_b35;
                }
            }
            if ((int32_t)a1->f0x28_32 > 2) goto continue_b35;
            v6 = a1->f0x0_32;
            if (v6 == 0x1ffff) {
                v7 = NULL;
            } else {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = v6 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v7 = NULL;
                } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_14546b690_1 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
                }
            }
            v11 = ((uint64_t)(sub_142f5e2e0(v7, v2)));
            if (v11 == 0) goto continue_b35;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
            v13 = v2->f0x9c_32;
            v14 = a1->f0x20_32;
            v15 = (uint32_t)((v11 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v16 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2));
            local_48 = v15;
            v17 = v16 & 0xfffe0000;
            if (!(v14 == 0)) {
                v20 = v14;
                v21 = a1->f0x2f_8 == 0;
            } else {
                v18 = (uint32_t)sub_1400f6200(10);
                a1->f0x20_32 = v18;
                a1->f0x18_64 = sub_144f97130(v18 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v18 << 3);
                if (v18 != 0) {
                    v19 = 0;
                    do {
                        *(uint64_u *)(a1->f0x18_64 + (v19 << 3)) = 0;
                        v19 = v19 + 1;
                    } while ((uint32_t)v18 != v19);
                }
                a1->f0x2f_8 = 1;
                v20 = v18;
                v21 = 0;
            }
            v22 = a1->f0x28_32 + 1;
            a1->f0x28_32 = v22;
            if (v22 != v20 || v21 != 0) {
                v23 = (void *)a1->f0x18_64;
            } else {
                local_4c = v13;
                v24 = (uint32_t)sub_1400f6200(v20);
                v25 = (uint64_t)v24 << 3;
                v23 = (void *)sub_144f97130((int32_t)v24 < 0 ? 0xffffffffffffffff : v25);
                memset(v23, 0, v25);
                v26 = (void *)a1->f0x18_64;
                if (__builtin_expect(!!(v20 != 0), 1)) {
                    v27 = 0;
                    do {
                        v28 = ((struct s_142f5dd50_36 *)(*(ptr_u *)(((char *)(v26)) + (v27 << 3))));
                        while (v28 != NULL) {
                            v29 = (struct s_142f5dd50_36 *)v28->f0x8_64;
                            v30 = ((char *)(v23)) + ((uint64_t)(v28->f0x0_32 % v24) << 3);
                            v28->f0x8_64 = *(uint64_u *)v30;
                            *(ptr_u *)v30 = v28;
                            v28 = v29;
                        }
                        v27 = v27 + 1;
                    } while (v27 != v20);
                }
                a1->f0x20_32 = v24;
                if (v26 == NULL) {
                    v31 = v24;
                } else {
                    sub_144d9c130(((uint64_t)(v26)));
                    v31 = a1->f0x20_32;
                }
                a1->f0x18_64 = (uint64_t)v23;
                v20 = v31;
            }
            v32 = ((char *)(v23)) + ((uint64_t)(v13 % v20) << 3);
            v33 = *(uint64_u *)v32;
            v34 = (struct s_142f5dd50_37 *)sub_144f97130(16);
            if (v34 == NULL) {
                *(ptr_u *)v32 = v34;
            } else {
                v34->f0x0_32 = v13;
                v34->f0x4_32 = v17 + v15;
                v34->f0x8_64 = v33;
                *(ptr_u *)v32 = v34;
            }
        continue_b35:
            v1 = v1 + 1;
        } while (v1 < a2->f0x4_32);
    }
    v35 = a1->f0x20_32;
    if (v35 < 1) {
        return;
    }
    v36 = (void *)a1->f0x18_64;
    v37 = 0;
    for (;;) {
        v38 = ((struct s_142f5dd50_38 *)(*(ptr_u *)(((char *)(v36)) + (v37 << 3))));
        if (v38 != NULL) break;
        v37 = v37 + 1;
        if ((uint64_t)v35 == v37) {
            return;
        }
    }
    v39 = v35;
    do {
        v40 = v38->f0x4_32;
        if (v40 != 0x1ffff) {
            v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
            v42 = v40 & 0x1ffff;
            v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
            if ((v40 ^ v43) <= 0x1ffff) {
                v44 = v41->f0x30_32;
                if ((v43 & v44) == v44) {
                    v45 = (void *)v41->f0x0_64;
                    if (v45 != NULL) {
                        sub_1418bc7d0(((struct class_1463b5c60 *)(((char *)(v45)) + v42 * v41->f0x8_32)));
                        v39 = a1->f0x20_32;
                    }
                }
            }
        }
        v38 = (struct s_142f5dd50_38 *)v38->f0x8_64;
        if (v38 != NULL) continue;
        v46 = v37 + 1;
        if (v46 >= v39) continue;
        v47 = (void *)a1->f0x18_64;
        v48 = (int64_t)v46 + 1;
        for (;;) {
            v38 = ((struct s_142f5dd50_38 *)(*(ptr_u *)(((char *)(v47)) + (v48 << 3) - 8)));
            if (v38 != NULL) break;
            if (v48 < v39) {
                v48 = v48 + 1;
            } else {
                break;
            }
        }
        v37 = v48 - 1;
    } while (v38 != NULL);
    return;
}

void sub_142f5e070(struct s_142f5e070_0 *a1, struct s_142f5e070_1 *a2)
{
    int32_t v1, v8, v16;
    void *v2, *v7, *v15, *v17, *v21, *v23, *v34, *v35, *v37;
    uint64_t v3, v6, v10, v14, v19, v24;
    struct s_142f5e070_32 *v4;
    uint32_t v5, v9, v12, v13, v20, v22, v26, v27, v28, v30, v31, v32, v33, v36;
    struct s_142f5e070_33 *v11;
    int64_t v18;
    struct s_142f5e070_34 *v25;
    struct s_142f5e070_35 *v29;
    struct s_142f5e070_36 *v38, *v39;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f5e070_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    v8 = v1;
    do {
        v9 = a2->f0x4_32;
        if (v9 != 0) {
            v10 = 0;
            for (;;) {
                v11 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)a2)) + (v10 << 3) + 8)));
                if (v11 == NULL) {
                    v10 = v10 + 1;
                    if (v10 >= v9) break;
                } else {
                    v12 = v11->f0x9c_32;
                    v13 = v4->f0x0_32;
                    v10 = v10 + 1;
                    if (v10 >= v9 || v12 == v13) {
                        if (v12 == v13) goto L_b22;
                        goto L_b14;
                    }
                }
            }
        }
    L_b14:
        v14 = v5;
        if (v5 != (uint32_t)v6) {
            v15 = v7;
        } else {
            v6 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v15 = (void *)sub_144d9c140(4, v6 << 2);
            if (v5 != 0) {
                memcpy(v15, v7, v14 << 2);
            }
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
        }
        *(uint32_u *)(((char *)(v15)) + (v14 << 2)) = v4->f0x0_32;
        v8 = a1->f0x20_32;
        v5 = v5 + 1;
        v7 = v15;
    L_b22:
        v4 = (struct s_142f5e070_32 *)v4->f0x8_64;
        if (v4 != NULL) continue;
        v16 = v3 + 1;
        if (v16 >= v8) continue;
        v17 = (void *)a1->f0x18_64;
        v18 = (int64_t)v16 + 1;
        for (;;) {
            v4 = ((struct s_142f5e070_32 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) - 8)));
            if (v4 != NULL) break;
            if (v18 < v8) {
                v18 = v18 + 1;
            } else {
                break;
            }
        }
        v3 = v18 - 1;
    } while (v4 != NULL);
    if (v5 == 0) {
        if (v7 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v7))); return;
    }
    v19 = 0;
    do {
        v20 = a1->f0x20_32;
        if (v20 == 0) goto continue_b50;
        v21 = ((char *)(v7)) + (v19 << 2);
        v22 = *(uint32_u *)v21;
        v23 = (void *)a1->f0x18_64;
        v24 = v22 % v20;
        v25 = ((struct s_142f5e070_34 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3))));
        if (v25 == NULL) {
            v26 = v22;
        } else {
            for (;;) {
                if (v22 != v25->f0x0_32) goto continue_142f5e1e4;
                v27 = v25->f0x4_32;
                if (v27 == 0x1ffff) {
                    v28 = v20;
                    break;
                }
                v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
                v30 = v27 & 0x1ffff;
                v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                if ((v27 ^ v31) > 0x1ffff) {
                    v28 = v20;
                    break;
                }
                v32 = v29->f0x30_32;
                v33 = v31 & v32;
                if (v33 != v32) {
                    v28 = v20;
                    break;
                }
                v34 = (void *)v29->f0x0_64;
                if (v34 == NULL) {
                    v28 = v20;
                    break;
                }
                v35 = ((char *)(v34)) + v30 * v29->f0x8_32;
                VCALL(v35, 3)(v35, 1, v34, v33);
                v28 = a1->f0x20_32;
                break;
            continue_142f5e1e4:
                v25 = (struct s_142f5e070_34 *)v25->f0x8_64;
                if (v25 == NULL) {
                    v28 = v20;
                    break;
                }
            }
            if (v28 == 0) goto continue_b50;
            v36 = *(uint32_u *)v21;
            v24 = v36 % v28;
            v23 = (void *)a1->f0x18_64;
            v26 = v36;
        }
        v37 = ((char *)(v23)) + (v24 << 3);
        v38 = ((struct s_142f5e070_36 *)(*(ptr_u *)v37));
        if (v38 == NULL) goto continue_b50;
        if (v26 != v38->f0x0_32) {
            for (;;) {
                v39 = (struct s_142f5e070_36 *)v38->f0x8_64;
                if (v39 == NULL) goto continue_b50;
                if (v26 == v39->f0x0_32) {
                    v37 = ((char *)((void *)v38)) + 8;
                    v38 = v39;
                    break;
                }
                v38 = v39;
            }
        }
        *(uint64_u *)v37 = v38->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 16);
        a1->f0x28_32 = a1->f0x28_32 - 1;
    continue_b50:
        v19 = v19 + 1;
    } while (v19 != v5);
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7))); return;
    }
    return;
}

void *sub_142f5e2e0(struct s_14546b690_1 *a1, struct s_1400ff2c0_3 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_142f5e2e0_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = ((uint64_t)(sub_142f5e3a0(a1, a2)));
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_1463b57f0 *)((struct class_1463b57f0 *)v11))->ctor_3(a1, a2, 16);
                sub_14194ab90(((struct class_1463b5c60 *)(v11)), v1);
                return v11;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_142f5e3a0(void *a1, struct s_1400ff2c0_3 *a2)
{
    void *v1;
    struct s_1418b7e20_0 *v2;
    uint128_t local_10;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        local_10 = 0;
        v1 = (void *)sub_1418b7e20(v2, a1, a2, 0x1d501838, 2, __unset(stack_30), __unset(stack_38));
    }
    return v1;
}

int8_t sub_142f5e3f0(struct s_142f5e3f0_0 *a1, struct s_142f5e3f0_1 *a2)
{
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    return a2->f0x8_f32 > a1->f0x8_f32;
}

void sub_142f5e420(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v12, v14, v16, v18, v19, v20, v21, v26, v32, v51, v56, v57, v59, v60, v61, v62, v66,
        v69, v75, v80, v82, v89;
    void *v2, *v3, *v5, *v10, *v13, *v22, *v28, *v30, *v34, *v37, *v41, *v44, *v47, *v48, *v52, *v55,
        *v58, *v70, *v81, *v85, *v86, *v90, *v91;
    int64_t v6, v63, v64, v67, v68, v71, v74, v76, v77, v78, v79, v83;
    struct s_142f5e3f0_0 *v7, *v8, *v9, *v11, *v15, *v17, *v23, *v24, *v35, *v36, *v42, *v43, *v45, *v46,
        *v49, *v50, *v53, *v54, *v73, *v87, *v88;
    struct s_142f5e3f0_0 *v25;
    struct s_142f5e3f0_1 *v27;
    struct s_142f5e3f0_0 *v29;
    struct s_142f5e3f0_1 *v31;
    struct s_142f5e3f0_1 *v33;
    struct s_142f5e3f0_1 *v38;
    struct s_142f5e3f0_1 *v39;
    struct s_142f5e3f0_0 *v40;
    struct s_142f5e3f0_1 *v65;
    struct s_142f5e3f0_0 *v72;
    struct s_142f5e3f0_0 *v84;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_58 = a3;
                v3 = ((char *)(a2)) - 8;
                local_60 = (uint64_t)v2;
                local_70 = (uint64_t)a2;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4;
                v5 = ((char *)(a1)) + (v4 << 3);
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v6 < 41) {
                    v7 = ((struct s_1400044d0_16 *)(*(ptr_u *)a1));
                    v8 = ((struct s_1400044d0_16 *)(*(ptr_u *)v5));
                    if ((uint8_t)sub_142f5e3f0(v8, v7) != 0) {
                        *(ptr_u *)a1 = v8;
                        *(ptr_u *)v5 = v7;
                        v8 = ((struct s_1400044d0_16 *)(*(ptr_u *)v5));
                    }
                    v9 = ((struct s_1400044d0_16 *)(*(ptr_u *)v3));
                    if ((uint8_t)sub_142f5e3f0(v9, v8) == 0) {
                        v10 = v5;
                        goto L_b39;
                    }
                    *(ptr_u *)v3 = v8;
                    *(ptr_u *)v5 = v9;
                    v11 = ((struct s_1400044d0_16 *)(*(ptr_u *)a1));
                    v12 = sub_142f5e3f0(v9, v11);
                    v13 = a1;
                } else {
                    v14 = v6 + 1;
                    v15 = ((struct s_1400044d0_16 *)(*(ptr_u *)a1));
                    v16 = v14 & 0xfffffffffffffff8;
                    v13 = ((char *)(a1)) + v16;
                    v17 = ((struct s_1400044d0_16 *)(*(ptr_u *)v13));
                    v18 = sub_142f5e3f0(v17, v15);
                    local_48 = (uint64_t)v3;
                    local_68 = (uint64_t)v13;
                    if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
                        *(ptr_u *)v13 = v15;
                        *(ptr_u *)a1 = v17;
                        v17 = ((struct s_1400044d0_16 *)(*(ptr_u *)v13));
                    }
                    v19 = v14 >> 3;
                    v20 = v19 << 1;
                    v21 = v19 << 4;
                    v22 = ((char *)(a1)) + v21;
                    v23 = ((struct s_1400044d0_16 *)(*(ptr_u *)v22));
                    if ((uint8_t)sub_142f5e3f0(v23, v17) != 0) {
                        *(ptr_u *)v13 = v23;
                        *(ptr_u *)v22 = v17;
                        v24 = ((struct s_1400044d0_16 *)(*(ptr_u *)a1));
                        if ((uint8_t)sub_142f5e3f0(v23, v24) != 0) {
                            *(ptr_u *)v13 = v24;
                            *(ptr_u *)a1 = v23;
                        }
                    }
                    v25 = ((struct s_1400044d0_16 *)(*(ptr_u *)v5));
                    v26 = -v19;
                    v27 = ((struct s_1400044d0_16 *)(*(ptr_u *)(((char *)(v5)) - v16)));
                    if ((uint8_t)sub_142f5e3f0(v25, v27) != 0) {
                        *(ptr_u *)v5 = v27;
                        *(ptr_u *)(((char *)(v5)) + (v26 << 3)) = v25;
                        v25 = ((struct s_1400044d0_16 *)(*(ptr_u *)v5));
                    }
                    v28 = ((char *)(v5)) + v16;
                    v29 = ((struct s_1400044d0_16 *)(*(ptr_u *)v28));
                    local_50 = v4;
                    if (__builtin_expect(!!((uint8_t)sub_142f5e3f0(v29, v25) != 0), 1)) {
                        *(ptr_u *)v28 = v25;
                        *(ptr_u *)v5 = v29;
                        v30 = ((char *)(v5)) + (v26 << 3);
                        v31 = ((struct s_1400044d0_16 *)(*(ptr_u *)v30));
                        if ((uint8_t)sub_142f5e3f0(v29, v31) != 0) {
                            *(ptr_u *)v5 = v31;
                            *(ptr_u *)v30 = v29;
                        }
                    }
                    v32 = -v20;
                    v33 = ((struct s_1400044d0_16 *)(*(ptr_u *)(((char *)(v3)) - v21)));
                    v34 = ((char *)(v3)) + (v26 << 3);
                    v35 = ((struct s_1400044d0_16 *)(*(ptr_u *)v34));
                    if ((uint8_t)sub_142f5e3f0(v35, v33) != 0) {
                        *(ptr_u *)v34 = v33;
                        *(ptr_u *)(((char *)(v3)) + (v32 << 3)) = v35;
                        v35 = ((struct s_1400044d0_16 *)(*(ptr_u *)v34));
                    }
                    v36 = ((struct s_1400044d0_16 *)(*(ptr_u *)v3));
                    if ((uint8_t)sub_142f5e3f0(v36, v35) != 0) {
                        *(ptr_u *)v3 = v35;
                        *(ptr_u *)v34 = v36;
                        v37 = ((char *)(v3)) + (v32 << 3);
                        v38 = ((struct s_1400044d0_16 *)(*(ptr_u *)v37));
                        if ((uint8_t)sub_142f5e3f0(v36, v38) != 0) {
                            *(ptr_u *)v34 = v38;
                            *(ptr_u *)v37 = v36;
                        }
                    }
                    v39 = ((struct s_1400044d0_16 *)(*(ptr_u *)v13));
                    v40 = ((struct s_1400044d0_16 *)(*(ptr_u *)v5));
                    if ((uint8_t)sub_142f5e3f0(v40, v39) != 0) {
                        *(ptr_u *)v5 = v39;
                        *(ptr_u *)v13 = v40;
                        v40 = ((struct s_1400044d0_16 *)(*(ptr_u *)v5));
                    }
                    v9 = ((struct s_1400044d0_16 *)(*(ptr_u *)v34));
                    if ((uint8_t)sub_142f5e3f0(v9, v40) == 0) {
                        v10 = v5;
                        goto L_b39;
                    }
                    *(ptr_u *)v34 = v40;
                    *(ptr_u *)v5 = v9;
                    v11 = ((struct s_1400044d0_16 *)(*(ptr_u *)v13));
                    v12 = sub_142f5e3f0(v9, v11);
                }
                if ((uint8_t)v12 == 0) {
                    v10 = v5;
                } else {
                    *(ptr_u *)v5 = v11;
                    *(ptr_u *)v13 = v9;
                    v10 = v5;
                }
            L_b39:
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v41 = ((char *)(v10)) - 8;
                    v42 = ((struct s_1400044d0_16 *)(*(ptr_u *)v41));
                    v43 = ((struct s_1400044d0_16 *)(*(ptr_u *)v10));
                    if ((uint8_t)sub_142f5e3f0(v42, v43) != 0) break;
                    if ((uint8_t)sub_142f5e3f0(v43, v42) != 0) break;
                    v10 = v41;
                }
                v44 = ((char *)(v5)) + 8;
                while ((uint64_t)v44 < (uint64_t)a2) {
                    v45 = ((struct s_1400044d0_16 *)(*(ptr_u *)v10));
                    v46 = ((struct s_1400044d0_16 *)(*(ptr_u *)v44));
                    if ((uint8_t)sub_142f5e3f0(v46, v45) != 0) break;
                    if ((uint8_t)sub_142f5e3f0(v45, v46) != 0) break;
                    v44 = ((char *)(v44)) + 8;
                }
                v47 = v44;
                v48 = v10;
                for (;;) {
                    if ((uint64_t)v44 < (uint64_t)a2) {
                        v49 = ((struct s_1400044d0_16 *)(*(ptr_u *)v44));
                        v50 = ((struct s_1400044d0_16 *)(*(ptr_u *)v10));
                        if ((uint8_t)sub_142f5e3f0(v50, v49) == 0) {
                            if ((uint8_t)sub_142f5e3f0(v49, v50) != 0) goto L_b54;
                            if (v44 != v47) {
                                v51 = *(uint64_u *)v47;
                                *(ptr_u *)v47 = v49;
                                *(uint64_u *)v44 = v51;
                            }
                            v47 = ((char *)(v47)) + 8;
                        }
                        v44 = ((char *)(v44)) + 8;
                        continue;
                    }
                L_b54:
                    if ((uint64_t)v48 <= (uint64_t)a1) {
                        v52 = v48;
                    } else {
                        do {
                            v53 = ((struct s_1400044d0_16 *)(*(ptr_u *)v10));
                            v52 = ((char *)(v48)) - 8;
                            v54 = ((struct s_1400044d0_16 *)(*(ptr_u *)v52));
                            if ((uint8_t)sub_142f5e3f0(v54, v53) == 0) {
                                if ((uint8_t)sub_142f5e3f0(v53, v54) != 0) {
                                    v52 = v48;
                                    goto L_b64;
                                }
                                v55 = ((char *)(v10)) - 8;
                                if (v48 == v10) {
                                    v10 = v55;
                                } else {
                                    v56 = *(uint64_u *)v55;
                                    *(ptr_u *)v55 = v54;
                                    *(uint64_u *)v52 = v56;
                                    v10 = v55;
                                }
                            }
                            v48 = v52;
                        } while ((uint64_t)v48 > (uint64_t)a1);
                    }
                L_b64:
                    if (v44 == a2 && v52 == a1) break;
                    if (v52 == a1) {
                        v57 = *(uint64_u *)v10;
                        if (v47 != v44) {
                            *(uint64_u *)v10 = *(uint64_u *)v47;
                            *(uint64_u *)v47 = v57;
                            v57 = *(uint64_u *)v10;
                        }
                        *(uint64_u *)v10 = *(uint64_u *)v44;
                        *(uint64_u *)v44 = v57;
                        v44 = ((char *)(v44)) + 8;
                        v10 = ((char *)(v10)) + 8;
                        v47 = ((char *)(v47)) + 8;
                        v48 = a1;
                    } else {
                        v48 = ((char *)(v52)) - 8;
                        if (v44 == a2) {
                            v58 = ((char *)(v10)) - 8;
                            v59 = *(uint64_u *)v58;
                            if (v52 != v10) {
                                v60 = *(uint64_u *)v48;
                                *(uint64_u *)v48 = v59;
                                *(uint64_u *)v58 = v60;
                                v59 = v60;
                            }
                            v47 = ((char *)(v47)) - 8;
                            *(uint64_u *)v58 = *(uint64_u *)v47;
                            *(uint64_u *)v47 = v59;
                            v10 = v58;
                        } else {
                            v61 = *(uint64_u *)v44;
                            *(uint64_u *)v44 = *(uint64_u *)v48;
                            *(uint64_u *)v48 = v61;
                            v44 = ((char *)(v44)) + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v10 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v47))) {
                    sub_142f5e420(a1, v10, a3);
                    v2 = a2;
                    a1 = v47;
                } else {
                    sub_142f5e420(v47, a2, a3);
                    v2 = v10;
                    a2 = v10;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v62 = (v1 >> 3) - 1;
        v63 = v62 >> 1;
        v64 = v1 >> 4;
        for (;;) {
            v65 = ((struct s_1400044d0_16 *)(*(ptr_u *)(((char *)(a1)) + (v64 << 3) - 8)));
            v66 = v64 - 1;
            if (v64 > v63) {
                v67 = v66;
            } else {
                v68 = v66;
                do {
                    v69 = v68 << 1;
                    v70 = ((char *)(a1)) + (v68 << 4);
                    if ((uint8_t)sub_142f5e3f0(((struct s_1400044d0_16 *)(*(uint64_u *)(((char *)(v70)) + 16))), ((struct s_1400044d0_16 *)(*(uint64_u *)(((char *)(v70)) + 8)))) != 0) {
                        v67 = v69 + 1;
                    } else {
                        v67 = v69 + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v68 << 3)) = *(uint64_u *)(((char *)(a1)) + (v67 << 3));
                    v68 = v67;
                } while (v68 < v63);
            }
            if (((uint8_t)v1 & 8) == 0 && v67 == v63) {
                *(uint64_u *)(((char *)(a1)) + (v63 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v67 = v62;
            }
            if (v67 >= v64) {
                for (;;) {
                    v71 = (v67 - 1) >> 1;
                    v72 = ((struct s_1400044d0_16 *)(*(ptr_u *)(((char *)(a1)) + (v71 << 3))));
                    if ((uint8_t)sub_142f5e3f0(v72, v65) == 0) break;
                    *(ptr_u *)(((char *)(a1)) + (v67 << 3)) = v72;
                    if (v71 < v64) {
                        v67 = v71;
                        break;
                    }
                    v67 = v71;
                }
            }
            *(ptr_u *)(((char *)(a1)) + (v67 << 3)) = v65;
            if (v64 > 1) {
                v64 = v66;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 8;
            v73 = ((struct s_1400044d0_16 *)(*(ptr_u *)a2));
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v74 = (uint64_t)a2 - (uint64_t)a1;
            v75 = v74 >> 3;
            v76 = v75 - 1;
            v77 = v76 >> 1;
            if (v77 < 1) {
                v78 = 0;
            } else {
                v79 = 0;
                do {
                    v80 = v79 << 1;
                    v81 = ((char *)(a1)) + (v79 << 4);
                    if ((uint8_t)sub_142f5e3f0(((struct s_1400044d0_16 *)(*(uint64_u *)(((char *)(v81)) + 16))), ((struct s_1400044d0_16 *)(*(uint64_u *)(((char *)(v81)) + 8)))) != 0) {
                        v78 = v80 + 1;
                    } else {
                        v78 = v80 + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v79 << 3)) = *(uint64_u *)(((char *)(a1)) + (v78 << 3));
                    v79 = v78;
                } while (v79 < v77);
            }
            if (((uint8_t)v74 & 8) == 0 && v78 == v77) {
                *(uint64_u *)(((char *)(a1)) + (v77 << 3)) = *(uint64_u *)(((char *)(a1)) + (v75 << 3) - 8);
                v78 = v76;
            }
            if (v78 < 1) goto continue_b111;
            for (;;) {
                v82 = v78 - 1;
                v83 = v82 >> 1;
                v84 = ((struct s_1400044d0_16 *)(*(ptr_u *)(((char *)(a1)) + (v83 << 3))));
                if ((uint8_t)sub_142f5e3f0(v84, v73) == 0) break;
                *(ptr_u *)(((char *)(a1)) + (v78 << 3)) = v84;
                if (v82 <= 1) {
                    v78 = 0;
                    break;
                }
                v78 = v83;
            }
        continue_b111:
            *(ptr_u *)(((char *)(a1)) + (v78 << 3)) = v73;
            if (v74 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v85 = ((char *)(a1)) + 8;
    if (v85 == a2) {
        return;
    }
    v86 = a1;
    do {
        v87 = ((struct s_1400044d0_16 *)(*(ptr_u *)(((char *)(v86)) + 8)));
        if ((uint8_t)sub_142f5e3f0(v87, ((struct s_1400044d0_16 *)(*(uint64_u *)a1))) == 0) {
            v88 = ((struct s_1400044d0_16 *)(*(ptr_u *)(((char *)(v85)) - 8)));
            v89 = sub_142f5e3f0(v87, v88);
            v90 = v85;
            while ((uint8_t)v89 != 0) {
                *(ptr_u *)v90 = v88;
                v88 = ((struct s_1400044d0_16 *)(*(ptr_u *)(((char *)(v90)) - 16)));
                v89 = sub_142f5e3f0(v87, v88);
                v90 = ((char *)(v90)) - 8;
            }
        } else {
            sub_140301860(a1, v85, ((char *)(v86)) + 16);
            v90 = a1;
        }
        v91 = ((char *)(v85)) + 8;
        *(ptr_u *)v90 = v87;
        v86 = v85;
        v85 = v91;
    } while (v85 != a2);
    return;
}

int8_t sub_142f5eb00(struct s_142f5eb00_0 *a1)
{
    struct s_142f5eb00_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_142f5eb00_32 *)sub_144da10f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x3c7_8 & 0x20) != 0), 0)) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x1bd0000) break;
                v3 = v3 + 1;
                if ((uint64_t)v2 == v3) goto L_b3;
            }
            v4 = sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 445);
            if (v4 != 0) {
                return 1;
            }
        }
    }
L_b3:
    v5 = ((uint64_t)(sub_140a31b90(a1)));
    if (v5 != 0) {
        return 1;
    }
    return 0;
}

uint64_t sub_142f5eb90(struct s_140a31b90_0 *a1)
{
    uint64_t v1;
    struct s_1401d89d0_1 *v2, *v4;
    void *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_140a31b90(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = (void *)(v1 + 128);
        if (sub_1401d89d0(((struct s_1401eb240_34 *)(v3)), v2) != 0) {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                return ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v3)), v4)));
            }
        }
    }
    return 0;
}

int32_t sub_142f5ebf0(struct s_142f5ebf0_0 *a1, struct s_142f5ebf0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2, v4;
    struct s_142f5ebf0_32 *v6;

    v1 = a1->f0x9c_32;
    v2 = sub_144e52850(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0 || *(uint8_t *)&g_147efc2f4 != 0) {
        return v3;
    }
    v4 = sub_144ef6280(v1);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 76) & 8) != 0 || (*(uint8_t *)(v4 + 216) & 8) != 0) {
            return v3;
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    if ((a2->f0x18_8 & 2) != 0 || (a2->f0x4_8 & 1) != 0) {
        return v3;
    }
    v5 = a2->f0x10_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000) && v7 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
            return v3;
        }
    }
    return 0;
}

void sub_142f5ecb0(void *a1)
{
    *(uint32_u *)a1 = *(uint8_t *)&g_147efc2f6 != 0 ? (uint32_t)0xf51b53e4 : 0x6cb93371;
    return;
}

float sub_142f5ecd0(void *a1, struct s_142f5ecd0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v62;
    struct s_144fe4920_0 *v2;
    struct s_142f5ecd0_32 *v3;
    struct s_144e40a00_0 *v4;
    struct s_142f5ecd0_33 *v5;
    uint128_t v6, v8, v9, v11, v16, v20, v21, v23, v25, v29, v30, v31, v33, v38, v39, v41, v43, v47, v48,
        v49, v56, v58, v60, v66, v69, v70, v74, v77, v78;
    struct s_144e40a00_0 *v7;
    float v10, v12, v13, v15, v17, v22, v24, v32, v34, v35, v36, v37, v40, v42, v73;
    int32_t v14;
    uint64_t v18, v19, v26, v28, v44, v46, v51, v52, v53, v57, v59, v61, v64, v65, v67, v71, v75, v76,
        v80, v81, v84;
    struct s_142f60200_0 *v27;
    struct s_142f60200_0 *v45;
    void *v50, *v63, *v68, *v82, *v83;
    struct s_1438efe10_0 *v54;
    v256_t v55;
    struct s_142f60200_0 *v72;
    uint16_t v79;
    uint32_t local_458;
    uint8_t local_454[28];
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[192];
    uint8_t local_308[32];
    uint8_t local_2e8[128];
    uint8_t local_268[128];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[80];
    uint8_t local_158[112];

    *(uint64_u *)&local_454[20] = a4;
    *(uint64_u *)&local_454[4] = a3;
    *(ptr_u *)&local_454[12] = a1;
    if (a1 == NULL) {
        return as_f32((uint32_t)0xbf800000);
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144fe4920_0 *)sub_144dd11e0(v1);
    v3 = (struct s_142f5ecd0_32 *)sub_144eea0c0(v1);
    if (((uint64_t)v2 | (uint64_t)v3) == 0) {
        return as_f32((uint32_t)0xbf800000);
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v4 == NULL) {
        local_438 = 0;
    } else {
        sub_144e40a00(v4, &local_438);
    }
    v5 = (struct s_142f5ecd0_33 *)sub_144efd290(a2);
    if (v5 == NULL) {
        v6 = local_438;
    } else {
        v7 = (struct s_144e40a00_0 *)sub_1450bb780(v5->f0x9c_32);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            sub_144e40a00(v7, local_3c8);
            v8 = *(uint128_t *)local_3c8;
        }
        v6 = v_fsub32x4(local_438, v8);
        local_438 = v6;
    }
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = *(float_u *)&g_147efc290;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
        return as_f32((uint32_t)0xbf800000);
    }
    v12 = *(float_u *)&g_14abbef4c;
    local_458 = 0xbf800000;
    *(uint32_u *)local_454 = 0x7f7fffff;
    if (v3 != NULL) {
        if ((uint8_t)sub_143af34e0(v3) != 0) {
            v13 = v3->f0xe64_f32;
            v14 = v3->f0xcc8_32;
            v15 = f32_max_x86(v13, 0.0f);
            v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.01f), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x3ca3d70a, as_u32(f32_min_x86(0.02f, v12)), 0, 32));
            if (v14 < 1) {
                v17 = 0.0f;
            } else {
                v18 = sub_142c07d60((uint32_t)v14, (uint32_t)((uint32_t)v14 + (uint64_t)v3->f0xcc0_32 - 1));
                v17 = *(float_u *)(v3->f0xcb8_64 + ((int64_t)(int32_t)v18 << 7) + 4);
            }
            *(uint64_u *)local_3c8 = 0;
            *(uint64_u *)local_268 = 0;
            v19 = *(uint64_u *)&local_454[4] + 48;
            *(uint64_u *)&local_3c8[16] = 0x3f800000;
            *(uint64_u *)&local_3c8[24] = 0;
            *(uint64_u *)&local_3c8[40] = 0;
            *(uint64_u *)&local_3c8[32] = 0x3f80000000000000;
            *(uint64_u *)&local_3c8[48] = 0;
            *(uint64_u *)&local_3c8[56] = 0x3f800000;
            *(uint64_u *)&local_268[16] = 0x3f800000;
            *(uint64_u *)&local_268[24] = 0;
            *(uint64_u *)&local_268[40] = 0;
            *(uint64_u *)&local_268[32] = 0x3f80000000000000;
            *(uint64_u *)&local_268[48] = 0;
            *(uint64_u *)&local_268[56] = 0x3f800000;
            *(v256_u *)&local_3c8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3c8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[96] = v256(0, 0, 0, 0);
            v20 = (uint128_t)as_u32(v15);
            v21 = (uint128_t)as_u32(v15 - v13);
            do {
                v22 = as_f32((uint32_t)v20) + 0.1f;
                v23 = insert128(v20, as_u32(v22), 0, 32);
                if ((uint8_t)sub_143b15d80(((struct s_1400739a0_32 *)(v3)), v20, ((struct s_142c0bc60_2 *)(local_3c8))) == 0) goto continue_142f5f059;
                v24 = f32_min_x86(v22, v17);
                if ((uint8_t)sub_143b15d80(((struct s_1400739a0_32 *)(v3)), insert128(v20, as_u32(v24), 0, 32), ((struct s_142c0bc60_2 *)(local_268))) != 0) {
                    v25 = *(uint128_t *)&local_3c8[64];
                    v26 = a5;
                    v27 = ((struct s_140052c00_37 *)(*(ptr_u *)&local_454[12]));
                    v28 = *(uint64_u *)&local_454[20];
                    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v30 = *(uint128_t *)&local_268[64];
                    local_3e8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v25);
                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_3d8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v30);
                    if ((uint8_t)sub_142f60200(v27, &local_3e8, &local_3d8, v21, v24 + (as_f32((uint32_t)v21) - as_f32((uint32_t)v20)), ((uint64_t)(local_454)), ((uint64_t)(&local_458)), v19, v28, v26) == 0) break;
                }
            continue_142f5f059:
                v20 = v23;
                v21 = insert128(0x3dcccccd, as_u32(0.1f + as_f32((uint32_t)v21)), 0, 32);
            } while (v17 > v22);
            v32 = as_f32(local_458);
            if (__builtin_expect(!!(!(v32 >= 0.0f)), 0)) {
                v33 = (uint128_t)as_u32(v32);
            } else {
                v34 = v3->f0xe64_f32;
                v35 = f32_max_x86(v32 + -0.1f + v34, 0.0f);
                v36 = f32_min_x86(v17, v35 + 0.1f);
                v37 = f32_sqrt(*(float_u *)local_454) + 0.05f;
                *(float_u *)local_454 = v37 * v37;
                v38 = (uint128_t)as_u32(v35);
                v39 = (uint128_t)as_u32(v35 - v34);
                do {
                    v40 = as_f32((uint32_t)v38) + as_f32((uint32_t)v16);
                    v41 = insert128(v38, as_u32(v40), 0, 32);
                    if ((uint8_t)sub_143b15d80(((struct s_1400739a0_32 *)(v3)), v38, ((struct s_142c0bc60_2 *)(local_3c8))) == 0) goto continue_142f5f1ba;
                    v42 = f32_min_x86(v40, v36);
                    if (__builtin_expect(!!((uint8_t)sub_143b15d80(((struct s_1400739a0_32 *)(v3)), insert128(v38, as_u32(v42), 0, 32), ((struct s_142c0bc60_2 *)(local_268))) != 0), 1)) {
                        v43 = *(uint128_t *)&local_3c8[64];
                        v44 = a5;
                        v45 = ((struct s_140052c00_37 *)(*(ptr_u *)&local_454[12]));
                        v46 = *(uint64_u *)&local_454[20];
                        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v48 = *(uint128_t *)&local_268[64];
                        local_408 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v43);
                        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_3f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v48);
                        if ((uint8_t)sub_142f60200(v45, &local_408, &local_3f8, v39, v42 + (as_f32((uint32_t)v39) - as_f32((uint32_t)v38)), ((uint64_t)(local_454)), ((uint64_t)(&local_458)), v19, v46, v44) == 0) break;
                    }
                continue_142f5f1ba:
                    v38 = v41;
                    v39 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v39)), 0, 32);
                } while (v36 > v40);
                v33 = local_458;
            }
            *(uint64_u *)local_2e8 = 0;
            *(uint64_u *)&local_2e8[16] = 0x3f800000;
            *(uint64_u *)&local_2e8[24] = 0;
            *(uint64_u *)&local_2e8[40] = 0;
            *(uint64_u *)&local_2e8[32] = 0x3f80000000000000;
            *(uint64_u *)&local_2e8[48] = 0;
            *(uint64_u *)&local_2e8[56] = 0x3f800000;
            *(v256_u *)&local_2e8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2e8[96] = v256(0, 0, 0, 0);
            if ((uint8_t)sub_143b15d80(((struct s_1400739a0_32 *)(v3)), insert128(v33, as_u32(f32_max_x86(as_f32((uint32_t)v33) + v3->f0xe64_f32, 0.0f)), 0, 32), ((struct s_142c0bc60_2 *)(local_2e8))) != 0) {
                v50 = *(ptr_u *)&local_454[4];
                *(uint128_t *)v50 = *(uint128_t *)&local_2e8[16];
                *(uint128_t *)(((char *)(v50)) + 16) = *(uint128_t *)&local_2e8[32];
                *(uint128_t *)(((char *)(v50)) + 32) = *(uint128_t *)&local_2e8[48];
            }
            *(uint32_u *)&local_2e8[116] = 0;
            v51 = *(uint64_u *)&local_2e8[120];
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)&local_268[116] = 0;
            v52 = *(uint64_u *)&local_268[120];
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)&local_3c8[116] = 0;
            v53 = *(uint64_u *)&local_3c8[120];
            if (v53 == 0) {
                return as_f32((uint32_t)v33);
            }
            sub_144d9c130(v53);
            return as_f32((uint32_t)v33);
        }
    }
    v54 = (struct s_1438efe10_0 *)a2->f0x38_64;
    if (v54 == NULL) {
        return as_f32((uint32_t)0xbf800000);
    }
    v55 = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)&local_3c8[160] = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)&local_3c8[128] = v55;
    sub_144fe4920(v2, local_158);
    *(uint64_u *)local_2e8 = 0;
    *(uint32_u *)&local_2e8[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_268)), 0, ((uint64_t)(sub_142c0adf0)), 0, 0);
    *(ptr_u *)&local_268[24] = (void *)sub_140644000;
    v56 = *(uint128_u *)local_268;
    v57 = *(uint64_u *)&local_268[16];
    *(uint64_u *)&local_308[24] = *(uint64_u *)&local_268[24];
    *(uint64_u *)&local_308[16] = v57;
    *(uint128_u *)local_308 = v56;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3c8)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_3c8[24] = (void *)sub_142f603a0;
    v58 = *(uint128_u *)local_3c8;
    v59 = *(uint64_u *)&local_3c8[16];
    *(uint64_u *)&local_1c8[24] = *(uint64_u *)&local_3c8[24];
    *(uint64_u *)&local_1c8[16] = v59;
    *(uint128_u *)local_1c8 = v58;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3c8)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_3c8[24] = (void *)sub_142f603a0;
    v60 = *(uint128_u *)local_3c8;
    v61 = *(uint64_u *)&local_3c8[24];
    *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_3c8[16];
    *(uint64_u *)&local_1e8[24] = v61;
    *(uint128_u *)local_1e8 = v60;
    *(v256_u *)local_1a8 = *(v256_u *)&local_3c8[160];
    *(v256_u *)&local_1a8[32] = *(v256_u *)&local_3c8[128];
    *(uint128_t *)&local_1a8[64] = v6;
    *(uint64_u *)&local_158[16] = 0x437a000043fa0000;
    *(uint32_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[40] = 4;
    *(uint32_u *)&local_158[108] = 0;
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[74] = v256(0, 0, 0, 0);
    sub_1438efe10(v54, ((struct s_1438efe10_1 *)(local_1a8)), ((uint64_t)(local_1e8)), ((uint64_t)(local_1c8)), ((uint64_t)(local_308)), 0x3fcced92, 0x3dcccccd, ((uint64_t)(local_2e8)), ((uint64_t)(local_3c8)));
    v62 = *(uint32_u *)&local_2e8[8];
    *(uint64_u *)&local_454[4] = *(uint64_u *)&local_454[4] + 48;
    v63 = *(ptr_u *)local_2e8;
    v64 = (uint64_t)(uint16_t)(v62 + ((uint16_t)v62 == 0)) * 112;
    v65 = 0;
    v66 = 0;
    for (;;) {
        v67 = v65 + 112;
        if (v64 == v67) break;
        v68 = ((char *)(v63)) + v65;
        v69 = *(uint128_t *)(((char *)(v68)) + 48);
        v70 = *(uint128_t *)(((char *)(v68)) + 160);
        v71 = a5;
        v72 = ((struct s_140052c00_37 *)(*(ptr_u *)&local_454[12]));
        v73 = as_f32((uint32_t)v66) + 0.1f;
        v74 = insert128(v66, as_u32(v73), 0, 32);
        v75 = *(uint64_u *)&local_454[20];
        v76 = *(uint64_u *)&local_454[4];
        v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_428 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v77, v77, 1, 3), v69);
        local_418 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v78, v78, 1, 3), v70);
        if ((uint8_t)sub_142f60200(v72, &local_428, &local_418, v66, v73, ((uint64_t)(local_454)), ((uint64_t)(&local_458)), v76, v75, v71) != 0) {
            v65 = v67;
            v66 = v74;
        } else {
            break;
        }
    }
    v79 = *(uint16_u *)&local_2e8[10];
    if (v79 == 0) {
        return as_f32((uint32_t)(uint128_t)local_458);
    }
    v80 = (uint64_t)v79 * 112;
    v81 = 0;
    do {
        v82 = ((char *)(v63)) + v81;
        *(uint32_u *)(((char *)(v82)) + 100) = 0;
        v83 = ((char *)(v82)) + 104;
        v84 = *(uint64_u *)v83;
        if (v84 != 0) {
            sub_144d9c130(v84);
        }
        *(uint32_u *)(((char *)(v82)) + 96) = 0;
        *(uint64_u *)v83 = 0;
        v81 = v81 + 112;
    } while (v80 != v81);
    if (v63 != NULL) {
        sub_144d9c130(((uint64_t)(v63)));
    }
    return as_f32((uint32_t)(uint128_t)local_458);
}

void *sub_142f5f640(void *a1, uint32_t a2, struct s_142f5f640_2 *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    struct s_142f5f640_32 *v2;
    struct s_142f5f640_33 *v4;
    void *v9, *v10, *v11;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a3->f0x9c_32;
    v2 = ((struct s_142f5f640_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(v1 % a2) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    while (v1 != v2->f0x0_32) {
        v2 = (struct s_142f5f640_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    v3 = v2->f0x4_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return NULL;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) > 0x1ffff) {
        return NULL;
    }
    v7 = v4->f0x30_32;
    v8 = v6 & v7;
    if (v8 != v7) {
        return NULL;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 != NULL) {
        v10 = ((char *)(v9)) + v5 * v4->f0x8_32;
        v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x133fd588, v7, v8)   != 0 ? v10 : NULL;
        return v11;
    }
    return NULL;
}

float sub_142f5f6f0(struct s_142f5f6f0_0 *a1)
{
    void *v1;
    struct s_141293e30_2 *v2;
    struct s_142f5f6f0_32 *v3;
    uint32_t v4;
    struct s_142f5f6f0_33 *v5;
    int32_t v6, v7;
    uint64_t v8, v10, v13;
    bool v9;
    int64_t v11, v12;
    float v14;
    uint128_t v15;
    uint8_t local_68[44];

    if (a1 == NULL) {
        return -1.0f;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 39))(a1)   == 0) {
        return -1.0f;
    }
    v1 = (void *)a1->f0x2290_64;
    if (v1 == NULL) {
        v2 = (struct s_141293e30_2 *)a1->f0x2238_64;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = (void *)sub_141febdd0(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), v2, 0);
        }
    }
    v3 = (struct s_142f5f6f0_32 *)sub_14159e640(v1, a1, 1);
    if (v3 == NULL) {
        v4 = 0xbf800000;
    } else {
        *(uint64_u *)local_68 = v3->f0x40_64;
        *(uint64_u *)&local_68[8] = 0xffffffff;
        *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[32] = 0x3f80000000000000;
        *(uint32_u *)&local_68[40] = 0xfe8e637;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
        v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_68));
        v6 = *(uint32_u *)&local_68[8];
        v7 = v5->f0x1c_32 & 0x7fffffff;
        if (((v6 >= *(int32_u *)&local_68[16]) & (v6 < v7)) == 0) {
            v4 = 0xbf800000;
        } else {
            v8 = v5->f0x20_64;
            v9 = v8 == 1;
            v10 = (uint64_t)&v5->f0x20_64 + v8;
            if (((v10 == 0) | v9) != 0) {
                v4 = 0xbf800000;
            } else {
                v11 = (int32_t)(v6 + *(uint32_u *)&local_68[12]);
                v12 = v11 / (uint32_t)v7;
                if ((int32_t)v12 != v12) __trap("de");
                v13 = (uint32_t)(v11 % (uint32_t)v7);
                v14 = *(float_u *)(v10 + v13 * 80 + 72);
                v15 = VCALL(v3, 4)(v3, v13, (uint32_t)v7, v9);
                v4 = as_u32(f32_fma(v14, as_f32((uint32_t)v15), *(float_u *)&g_14abbef4c));
            }
        }
    }
    return as_f32(v4);
}

int8_t sub_142f5f830(void)
{
    struct s_142f5f830_32 *v1;
    uint32_t local_14;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    sub_142f5ecb0(&local_14);
    return sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), local_14);
}

void sub_142f5f870(struct s_142f5f870_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142f5f870_32 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v16, v19, v20, v21, v22, v23, v25;
    bool v11;
    uint32_t v12, v13, v24;
    uint32_t v14, v15;
    uint64_t v17, v18;
    uint8_t local_d8[64];

    v1 = (struct s_142f5f870_32 *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x54_8 == a2), 1)) {
        sub_142fee8e0(((struct s_142fee8e0_0 *)(v1)), a1, a3, a4, a5, a6); return;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    if (v2 == NULL) {
        v7 = 0;
    } else {
        v7 = v_fsub32x4(*(uint128_t *)v2, v6);
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v11 = a2 != 0;
    v12 = *(uint32_u *)(v11 ? (uint64_t)&g_147efc2f8 : (uint64_t)&g_147efc324);
    v13 = *(uint32_u *)(v11 ? (uint64_t)&g_147efc2fc : (uint64_t)&g_147efc328);
    if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)a1) != 0) {
        if (v12 != 0) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   != 0), 1)) {
                sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_d8)), v12);
                if (*(uint8_t *)local_d8 != 0) {
                    v14 = *(uint32_u *)&local_d8[4];
                    if (v14 >= 0) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf29((uint32_t)v14, local_d8);
                        v6 = *(uint128_t *)&local_d8[48];
                    }
                }
            }
        }
        if (v13 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   != 0) {
                sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_d8)), v13);
                if (*(uint8_t *)local_d8 != 0) {
                    v15 = *(uint32_u *)&local_d8[4];
                    if (v15 >= 0) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf29((uint32_t)v15, local_d8);
                        v8 = *(uint128_t *)local_d8;
                        v9 = *(uint128_t *)&local_d8[16];
                        v10 = *(uint128_t *)&local_d8[32];
                    }
                }
            }
        }
    }
    v16 = v_fadd32x4(v6, v7);
    v18 = v11 ? (uint64_t)&g_147efc310 : (uint64_t)&g_147efc340;
    v17 = v11 ? (uint64_t)&g_147efc300 : (uint64_t)&g_147efc330;
    v19 = *(uint32_u *)v17;
    v20 = *(uint32_u *)(v17 + 4);
    v21 = *(uint32_u *)(v17 + 8);
    v22 = *(uint32_u *)v18;
    v23 = *(uint32_u *)(v18 + 8);
    v24 = *(uint32_u *)(v11 ? (uint64_t)&g_147efc320 : (uint64_t)&g_147efc350);
    v25 = *(uint32_u *)(v18 + 4);
    *(uint128_t *)a3 = v_fmuladd32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v16)));
    *(uint128_t *)a4 = v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16)));
    *(uint32_u *)v3 = v24;
    return;
}

int8_t sub_142f5fb30(struct s_142f5fb30_0 *a1, void *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53;
    void *v2;
    struct s_142f5fb30_32 *v16;
    bool v17;
    float v28, v29, v41, v43;
    int32_t v42, v54;
    uint64_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a5;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fmuladd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v1, *(uint128_u *)v2));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rcpps(v7);
    *(uint32_u *)a7 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = *(uint128_t *)v2;
    v12 = *(uint128_t *)a2;
    v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v12), v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12);
    v16 = (struct s_142f5fb30_32 *)sub_144d9f7c0(a1->f0x9c_32);
    v17 = v16 == NULL;
    if (v17) {
        v18 = 0;
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v16))), &local_98, 1);
        v18 = local_98;
    }
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), 0x3f800000);
    v24 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), 0x3f800000));
    v25 = v_fsub32x4(v11, v15);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v29 = as_f32(rsqrtss(as_u32(v28)));
    v30 = v_fsub32x4(v15, v11);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28)) - a4, 0.0f));
    v36 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000))), v34, v_fneg32x4(v34)), v30), u128(0x8000000080000000, 0x8000000080000000)));
    v37 = (uint32_t)v36;
    v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v24, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v23, v24, 5, 1, -1, -1), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v24, v23, 0, 4, -1, -1))));
    if (v17) {
        v39 = u128(0x80000000bf000000, 0x8000000080000000);
        v40 = u128(0x3f000000, 0x0);
    } else {
        v41 = v16->f0x14a0_f32;
        if (!(v41 > 0.1f)) {
            v39 = u128(0x80000000bf000000, 0x8000000080000000);
            v40 = u128(0x3f000000, 0x0);
        } else {
            v42 = v16->f0x1318_32;
            v43 = as_f32(a6);
            v44 = cosf(v42);
            v45 = sinf(v42);
            v46 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
            v47 = v_shuffle32x4(v_shuffle32x4(v46, v44, 0, 4, -1, -1), v46, 0, 1, -1, 4);
            v48 = v_fcmp_ugt32x4(v_shuffle32x4(0, v45, 4, 1, 2, 3), v_shuffle32x4(v47, v44, -1, 4, -1, -1));
            v49 = (uint128_t)as_u32(v41 * v43);
            v50 = v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v49, v49, 0, 0, 0, 0), u128(0x8000000080000000, 0x8000000080000000));
            v51 = (uint128_t)as_u32(v43 * f32_max_x86(3.0f - v41, 0.0f));
            v52 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v47);
            v53 = v_shuffle64x2(v52, v52, 1, 2);
            v39 = v_shuffle32x4(v_shuffle32x4(v_select32x4(v48, v52, v50), 0xbf000000, 0, 1, 4, 3), u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_select32x4(v48, v50, v52), insert128(v53, as_u32(as_f32((uint32_t)v53) + 0.5f), 0, 32), 0, 1, 4, -1);
        }
    }
    v54 = movemask32x4(v_fcmp_ole32x4(v39, v38));
    if ((~(uint8_t)v54 & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v38, v40)) & 7) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142f5fef0(struct s_142f5fef0_0 *a1, struct s_142f5fef0_1 *a2, struct s_1400ff2c0_3 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_142f5fef0_32 *v3;
    uint64_t v4, v13, v14, v15, v16, v19;
    uint32_t v5, v7, v8, v9, v18;
    struct s_142f5fef0_35 *v6;
    void *v10, *v12, *v20, *v21;
    struct s_142f5fef0_33 *v11;
    bool v17;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = a6;
    v2 = a5;
    v3 = (struct s_142f5fef0_32 *)sub_142f5e2e0(a2, a3);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        if (v2 == 0) {
            v4 = (uint32_t)sub_142f914a0(a3, a2, 1, 0, 0);
        } else {
            v4 = 0;
        }
        sub_142f60140(a2, a3, v4); return;
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v3->f0x2940_8 = v3->f0x2940_8 | 0x20;
        } else if ((uint8_t)sub_142f5d450(a2, a3) == 0) {
            v3->f0x2940_8 = v3->f0x2940_8 | 0x20;
        } else {
            sub_142fc0e10(v3);
        }
    } else {
        sub_145071840(((struct s_1400ff690_0 *)(local_78)));
        local_88 = *(uint128_t *)a4;
        sub_1411cb440(((struct s_1401013c0_1 *)(local_78)), &local_88);
        sub_1419cdaf0(v3, ((struct s_1401013c0_1 *)(local_78)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_142f60140(a2, a3, 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52850(a2->f0x9c_32) != 0), 0)) {
        v5 = a1->f0x14_32;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v5 ^ v8) <= 0x1ffff) {
                v9 = v6->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = (void *)v6->f0x0_64;
                    if (v10 != NULL) {
                        if ((uint8_t)sub_1436f7560(((struct s_142c11ee0_0 *)(((char *)(v10)) + v7 * v6->f0x8_32)), v3) != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = *(ptr_u *)&g_14ab56e38;
    v13 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v11->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v11->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (__builtin_expect(!!(v13 == v16), 0)) {
            v18 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v19 = v11->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v11->f0x30_32;
            v20 = (void *)v11->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v11->f0x8_32 * (uint32_t)v13;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v21);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v21))->ctor(((uint32_t)(v12 == a2) << 13) | 8, v3);
            if ((uint8_t)sub_141980f20(a2, ((struct s_14036a5e0_0 *)(v21)), 0, 405, 3, 0) == 0) {
                return;
            }
            if (*(uint8_t *)&g_147efc37c != 1) {
                return;
            }
            *(uint8_t *)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 98) = 1;
            return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

uint64_t sub_142f60140(void *a1, struct s_142f60140_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint8_t local_38[17];
    uint8_t local_20[32];

    v1 = a1 == NULL;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a2 == NULL) | v1) == 0 && a2->f0x30_8 == 4) {
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = a2;
        *(uint8_t *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_142f601b0;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v2;
}

void sub_142f601b0(struct s_142f601b0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[200];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14623ecc0 *)((struct class_14623ecc0 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_8);
    v1->vt->vf1(v1, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

int8_t sub_142f60200(struct s_142f60200_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    float v1;
    uint64_t v2, v3, v5, v6, v7;
    uint128_t v4, v9, v10;
    uint32_t v8;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = as_f32(a5);
    v2 = a7;
    v3 = a6;
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_b8, &local_f8);
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_142f603c0(local_e8, ((struct class_1462e6510 *)(a1)));
        v4 = (uint128_t)as_u32((v1 + as_f32((uint32_t)a4)) * 0.5f);
        local_f8 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)local_e8, local_f8);
    }
    sub_142f60440(((struct s_142f60440_0 *)(a1)), local_98, ((struct s_1400044d0_16 *)(&local_88)), local_e8, ((uint64_t)(&local_f8)));
    v5 = a10;
    v6 = a9;
    v7 = a8;
    local_78 = local_f8;
    v8 = *(uint32_u *)local_e8;
    v9 = *(uint128_t *)a3;
    local_a8 = *(uint128_t *)a2;
    v10 = local_88;
    local_c8 = v9;
    local_d8 = v10;
    return sub_142f60560(&local_a8, &local_c8, a4, v1, ((uint64_t)(local_98)), ((uint64_t)(&local_d8)), v8, ((uint64_t)(&local_78)), v3, v2, v7, v6, v5);
}

uint64_t sub_142f603a0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    return ((fn_t)*(uint64_u *)a1)(a2, a3, a4, a5);
}

void sub_142f603c0(void *a1, struct s_142f603c0_1 *a2)
{
    uint8_t v1;
    struct s_142f603c0_32 *v2;

    if (a2->f0x30_8 == 3) {
        v1 = 1;
        if ((uint8_t)sub_14173aab0(((struct s_1400016d0_33 *)(a2)), 1, 0.05f, -1.0f) != 0) {
            sub_140f998e0(a1, a2, v1); return;
        }
        v2 = (struct s_142f603c0_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v2 != NULL) {
            v1 = sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 280) != 0;
            sub_140f998e0(a1, a2, v1); return;
        }
    }
    v1 = 0;
    sub_140f998e0(a1, a2, v1); return;
}

void sub_142f60440(struct s_142f60440_0 *a1, void *a2, struct s_142f60440_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_142f60440_32 *v2;
    uint128_t v4, v7;
    struct s_142f60440_33 *v5;
    uint32_t v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, &local_48);
    if (v1 != NULL) {
        local_48 = *(uint128_t *)v1;
    }
    if (a1->f0x30_8 == 3) {
        v2 = (struct s_142f60440_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x928_64;
            if (v3 != NULL) {
                *(uint128_t *)a2 = local_48;
                *(uint128_t *)a3 = local_48;
                *(float_u *)a4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, &local_48)) * 1.5f;
                v4 = VCALL(v3, 5)(v3);
                a3->f0x8_f32 = as_f32((uint32_t)v4) - *(float_u *)a4 + a3->f0x8_f32;
                return;
            }
        }
    }
    v5 = (struct s_142f60440_33 *)a1->f0x20_64;
    if (v5 == NULL) {
        *(uint128_t *)a2 = local_48;
        *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a2, u128(0x3f800000, 0x0));
        v6 = 0x3f000000;
    } else {
        v7 = local_48;
        *(uint128_t *)a2 = v_fadd32x4(v7, v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 64), 0, 1, 6, 3));
        *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 48), 0, 1, 6, 3), v7);
        v6 = v5->f0x2c_32;
    }
    *(uint32_u *)a4 = v6;
    return;
}

int8_t sub_142f60560(void *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26, v27, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v57;
    void *v3, *v5, *v22, *v30, *v31, *v32;
    float v28, v29, v33, v56;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    local_170 = as_u32(a4);
    local_16c = as_u32(a3);
    v1 = *(uint128_t *)a1;
    v2 = a7;
    v3 = (void *)a9;
    v4 = *(uint128_t *)a6;
    v5 = (void *)a5;
    v6 = *(uint128_t *)v5;
    v7 = v_fsub32x4(*(uint128_t *)a2, v1);
    local_f8 = v7;
    v8 = *(uint128_t *)a1;
    v9 = v_fsub32x4(v4, v6);
    local_118 = v9;
    local_108 = v8;
    local_128 = *(uint128_t *)v5;
    sub_1443a2f20(&local_128, &local_118, &local_108, &local_f8, ((uint64_t)(&local_d8)), ((uint64_t)(&local_e8)));
    v10 = local_e8;
    v11 = v_fmuladd32x4(v9, local_d8, v6);
    local_138 = v7;
    v12 = v_fmuladd32x4(v10, v7, v1);
    v13 = v_fsub32x4(v12, v11);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = *(uint128_t *)a1;
    v19 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v20 = v_fadd32x4(v19, v6);
    v21 = v_fsub32x4(v_fadd32x4(v4, v19), v20);
    local_168 = v20;
    local_148 = v18;
    local_158 = v21;
    ((void (*)(FD_ANYARGS))sub_1443a2f20)(&local_168, &local_158, &local_148, &local_138, &local_d8, &local_e8,   &v22);
    v23 = local_e8;
    v24 = v_fmuladd32x4(v23, v7, v1);
    v25 = v_fmuladd32x4(v21, local_d8, v_fsub32x4(v20, v24));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    if (*(float_u *)v3 - v28 > 1.1920929e-7f) {
        *(float_u *)v3 = v28;
        v29 = as_f32(local_16c);
        v30 = (void *)a11;
        v31 = (void *)a8;
        v32 = (void *)a12;
        v22 = (void *)a13;
        v33 = as_f32(local_170) - v29;
        *(float_u *)a10 = f32_fma(v33, as_f32((uint32_t)v23), v29);
        *(uint128_t *)v30 = v24;
        *(uint128_t *)v32 = *(uint128_t *)v31;
        v34 = (uint32_t)-(int32_t)(v33 != 0.0f) & as_u32(1.0f / v33);
        *(uint128_t *)v22 = v_fmul32x4(v7, v_shuffle32x4(v34, v34, 0, 0, 0, 0));
        v1 = *(uint128_t *)a1;
    }
    v35 = v_fsub32x4(v11, v1);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
    v41 = (uint64_t)v7;
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41), v40), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) {
        v48 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v7), v40), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v54 = v_fsub32x4(v11, v12);
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = as_f32(a7);
    v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    return !(v56 * v56 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))));
}

void sub_142f60950(struct s_142f60950_0 *a1, struct s_142f60950_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v14, v15, v19, v20, v23, v24, v30, v43, v68, v73, v75, v76, v83, v84, v85, v86, v89,
        v94, v103, v108, v111, v117, v120;
    struct s_142f60950_0 *v2, *v5, *v11, *v60, *v61, *v64, *v65, *v69, *v72, *v81, *v99, *v115, *v116,
        *v121, *v122;
    void *v3, *v16, *v17, *v25, *v33, *v34, *v37, *v38, *v40, *v41, *v46, *v49, *v50, *v74, *v80, *v90,
        *v95, *v97, *v98, *v109, *v113, *v114, *v123;
    uint64_t v6, v87, v88, v92, v93, v96, v102, v104, v105, v106, v107, v112;
    uint32_t v7, v9, v10, v12, v13, v18, v22, v26, v27, v28, v29, v32, v35, v36, v39, v42, v45, v47, v48,
        v51, v52, v54, v55, v56, v57, v58, v59, v62, v63, v66, v67, v70, v71, v77, v78, v79, v82, v91,
        v100, v101, v110, v118, v119;
    uint128_t v8, v21, v31, v44, v53;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if (__builtin_expect(!!(a3 >= 1), 1)) {
            v2 = a2;
            do {
                *(uint64_u *)local_80 = a3;
                v3 = ((char *)((void *)a2)) - 8;
                local_70 = (uint64_t)v2;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4;
                v5 = ((struct s_140428410_1 *)(((char *)((void *)a1)) + (v4 << 3)));
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v6 < 41) {
                    v7 = v5->f0x4_32;
                    if ((uint8_t)sub_14130b590(v7, a1->f0x4_32) == 0) {
                        v8 = v7;
                    } else {
                        v5->f0x0_64 = a1->f0x0_64;
                        v9 = v5->f0x0_32;
                        a1->f0x0_32 = v9;
                        a1->f0x4_32 = v7;
                        v8 = v5->f0x4_32;
                    }
                    v10 = *(uint32_u *)(((char *)((void *)a2)) - 4);
                    if ((uint8_t)sub_14130b590(v10, v8) == 0) {
                        v11 = v5;
                    } else {
                        *(uint64_u *)v3 = v5->f0x0_64;
                        v12 = *(uint32_u *)v3;
                        v5->f0x0_32 = v12;
                        v5->f0x4_32 = v10;
                        if ((uint8_t)sub_14130b590(v10, a1->f0x4_32) == 0) {
                            v11 = v5;
                        } else {
                            v13 = v5->f0x0_32;
                            v5->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_32 = v13;
                            a1->f0x4_32 = v10;
                            v11 = v5;
                        }
                    }
                } else {
                    v14 = v6 + 1;
                    v15 = v14 & 0xfffffffffffffff8;
                    v16 = ((char *)((void *)a1)) + v15;
                    v17 = ((char *)(v16)) + 4;
                    v18 = *(uint32_u *)v17;
                    v19 = v14 >> 3;
                    v20 = sub_14130b590(v18, a1->f0x4_32);
                    local_78 = v4;
                    if ((uint8_t)v20 == 0) {
                        v21 = v18;
                    } else {
                        *(uint64_u *)v16 = a1->f0x0_64;
                        v22 = *(uint32_u *)v16;
                        a1->f0x0_32 = v22;
                        a1->f0x4_32 = v18;
                        v21 = *(uint32_u *)v17;
                    }
                    v23 = v19 << 1;
                    v24 = v19 << 4;
                    v25 = ((char *)((void *)a1)) + v24;
                    v26 = *(uint32_u *)(((char *)(v25)) + 4);
                    if ((uint8_t)sub_14130b590(v26, v21) != 0) {
                        *(uint64_u *)v25 = *(uint64_u *)v16;
                        v27 = *(uint32_u *)v25;
                        *(uint32_u *)v16 = v27;
                        *(uint32_u *)v17 = v26;
                        if ((uint8_t)sub_14130b590(v26, a1->f0x4_32) != 0) {
                            *(uint64_u *)v16 = a1->f0x0_64;
                            v28 = *(uint32_u *)v16;
                            a1->f0x0_32 = v28;
                            a1->f0x4_32 = v26;
                        }
                    }
                    v29 = v5->f0x4_32;
                    v30 = -v19;
                    if ((uint8_t)sub_14130b590(v29, *(uint32_u *)(((char *)((void *)v5)) - v15 + 4)) == 0) {
                        v31 = v29;
                    } else {
                        v32 = v5->f0x0_32;
                        v33 = ((char *)((void *)v5)) + (v30 << 3);
                        v5->f0x0_64 = *(uint64_u *)v33;
                        *(uint32_u *)v33 = v32;
                        *(uint32_u *)(((char *)(v33)) + 4) = v29;
                        v31 = v5->f0x4_32;
                    }
                    v34 = ((char *)((void *)v5)) + v15;
                    v35 = *(uint32_u *)(((char *)(v34)) + 4);
                    if (__builtin_expect(!!((uint8_t)sub_14130b590(v35, v31) != 0), 1)) {
                        *(uint64_u *)v34 = v5->f0x0_64;
                        v36 = *(uint32_u *)v34;
                        v5->f0x0_32 = v36;
                        v5->f0x4_32 = v35;
                        v37 = ((char *)((void *)v5)) + (v30 << 3);
                        v38 = ((char *)(v37)) + 4;
                        if ((uint8_t)sub_14130b590(v35, *(uint32_u *)v38) != 0) {
                            v39 = v5->f0x0_32;
                            v5->f0x0_64 = *(uint64_u *)v37;
                            *(uint32_u *)v37 = v39;
                            *(uint32_u *)v38 = v35;
                        }
                    }
                    v40 = ((char *)(v3)) + (v30 << 3);
                    v41 = ((char *)(v40)) + 4;
                    v42 = *(uint32_u *)v41;
                    v43 = -v23;
                    if ((uint8_t)sub_14130b590(v42, *(uint32_u *)(((char *)(v3)) - v24 + 4)) == 0) {
                        v44 = v42;
                    } else {
                        v45 = *(uint32_u *)v40;
                        v46 = ((char *)(v3)) + (v43 << 3);
                        *(uint64_u *)v40 = *(uint64_u *)v46;
                        *(uint32_u *)v46 = v45;
                        *(uint32_u *)(((char *)(v46)) + 4) = v42;
                        v44 = *(uint32_u *)v41;
                    }
                    v47 = *(uint32_u *)(((char *)((void *)a2)) - 4);
                    if ((uint8_t)sub_14130b590(v47, v44) != 0) {
                        *(uint64_u *)v3 = *(uint64_u *)v40;
                        v48 = *(uint32_u *)v3;
                        *(uint32_u *)v40 = v48;
                        *(uint32_u *)v41 = v47;
                        v49 = ((char *)(v3)) + (v43 << 3);
                        v50 = ((char *)(v49)) + 4;
                        if ((uint8_t)sub_14130b590(v47, *(uint32_u *)v50) != 0) {
                            *(uint64_u *)v40 = *(uint64_u *)v49;
                            v51 = *(uint32_u *)v40;
                            *(uint32_u *)v49 = v51;
                            *(uint32_u *)v50 = v47;
                        }
                    }
                    v52 = v5->f0x4_32;
                    if ((uint8_t)sub_14130b590(v52, *(uint32_u *)v17) == 0) {
                        v53 = v52;
                    } else {
                        v5->f0x0_64 = *(uint64_u *)v16;
                        v54 = v5->f0x0_32;
                        *(uint32_u *)v16 = v54;
                        *(uint32_u *)v17 = v52;
                        v53 = v5->f0x4_32;
                    }
                    v55 = *(uint32_u *)v41;
                    if ((uint8_t)sub_14130b590(v55, v53) == 0) {
                        v11 = v5;
                    } else {
                        *(uint64_u *)v40 = v5->f0x0_64;
                        v56 = *(uint32_u *)v40;
                        v5->f0x0_32 = v56;
                        v5->f0x4_32 = v55;
                        if ((uint8_t)sub_14130b590(v55, *(uint32_u *)v17) == 0) {
                            v11 = v5;
                        } else {
                            v57 = v5->f0x0_32;
                            v5->f0x0_64 = *(uint64_u *)v16;
                            *(uint32_u *)v16 = v57;
                            *(uint32_u *)v17 = v55;
                            v11 = v5;
                        }
                    }
                }
                while ((uint64_t)v11 > (uint64_t)a1) {
                    v58 = *(uint32_u *)(((char *)((void *)v11)) - 4);
                    v59 = v11->f0x4_32;
                    if ((uint8_t)sub_14130b590(v58, v59) != 0) break;
                    v60 = ((struct s_140428410_1 *)(((char *)((void *)v11)) - 8));
                    if ((uint8_t)sub_14130b590(v59, v58) != 0) break;
                    v11 = v60;
                }
                v61 = ((struct s_140428410_1 *)(((char *)((void *)v5)) + 8));
                while ((uint64_t)v61 < (uint64_t)a2) {
                    v62 = v61->f0x4_32;
                    v63 = v11->f0x4_32;
                    if ((uint8_t)sub_14130b590(v62, v63) != 0) break;
                    if ((uint8_t)sub_14130b590(v63, v62) != 0) break;
                    v61 = ((struct s_140428410_1 *)(((char *)((void *)v61)) + 8));
                }
                v64 = v61;
                v65 = v11;
                for (;;) {
                    if ((uint64_t)v61 < (uint64_t)a2) {
                        v66 = v11->f0x4_32;
                        v67 = v61->f0x4_32;
                        if ((uint8_t)sub_14130b590(v66, v67) == 0) {
                            if ((uint8_t)sub_14130b590(v67, v66) != 0) goto L_b55;
                            if (v61 != v64) {
                                v68 = v64->f0x0_64;
                                v64->f0x0_64 = v61->f0x0_64;
                                v61->f0x0_64 = v68;
                            }
                            v64 = ((struct s_140428410_1 *)(((char *)((void *)v64)) + 8));
                        }
                        v61 = ((struct s_140428410_1 *)(((char *)((void *)v61)) + 8));
                        continue;
                    }
                L_b55:
                    if ((uint64_t)v65 <= (uint64_t)a1) {
                        v69 = v65;
                    } else {
                        do {
                            v70 = *(uint32_u *)(((char *)((void *)v65)) - 4);
                            v71 = v11->f0x4_32;
                            if ((uint8_t)sub_14130b590(v70, v71) == 0) {
                                if ((uint8_t)sub_14130b590(v71, v70) != 0) {
                                    v69 = v65;
                                    goto L_b66;
                                }
                                v72 = ((struct s_140428410_1 *)(((char *)((void *)v11)) - 8));
                                if (v65 == v11) {
                                    v11 = v72;
                                } else {
                                    v73 = v72->f0x0_64;
                                    v74 = ((char *)((void *)v65)) - 8;
                                    v72->f0x0_64 = *(uint64_u *)v74;
                                    *(uint64_u *)v74 = v73;
                                    v11 = v72;
                                }
                            }
                            v65 = ((struct s_140428410_1 *)(((char *)((void *)v65)) - 8));
                        } while ((uint64_t)v65 > (uint64_t)a1);
                        v69 = v65;
                    }
                L_b66:
                    if (v61 == a2 && v69 == a1) break;
                    if (v69 == a1) {
                        if (v64 != v61) {
                            v75 = v11->f0x0_64;
                            v11->f0x0_64 = v64->f0x0_64;
                            v64->f0x0_64 = v75;
                        }
                        v76 = v11->f0x0_64;
                        v11->f0x0_64 = v61->f0x0_64;
                        v61->f0x0_64 = v76;
                        v61 = ((struct s_140428410_1 *)(((char *)((void *)v61)) + 8));
                        v11 = ((struct s_140428410_1 *)(((char *)((void *)v11)) + 8));
                        v64 = ((struct s_140428410_1 *)(((char *)((void *)v64)) + 8));
                        v65 = a1;
                    } else {
                        v65 = ((struct s_140428410_1 *)(((char *)((void *)v69)) - 8));
                        if (v61 == a2) {
                            if (v69 == v11) {
                                v77 = *(uint32_u *)(((char *)((void *)v11)) - 4);
                            } else {
                                v78 = *(uint32_u *)(((char *)((void *)v69)) - 4);
                                v79 = v65->f0x0_32;
                                v80 = ((char *)((void *)v11)) - 8;
                                *(uint32_u *)v80 = v79;
                                v65->f0x0_64 = *(uint64_u *)v80;
                                *(uint32_u *)(((char *)((void *)v11)) - 4) = v78;
                                v77 = v78;
                            }
                            v11 = ((struct s_140428410_1 *)(((char *)((void *)v11)) - 8));
                            v81 = ((struct s_140428410_1 *)(((char *)((void *)v64)) - 8));
                            v82 = v11->f0x0_32;
                            v11->f0x0_64 = v81->f0x0_64;
                            v81->f0x0_32 = v82;
                            *(uint32_u *)(((char *)((void *)v64)) - 4) = v77;
                            v64 = v81;
                        } else {
                            v83 = v61->f0x0_64;
                            v61->f0x0_64 = v65->f0x0_64;
                            v65->f0x0_64 = v83;
                            v61 = ((struct s_140428410_1 *)(((char *)((void *)v61)) + 8));
                        }
                    }
                }
                v84 = *(uint64_u *)local_80;
                a3 = (v84 >> 2) + (v84 >> 1);
                if ((int64_t)((uint64_t)v11 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v64)) {
                    sub_142f60950(v64, a2, a3);
                    v2 = v11;
                    a2 = v11;
                } else {
                    sub_142f60950(a1, v11, a3);
                    v2 = a2;
                    a1 = v64;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v85 = v1 >> 3;
        v86 = v85 - 1;
        local_70 = v85;
        local_78 = v86;
        v88 = v1 >> 4;
        v87 = v86 >> 1;
        for (;;) {
            v89 = v88 - 1;
            v90 = ((char *)((void *)a1)) + (v88 << 3);
            v91 = *(uint32_u *)(((char *)(v90)) - 4);
            *(uint32_u *)local_80 = *(uint32_u *)(((char *)(v90)) - 8);
            if (v88 > v87) {
                v92 = v89;
            } else {
                v93 = v89;
                do {
                    v94 = v93 << 1;
                    v95 = ((char *)((void *)a1)) + (v93 << 4);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(((char *)(v95)) + 20), *(uint32_u *)(((char *)(v95)) + 12)) != 0) {
                        v92 = v94 + 1;
                    } else {
                        v92 = v94 + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v93 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v92 << 3));
                    v93 = v92;
                } while (v93 < v87);
            }
            if (((uint8_t)v1 & 8) == 0 && v92 == v87) {
                *(uint64_u *)(((char *)((void *)a1)) + (v87 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v92 = v86;
            }
            if (v92 >= v88) {
                for (;;) {
                    v96 = (v92 - 1) >> 1;
                    v97 = ((char *)((void *)a1)) + (v96 << 3);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(((char *)(v97)) + 4), v91) == 0) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v92 << 3)) = *(uint64_u *)v97;
                    if (v96 < v88) {
                        v92 = v96;
                        break;
                    }
                    v92 = v96;
                }
            }
            v98 = ((char *)((void *)a1)) + (v92 << 3);
            *(uint32_u *)v98 = *(uint32_u *)local_80;
            *(uint32_u *)(((char *)(v98)) + 4) = v91;
            if (v88 > 1) {
                v88 = v89;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            v99 = ((struct s_140428410_1 *)(((char *)((void *)a2)) - 8));
            v100 = v99->f0x0_32;
            v101 = *(uint32_u *)(((char *)((void *)a2)) - 4);
            v99->f0x0_64 = a1->f0x0_64;
            *(uint32_u *)local_80 = v100;
            v102 = (uint64_t)v99 - (uint64_t)a1;
            v103 = v102 >> 3;
            v104 = v103 - 1;
            v105 = v104 >> 1;
            if (v105 < 1) {
                v106 = 0;
            } else {
                v107 = 0;
                do {
                    v108 = v107 << 1;
                    v109 = ((char *)((void *)a1)) + (v107 << 4);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(((char *)(v109)) + 20), *(uint32_u *)(((char *)(v109)) + 12)) != 0) {
                        v106 = v108 + 1;
                    } else {
                        v106 = v108 + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v107 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v106 << 3));
                    v107 = v106;
                } while (v107 < v105);
            }
            if (((uint8_t)v102 & 8) == 0 && v106 == v105) {
                *(uint64_u *)(((char *)((void *)a1)) + (v105 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v103 << 3) - 8);
                v106 = v104;
            }
            if (v106 < 1) {
                v110 = *(uint32_u *)local_80;
            } else {
                v110 = *(uint32_u *)local_80;
                for (;;) {
                    v111 = v106 - 1;
                    v112 = v111 >> 1;
                    v113 = ((char *)((void *)a1)) + (v112 << 3);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(((char *)(v113)) + 4), v101) == 0) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v106 << 3)) = *(uint64_u *)v113;
                    if (v111 <= 1) {
                        v106 = 0;
                        break;
                    }
                    v106 = v112;
                }
            }
            v114 = ((char *)((void *)a1)) + (v106 << 3);
            *(uint32_u *)v114 = v110;
            *(uint32_u *)(((char *)(v114)) + 4) = v101;
            if (v102 <= 8) {
                return;
            }
            a2 = v99;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v115 = a1;
    v116 = ((struct s_140428410_1 *)(((char *)((void *)a1)) + 8));
    v117 = 0;
    for (;;) {
        v118 = v115->f0xc_32;
        v119 = v115->f0x8_32;
        if (__builtin_expect(!!((uint8_t)sub_14130b590(v118, a1->f0x4_32) == 0), 1)) {
            v120 = sub_14130b590(v118, *(uint32_u *)(((char *)((void *)v116)) - 4));
            v121 = v116;
            while ((uint8_t)v120 != 0) {
                v122 = ((struct s_140428410_1 *)(((char *)((void *)v121)) - 8));
                v121->f0x0_64 = v122->f0x0_64;
                v120 = sub_14130b590(v118, *(uint32_u *)(((char *)((void *)v121)) - 12));
                v121 = v122;
            }
            v121->f0x0_32 = v119;
            v123 = ((char *)((void *)v121)) + 4;
        } else {
            memmove(((char *)((void *)a1)) + 8, a1, (v117 << 3) + 8);
            a1->f0x0_32 = v119;
            v123 = ((char *)((void *)a1)) + 4;
        }
        *(uint32_u *)v123 = v118;
        if ((void *)&v116->f0x8_32 != a2) {
            v115 = v116;
            v116 = ((struct s_140428410_1 *)(((char *)((void *)v116)) + 8));
            v117 = v117 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142f611b0(struct s_142f611b0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    float v2, v12, v13, v16, v27, v28;
    struct s_142f611b0_32 *v3;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29;
    struct s_144e40a00_0 *v15;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 2.0f;
        a1->f0x4_32 = as_u32(v2);
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 2.0f;
        a1->f0x4_32 = as_u32(v2);
        return;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 2.0f;
        a1->f0x4_32 = as_u32(v2);
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(((a2 == NULL) | (v6 == NULL)) != 0), 0)) {
        v2 = 2.0f;
    } else {
        v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
        local_c8 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_c8, &local_98);
        local_d8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_d8, &local_a8);
        v8 = v_fsub32x4(local_a8, local_98);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = *(float_u *)&g_147efc2e0;
        v13 = v12 * v12;
        v14 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) <= v13), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v13), insert128(v11, as_u32(as_f32((uint32_t)v11) * *(float_u *)&g_147efc2e8 / v13), 0, 32), 0x3f800000), 0x3f800000);
        v15 = (struct s_144e40a00_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v7)) + 156));
        if (v15 == NULL) {
            v16 = 1.0f;
        } else {
            v17 = rsqrtps(v11);
            v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v11, v_fmul32x4(v17, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
            sub_144e40a00(v15, &local_b8);
            v19 = local_b8;
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_shuffle32x4(v_fmul32x4(v18, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19)), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v26) * 0.5f;
            v28 = v27 + 0.5f;
            v29 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v28), 0, 32) & insert128(0x3f000000, as_u32(0.5f - v27), 0, 32));
            v16 = as_f32((uint32_t)v29) * *(float_u *)&g_147efc2ec;
        }
        v2 = v16 + as_f32((uint32_t)v14);
    }
    a1->f0x4_32 = as_u32(v2);
    return;
}

int8_t sub_142f61440(struct s_142f61440_0 *a1)
{
    struct s_142f61440_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142f61440_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x13_8 & 0x40) >> 6;
        }
    }
    return 0;
}

int8_t sub_142f61470(void *a1, struct s_142f5b290_2 *a2)
{
    struct s_142f61470_32 *v1;
    struct s_142f61470_33 *v2;
    uint32_t v3, v6, v7, v8;
    uint64_t v4, v9;
    struct s_142f61470_34 *v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14a922be0));
    v2 = (struct s_142f61470_33 *)sub_142f5b290(((void *)(v1->f0x8_64)), v1->f0x10_32, a2);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x4_8 & 2) == 0) {
        return 1;
    }
    v3 = v2->f0x8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = ((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v9 = v8 == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            v2 = (struct s_142f61470_33 *)(uint64_t)v8;
            if (v9 == (uint64_t)a1) {
                return 1;
            }
            return 0;
        }
    }
    v9 = 0;
    v2 = (struct s_142f61470_33 *)(uint64_t)v3;
    if (v9 != (uint64_t)a1) {
        return 0;
    }
    return 1;
}

int8_t sub_142f61520(struct s_14282f270_0 *a1, uint32_t a2)
{
    struct s_142da6770_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142da6770_0 *)sub_14282f270(a1);
        if (v1 != NULL) {
            sub_142da6770(v1, a2);
            return 1;
        }
    }
    return 0;
}

void sub_142f61550(struct s_142f61550_0 *a1)
{
    struct s_142da49f0_0 *v1;

    v1 = (struct s_142da49f0_0 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_142da49f0(v1); return;
}

void sub_142f61580(struct s_142f61580_0 *a1, uint32_t a2)
{
    a1->f0x30_32 = a2 + *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_142f61590(struct s_144f661b0_0 *a1, void *a2)
{
    struct s_142f61590_32 *v1;
    struct s_142f61590_33 *v2;
    uint64_t v3;

    v1 = (struct s_142f61590_32 *)sub_144f661b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142f61590_33 *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2) {
            v3 = ((uint64_t)(sub_14134cfa0(v2, 0)));
            if (v3 == (uint64_t)a2) {
                if ((v2->f0x2940_8 & 0x10) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_142f615f0(float a1, void *a2)
{
    uint64_t rsi;
    float v1;
    uint64_t v2;
    bool v3;
    uint8_t v4;
    uint32_t v5;

    *(uint32_u *)a2 = 1;
    if (!(as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_147efc370 ^ u128(0x8000000080000000, 0x8000000080000000))) > a1)) {
        v1 = *(float_u *)&g_147efc368;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        v3 = !(a1 > v1);
        if (!v3) {
            *(uint32_u *)a2 = 10;
            if (v1 + *(float_u *)&g_147efc36c > a1) {
                v2 = 0;
            }
        }
        if ((uint8_t)sub_142f5f830() != 0) {
            v4 = (uint8_t)v2 | *(uint8_t *)&g_147efc2f6;
            if (((v4 ^ 1) | v3) != 0) {
                return (v2 & 0xffffffffffffff00) | v4;
            }
        }
        v5 = 0;
    } else {
        *(uint32_u *)a2 = 11;
        v5 = (rsi & 0xffffffffffffff00) | 1;
    }
    return v5;
}
