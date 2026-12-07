#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc670.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/camera/camera_140bbff80.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/scene/scene_14135a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141de20.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167a750.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"
#include "americas/src/sub_story/game/audio/audio_1420b5960.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6680.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f45c0.h"
#include "americas/src/sub_story/game/network/network_143bfe460.h"
#include "americas/src/sub_story/game/network/network_1441aefe0.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/task/ai_1441c0810.h"
#include "americas/src/sub_story/game/task/ai_14439d350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/audio/audio_144f61a90.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_14500d7f0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_14530a290.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/peds/peds_1454166a0.h"
#include "americas/src/sub_story/game/task/ai_145416760.h"
#include "americas/src/sub_story/game/task/ai_145488a10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1456f4ec0.h"
#include "americas/src/sub_story/game/audio/audio_145d56ee0.h"

int8_t class_146400d50::vf1(struct s_140003c30_33 *a2)
{
    uint64_t rax;
    uint8_t v1;

    if (this->f0x10_32 == -1) {
        return 1 & 1;
    }
    v1 = this->f0x20_8;
    if (v1 != 0) {
        return v1 & 1;
    }
    this->sub_140bac120(((struct s_14075cca0_32 *)(a2)), (uint64_t)(&rax));
    if (__builtin_expect(!!(a2->f0x10_8 == 0), 1)) {
        return this->f0x20_8 & 1;
    }
    this->f0x20_8 = 1;
    return 1 & 1;
}

void class_146400d50::sub_140bac120(struct s_14075cca0_32 *a2, uint64_t x1)
{
    uint32_t v1;

    if (this->f0x20_8 != 0) {
        return;
    }
    v1 = this->f0x10_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        this->sub_140bac3a0(a2); return;
    }
    if (v1 == 0) {
        this->sub_140bafbd0(a2); return;
    }
    if (v1 == 2) {
        this->sub_1456f4ec0(a2); return;
    }
    return;
}

struct class_146400d50 *sub_140bac150(struct s_140bac210_1 *a1)
{
    struct s_140bac150_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146400d50 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8f0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146400d50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146400d50 *)(v10))->ctor();
            ((struct class_146400d50 *)(v10))->sub_140bac1f0(a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_146400d50::sub_140bac1f0(struct s_14041de50_32 *a2)
{
    this->sub_140bac210(a2);
    this->f0x10_32 = 1;
    return;
}

uint64_t class_146400d50::sub_140bac210(struct s_14041de50_32 *a2)
{
    this->sub_140bac250();
    this->f0x18_64 = a2->f0x200_64;
    this->f0x20_8 = 0;
    this->f0x24_32 = *(uint32_u *)&g_14abbef40;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14004d030)(this, a2)));
}

void class_146400d50::sub_140bac250()
{
    sub_140bac2e0(this);
    this->f0x10_32 = 0xffffffff;
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    this->f0x24_64 = 0x1ffff00000000;
    this->f0x2c_16 = 0;
    this->f0x4c_8 = 0;
    this->f0x34_32 = 0x1ffff;
    sub_140bbff80(((char *)((void *)this)) + 46);
    this->f0x32_8 = 0;
    sub_140bac2b0(this); return;
}

void sub_140bac2b0(struct s_140bac2b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_140bac2e0(struct s_140bac2e0_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0x3c_32;
    if (v1 > 0) {
        v2 = atomic_sub32((uint64_t)&g_14875e8f8, (uint32_t)v1);
    }
    a1->f0x3c_32 = 0;
    v3 = a1->f0x40_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    return;
}

struct class_146400d50 *class_146400d50::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146400d50_vtbl *)((void *)&g_146400d50));
    this->f0x10_32 = 0xffffffff;
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    this->f0x24_64 = 0x1ffff00000000;
    this->f0x2c_16 = 0;
    sub_140bbff60(((char *)((void *)this)) + 46);
    this->f0x32_8 = 0;
    this->f0x34_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 100;
    this->f0x4c_8 = 0;
    return this;
}

void class_146400d50::sub_140bac3a0(void *a2)
{
    struct s_140bac3a0_32 *v1;
    uint64_t v2, v5;
    struct s_140bac3a0_33 *v3;
    uint32_t v4, v6, v7, v8, v9;

    v1 = (struct s_140bac3a0_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        v1->f0x188_64 = (uint64_t)a2;
        if (__builtin_expect(!!(this->f0x3c_32 != 0), 0)) {
            v2 = this->sub_140baf1b0();
        } else {
            v2 = this->sub_140bac990();
        }
        if (v2 != 0) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = (uint64_t)v4 << 2;
            v6 = *(uint32_u *)(v3->f0x28_64 + v5);
            v7 = (v6 & 0xfffe0000) | v4;
            this->f0x28_32 = v7;
            if (v7 != 0x1ffff) {
                v8 = *(uint32_u *)(v3->f0x28_64 + v5);
                if ((v6 ^ v8) <= 0x1ffff) {
                    v9 = v3->f0x30_32;
                    if ((v8 & v9) == v9) {
                        if (v3->f0x0_64 != 0) {
                            this->f0x20_8 = 1;
                            v1->f0x188_64 = 0;
                            return;
                        }
                    }
                }
            }
        } else {
            this->f0x28_32 = 0x1ffff;
        }
        if (this->f0x3c_32 != 0) {
            v1->f0x188_64 = 0;
            return;
        }
        if (this->f0x4c_8 != 1) {
            this->f0x20_8 = 1;
            v1->f0x188_64 = 0;
            return;
        }
        if ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(this->f0x24_32) * 0.001f > 10.0f) {
            this->f0x20_8 = 1;
            v1->f0x188_64 = 0;
            return;
        }
        v1->f0x188_64 = 0;
        return;
    }
    this->f0x20_8 = 1;
    return;
}

struct class_146400d50 *class_146400d50::vf0(uint32_t a2)
{
    struct s_140bac4c0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146187b70::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146400d50));
    sub_140bac2e0(((struct class_146400d50 *)(this)));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    sub_140bac2b0(((struct class_146400d50 *)(this))); return;
}

uint64_t sub_140bac600(struct s_140bac6d0_0 *a1)
{
    struct s_140bac600_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff448));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint64_u *)(((char *)(v10)) + 8) = 0x1ffff00000001;
            *(uint8_t *)(((char *)(v10)) + 16) = 0;
            *(ptr_u *)v10 = (void *)&g_1465b46c8;
            *(uint16_u *)(((char *)(v10)) + 24) = 0;
            if (__builtin_expect(!!((uint8_t)sub_140bac6d0(a1, ((struct s_14004d0b0_0 *)(v10))) == 0), 0)) {
                VCALL(v10, 0)(v10, 1);
                v10 = NULL;
            }
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_140bac6d0(struct s_140bac6d0_0 *a1, struct s_140bac6d0_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_140bac6d0_32 *v2;
    struct s_1453b78a0_0 *v5;
    uint16_t v7;

    if (a1->f0x10_32 == -1) {
        return 0;
    }
    if (a1->f0x20_8 != 1) {
        return 0;
    }
    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1453b78a0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    sub_140bac760(((struct s_140bac760_0 *)(a2)), v5);
    v7 = a1->f0x2c_16;
    a2->f0x18_16 = v7;
    a1->f0x20_8 = 0;
    a1->f0x10_32 = 0xffffffff;
    return 1;
}

void sub_140bac760(struct s_140bac760_0 *a1, struct s_1453b78a0_0 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v10;
    struct s_140bac760_32 *v2;
    void *v6;
    bool v7;
    struct s_140bac760_33 *v8;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL && a1->f0x10_8 == 1) {
                    sub_1453b7c70(((struct s_140090fb0_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 2);
                }
            }
        }
    }
    v7 = a2 != NULL;
    if (__builtin_expect(!!(v7), 0)) {
        sub_1453b78a0(a2, 0, 2);
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    } else {
        v10 = 0x1ffff;
    }
    a1->f0xc_32 = v10;
    a1->f0x10_8 = v7;
    return;
}

struct class_1465b46b8 *class_1465b46b8::vf0(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_140bac840_32 *v4;
    int32_t v5, v7, v8, v9, v11;
    uint64_t v6, v10, v12;
    bool v13;

    this->vt = ((struct class_1465b46b8_vtbl *)((void *)&g_1465b46c0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x148_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 328);
    }
    this->f0x148_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x140_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 320);
    }
    this->f0x140_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff440));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v11 = v8 & 0x7f000000;
    v10 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
        sub_140189080(v4, this);
    }
    return this;
}

uint64_t class_146400d50::sub_140bac990()
{
    struct s_140bac990_32 *v1;
    struct s_140bac990_33 *v2;
    void *v3, *v25, *v28;
    uint128_t v4, v5;
    struct s_14057c6d0_0 *v6;
    uint32_t v7, v8, v9, v15, v30, v31, v33;
    uint32_t v10, v12, v16, v21, v24;
    uint64_t v11, v13, v14, v17, v19, v20, v23, v26, v27, v29;
    struct s_140bac990_34 *v18;
    struct s_140862600_1 *v22;
    struct s_140bacbe0_0 *v32;
    uint8_t local_80d8[88];
    uint32_t local_807c;
    uint128_t local_8078;
    uint128_t local_8068;
    uint128_t local_8058;
    uint8_t local_8048[32776];

    __chkstk();
    v1 = (struct s_140bac990_32 *)this->f0x8_64;
    v2 = (struct s_140bac990_33 *)v1->f0x18_64;
    v3 = ((char *)((void *)v1)) + 32;
    this->f0x4c_8 = 0;
    sub_140baee70(&local_8078, &local_807c, v2, ((struct s_140baee70_3 *)(v3)));
    v4 = local_8078;
    v5 = local_807c;
    v6 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_14ab5d000));
    local_8068 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    local_8058 = v4;
    v7 = (uint32_t)sub_14057b070(v6, &local_8058, &local_8068, ((uint64_t)(local_8048)), 4096, 0, 0);
    v8 = this->f0x48_32;
    v9 = v7 - v8;
    if (v7 <= v8) {
        v10 = v7;
        v11 = (uint64_t)local_8048;
        v12 = 0;
    } else {
        v13 = *(uint64_u *)&g_146df5b88;
        v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        v15 = f32_to_i32_trunc((float)v9 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff));
        v10 = v8;
        v11 = (uint64_t)local_80d8 + ((int64_t)v15 << 3) + 144;
        v12 = v15;
    }
    v16 = v2->f0x9c_32;
    v17 = this->f0x18_64;
    *(uint32_u *)&local_80d8[76] = v9;
    *(ptr_u *)&local_80d8[80] = ((char *)((void *)this)) + 44;
    v18 = (struct s_140bac990_34 *)sub_144f94160(v16);
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v19 = v18->f0x118_32;
    }
    v20 = sub_140baf3c0(((struct class_1463e5de0 *)(v2->f0x20_64)), v2, v19, &local_8078, v11, v10, ((uint64_t)(v3)), *(uint64_u *)&local_80d8[80], v17);
    v21 = *(uint32_u *)&local_80d8[76];
    if ((int32_t)v21 < 1 || v20 != 0) {
        return v20;
    }
    if (!((uint8_t)sub_140bad9b0() != 0)) {
        sub_140bac2e0(this);
        v22 = (struct s_140862600_1 *)v2->f0x20_64;
        if (this->f0x38_32 < v21) {
            v23 = sub_144d9c140(4, (uint64_t)v21 << 2);
            v24 = this->f0x3c_32;
            if (v24 != 0) {
                v25 = (void *)this->f0x40_64;
                v26 = (uint64_t)v24 << 2;
                v27 = 0;
                do {
                    v28 = (void *)(v23 + v27);
                    if (v28 != NULL) {
                        *(uint32_u *)v28 = *(uint32_u *)(((char *)(v25)) + v27);
                    }
                    v27 = v27 + 4;
                } while (v26 != v27);
            }
            v29 = this->f0x40_64;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            this->f0x40_64 = v23;
            this->f0x38_32 = v21;
        }
        v30 = (int32_t)(this->f0x48_32 + v12) % v7;
        if ((uint32_t)v30 == v12) {
            return 0;
        }
        v31 = v30;
        do {
            v32 = ((struct s_140090fb0_0 *)(*(ptr_u *)(local_80d8 + ((int64_t)v31 << 3) + 144)));
            if ((uint32_t)sub_140bacbe0(v32, v22, v2, ((struct s_140bacd30_2 *)(v3))) == 0) {
                this->sub_140baccd0(v32);
            }
            v33 = (v31 + 1) % v7;
            v31 = v33;
        } while ((uint32_t)v31 != v12);
    } else {
        this->f0x4c_8 = 1;
    }
    return 0;
}

int32_t sub_140bacbe0(struct s_140bacbe0_0 *a1, struct s_140bad9c0_2 *a2, struct s_140bacd30_1 *a3, struct s_140bacd30_2 *a4)
{
    uint64_t v1, v5, v8, v9, v12, v13, v14;
    struct s_140bacbe0_32 *v2;
    uint16_t v3;
    uint32_t v4, v6, v11;
    int32_t v7;
    struct s_140bacbe0_33 *v10;

    v1 = sub_140bacd30(a1, a3, a4);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 1)) {
        return v1;
    }
    v2 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
    v3 = a1->f0x4c_16;
    v4 = v2->f0xc_32;
    v5 = v3 - v4;
    if (__builtin_expect(!!(v3 < v4 || v4 + v2->f0x9c_32 <= v3), 1)) {
        v6 = 1;
    } else {
        v7 = *(uint32_u *)(*(uint64_u *)(v2->f0xa0_64 + (v5 << 3)) + 12);
        if (v7 <= 0) {
            return 0;
        }
        v6 = v7;
    }
    v8 = 12;
    v9 = v6;
    for (;;) {
        v10 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
        v11 = v10->f0xc_32;
        v12 = v3 - v11;
        if (__builtin_expect(!!(v3 < v11 || v11 + v10->f0x9c_32 <= v3), 1)) {
            v13 = v3;
        } else {
            v13 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v10->f0xa0_64 + (v12 << 3)) + 16) + v8);
        }
        v1 = sub_140bad9c0(a1, v13, a2, a3, ((uint64_t)(a4)));
        if ((uint32_t)v1 != 0) break;
        v8 = v8 + 24;
        v14 = v9 - 1;
        if (v9 == 1) {
            v1 = 0;
            break;
        }
        v9 = v14;
    }
    return v1;
}

void class_146400d50::sub_140baccd0(void *a2)
{
    uint32_t v1, v3, v5, v6;
    void *v2;
    struct s_140baccd0_32 *v4;

    v2 = (void *)this->f0x40_64;
    v1 = this->f0x3c_32;
    this->f0x3c_32 = v1 + 1;
    if (v2 != NULL) {
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)v1 << 2)) = 0x1ffff;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    *(uint32_u *)(((char *)(v2)) + ((uint64_t)v1 << 2)) = v3;
    v6 = atomic_add32((uint64_t)&g_14875e8f8, 1);
    return;
}

int32_t sub_140bacd30(struct s_140bacd30_0 *a1, struct s_140bacd30_1 *a2, struct s_140bacd30_2 *a3)
{
    uint32_t v1, v3, v4, v13, v15, v17, v19, v23, v37, v48, v50, v73, v74, v76, v78, v83, v88, v90, v92,
        v96, v97, v99, v100, v103;
    struct s_140bacd30_32 *v2;
    uint64_t v5, v6, v14, v18, v26, v27, v28, v29, v31, v34, v40, v47, v49, v52, v53, v70, v75, v80, v89,
        v91, v98, v102, v106;
    struct s_140bacd30_33 *v7;
    void *v8, *v25, *v38, *v42, *v46, *v79, *v94, *v95, *v105;
    uint128_t v9, v10, v11, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v107, v108, v109,
        v110, v111, v112, v113;
    v256_t v12;
    struct s_140bacd30_34 *v16;
    struct s_140bacd30_35 *v20;
    uint16_t v21, v24, v30;
    struct s_140bacd30_36 *v22, *v44;
    bool v32;
    struct s_140bacd30_37 *v33;
    struct s_140bacd30_38 *v35;
    struct s_140bacd30_39 *v36;
    struct s_144fe0120_1 *v39;
    struct s_140bacd30_40 *v41;
    int8_t v43, v71, v84;
    struct s_140bacd30_41 *v45;
    struct s_140bacd30_45 *v51;
    struct s_140bacd30_42 *v54;
    struct s_140bacd30_43 *v55;
    int32_t v56, v57;
    struct s_140bacd30_44 *v72;
    struct s_140bacd30_46 *v77;
    struct s_144f515e0_0 *v81;
    struct s_140bacd30_47 *v82;
    struct s_144f02e30_0 *v85;
    struct s_140bacd30_48 *v86;
    struct s_140bacd30_49 *v87;
    struct s_140bacd30_50 *v93;
    struct s_140bacd30_51 *v101;
    struct s_140bacd30_52 *v104;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x9c_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    v6 = v3 * v2->f0x8_32;
                    v7 = (struct s_140bacd30_33 *)sub_1433d7370(a1);
                    if (v7 == NULL || v7->f0x60_64 != v5 + v6) {
                        return 156;
                    }
                }
            }
        }
    }
    if ((int32_t)a1->f0x5c_32 <= -1) {
        if (__builtin_expect(!!(a3->f0x1cf_8 != 0), 0)) {
            return 17;
        }
    }
    v8 = (void *)a3->f0x80_64;
    if (v8 != NULL) {
        if (v8 == a1) {
            return 41;
        }
        if ((a3->f0x1c4_8 & 0x20) != 0) {
            sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_c8)));
            sub_144f92060(a3->f0x80_64, ((struct s_1401a1ca0_37 *)(&local_58)));
            v9 = v_fsub32x4(*(uint128_t *)local_c8, local_58);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                return 135;
            }
        }
    }
    if (a3->f0x90_64 != 0) {
        sub_1454166a0(a1, local_c8);
        if (*(uint64_u *)local_c8 == a3->f0x90_64) {
            return 127;
        }
    }
    v12 = *(v256_u *)(((char *)((void *)a3)) + 88);
    if (ne1_256(v12, v256(0, 0, 0, 0))) {
        if ((~a1->f0x50_32 & trunc32_256(v12)) != 0 || (~a1->f0x54_32 & extract32_256(v12, 32)) != 0 || (~a1->f0x58_32 & extract32_256(v12, 64)) != 0 || (~a1->f0x5c_32 & extract32_256(v12, 96)) != 0) {
            return 109;
        }
        if ((~a1->f0x60_32 & extract32_256(v12, 128)) != 0 || (~a1->f0x64_32 & extract32_256(v12, 160)) != 0 || (~a1->f0x68_32 & extract32_256(v12, 192)) != 0) {
            return 109;
        }
        if ((~a1->f0x6c_32 & extract32_256(v12, 224)) != 0) {
            return 109;
        }
    }
    if (__builtin_expect(!!(a3->f0xb3_8 == 1), 0)) {
        v13 = a1->f0x48_32;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = 0;
            do {
                v15 = *(uint32_u *)(((char *)((void *)a1)) + (v14 << 2) + 40);
                if ((v15 & 0x3f8000) != 0x48000) goto continue_140bacf66;
                v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
                if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x7fff) << 2)) & v16->f0x30_32) != 0) break;
                if (v16->f0x0_64 != 0) {
                    return 36;
                }
                break;
            continue_140bacf66:
                v14 = v14 + 1;
            } while (v13 != v14);
        }
    }
    if (__builtin_expect(!!(a3->f0xb4_8 == 1), 1)) {
        v17 = a1->f0x48_32;
        if (v17 == 0) {
            return 66;
        }
        v18 = 0;
        for (;;) {
            v19 = *(uint32_u *)(((char *)((void *)a1)) + (v18 << 2) + 40);
            if ((v19 & 0x3f8000) == 0x48000) break;
            v18 = v18 + 1;
            if (v17 == v18) {
                return 66;
            }
        }
        v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
        if ((~*(uint32_u *)(v20->f0x28_64 + ((uint64_t)(v19 & 0x7fff) << 2)) & v20->f0x30_32) != 0 || v20->f0x0_64 == 0) {
            return 66;
        }
    }
    if (a3->f0x158_8 == 1) {
        if ((int8_t)a1->f0x70_8 > -1) {
            return 42;
        }
    }
    if (a3->f0x17f_8 == 1) {
        if (__builtin_expect(!!((int8_t)a1->f0x50_8 < 0), 0)) {
            return 98;
        }
    }
    v21 = a3->f0x98_16;
    if (v21 == 0) {
        v22 = (struct s_140bacd30_36 *)a3->f0x1d0_64;
        if (v22 != NULL) {
            v23 = v22->f0x4_32;
            if (v23 == 0) {
                return 43;
            }
            v24 = a1->f0x4c_16;
            v25 = (void *)v22->f0x8_64;
            v26 = (uint64_t)v23 << 1;
            v27 = 0;
            for (;;) {
                v28 = sub_14057af70(*(uint16_u *)(((char *)(v25)) + v27), v24);
                if ((uint8_t)v28 != 0) {
                    v22 = (struct s_140bacd30_36 *)(uint64_t)(uint32_t)v28;
                    break;
                }
                v27 = v27 + 2;
                if (v26 == v27) {
                    return 43;
                }
            }
        }
    } else {
        v29 = sub_14057af70(v21, a1->f0x4c_16);
        if (__builtin_expect(!!((uint8_t)v29 == 0), 1)) {
            return 43;
        }
        v22 = (struct s_140bacd30_36 *)(uint64_t)(uint32_t)v29;
    }
    v30 = a3->f0x1cc_16;
    if (v30 != 0xffff) {
        v31 = sub_144f61a90(a1);
        if (v30 != (uint16_t)v31) {
            return 112;
        }
        v22 = (struct s_140bacd30_36 *)(uint64_t)(uint32_t)v31;
    }
    v32 = a2 == NULL;
    if (!v32) {
        v33 = (struct s_140bacd30_37 *)sub_144e23c00(a2->f0x9c_32);
        if (v33 == NULL) {
            v22 = (struct s_140bacd30_36 *)__clobbered_rcx;
        } else {
            if ((uint8_t)sub_144e23d10(v33->f0x48_32) != 0) {
                v22 = (struct s_140bacd30_36 *)__clobbered_rcx;
                goto L_b62;
            }
            v22 = (struct s_140bacd30_36 *)__clobbered_rcx;
        }
    }
    if (__builtin_expect(!!(a3->f0x1be_8 == 0), 1)) {
        v34 = sub_145090400(a1->f0x58_32);
        if ((uint8_t)v34 != 0) {
            return 111;
        }
        v22 = (struct s_140bacd30_36 *)(uint64_t)(uint32_t)v34;
    }
    if (!v32) {
    L_b62:
        if (a3->f0x161_8 != 0 || a3->f0x162_8 == 1) {
            v35 = (struct s_140bacd30_38 *)sub_144f92180(((uint64_t)v22 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
            if (v35 == NULL || v35->f0x30_8 != 2) {
                v22 = (struct s_140bacd30_36 *)__clobbered_rcx;
            } else {
                v36 = (struct s_140bacd30_39 *)sub_144fc0920(v35->f0x9c_32);
                if (v36 != NULL) {
                    v37 = v36->f0x14_32;
                    v38 = (void *)v36->f0x18_64;
                    if ((uint8_t)sub_140d15470(v37, v38) != 0) {
                        if ((uint8_t)sub_140d153c0(v37, v38, a2) == 0) {
                            if (a3->f0x162_8 != 1) {
                                return 69;
                            }
                            v39 = (struct s_144fe0120_1 *)sub_140113b30(v36->f0x14_32, ((void *)(v36->f0x18_64)));
                            if (v39 == NULL) {
                                return 70;
                            }
                            if ((uint8_t)sub_144fe0120(a2, v39, 1, 0, 1, 1) == 0) {
                                return 70;
                            }
                        }
                    }
                }
                v40 = sub_144dc1de0(v35->f0x9c_32);
                if (__builtin_expect(!!((uint8_t)v40 != 0), 0)) {
                    return 72;
                }
                v22 = (struct s_140bacd30_36 *)(uint64_t)(uint32_t)v40;
            }
        }
        if (a3->f0x164_8 == 1) {
            v41 = (struct s_140bacd30_40 *)sub_144dd7540(a2->f0x9c_32);
            if (v41 == NULL) {
                v22 = (struct s_140bacd30_36 *)__clobbered_rcx;
            } else {
                v42 = (void *)v41->f0x898_64;
                v43 = (v41->f0x10_8 & 0x20) == 0;
                if (__builtin_expect(!!(((v42 == NULL) | v43) != 0), 0)) {
                    v22 = (struct s_140bacd30_36 *)((__clobbered_rcx & 0xffffffffffffff00) | v43);
                } else {
                    v44 = (struct s_140bacd30_36 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
                    if (v44 == NULL) {
                        v22 = NULL;
                    } else {
                        v22 = v44->f0x30_8 == 2 ? v44 : NULL;
                    }
                    if (v22 != v42) {
                        return 133;
                    }
                }
            }
        }
        if (a3->f0x163_8 == 1) {
            v45 = (struct s_140bacd30_41 *)sub_144dd7540(a2->f0x9c_32);
            if (__builtin_expect(!!(v45 == NULL), 0)) {
                v46 = NULL;
            } else {
                v46 = (void *)v45->f0x898_64;
            }
            v22 = (struct s_140bacd30_36 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
            if (((v22 == NULL) | (v46 == NULL)) == 0 && v46 != v22) {
                if (v22->f0x30_8 == 2) {
                    return 71;
                }
            }
        }
    }
    v47 = a3->f0xa8_64;
    if (v47 != 0) {
        if (v47 != ((uint64_t)(sub_144f92180(((uint64_t)v22 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64)))) {
            return 44;
        }
    }
    if (a3->f0x13e_8 == 1) {
        if ((a1->f0x54_8 & 0x10) != 0) {
            return 45;
        }
    }
    if (a3->f0xb0_8 == 1) {
        if ((uint8_t)sub_14530a290(a1) != 0) {
            return 33;
        }
    }
    if (a3->f0x138_8 != 0 || a3->f0x17c_8 == 1) {
        if ((a1->f0x51_8 & 1) != 0) {
            return 14;
        }
    }
    if ((a3->f0x1c4_8 & 0x40) != 0) {
        if ((a1->f0x5b_8 & 1) != 0) {
            return 134;
        }
    }
    if (__builtin_expect(!!(a3->f0x15d_8 == 0 && a3->f0x88_64 != (uint64_t)a1), 1)) {
        v48 = a1->f0x48_32;
        if (v48 != 0) {
            v49 = 0;
            do {
                v50 = *(uint32_u *)(((char *)((void *)a1)) + (v49 << 2) + 40);
                if ((v50 & 0x3f8000) != 0x48000) goto continue_140bad359;
                v51 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
                if ((~*(uint32_u *)(v51->f0x28_64 + ((uint64_t)(v50 & 0x7fff) << 2)) & v51->f0x30_32) != 0 || v51->f0x0_64 == 0) break;
                if ((uint8_t)sub_140005970(a1->f0x70_32) != 0) {
                    return 53;
                }
                break;
            continue_140bad359:
                v49 = v49 + 1;
            } while (v48 != v49);
        }
    }
    v52 = sub_144f618c0(a1, 1);
    v53 = (uint32_t)v52;
    if (__builtin_expect(!!((uint8_t)v52 == 0), 0)) {
        return 8;
    }
    if ((a1->f0x5d_8 & 0x10) != 0) {
        v54 = (struct s_140bacd30_42 *)sub_144f92180((v53 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
        if (v54 == NULL) {
            v53 = __clobbered_rcx;
        } else {
            v55 = (struct s_140bacd30_43 *)sub_144eb0080(v54->f0x9c_32);
            if (v55 == NULL) {
                v53 = __clobbered_rcx;
            } else {
                v56 = v55->f0x24_32;
                v57 = (uint32_t)sub_143bfe460(v55);
                if (__builtin_expect(!!(v56 > v57), 0)) {
                    return 149;
                }
                v53 = (uint32_t)v57;
            }
        }
    }
    if (__builtin_expect(!!(v32 || a3->f0x119_8 == 0), 0)) {
        if (v32) goto L_b112;
    } else {
        sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_c8)));
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, &local_68);
        v58 = v_fsub32x4(*(uint128_t *)local_c8, local_68);
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = rsqrtps(v61);
        v63 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rsqrtps(v66);
        v68 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58), v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67))), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.325f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))), 1)) {
            return 49;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52850(a2->f0x9c_32) != 0), 0)) {
        v53 = __clobbered_rcx;
    } else {
        v70 = sub_1433e6a70(a1);
        if ((uint8_t)v70 != 0) {
            return 1;
        }
        v53 = (uint32_t)v70;
    }
L_b112:
    if ((a1->f0x53_8 & 2) != 0 && a3->f0x13b_8 == 1) {
        v71 = (uint8_t)sub_14530a290(a1);
        if ((v32 | v71) != 0 || a3->f0x13c_8 != 1) {
            v53 = __clobbered_rcx;
        } else {
            v72 = (struct s_140bacd30_44 *)sub_144ef6110(a2->f0x9c_32);
            if (v72 == NULL) {
                v53 = __clobbered_rcx;
            } else {
                v73 = v72->f0x158_32;
                if (v73 == 0) {
                    v53 = __clobbered_rcx;
                } else {
                    v74 = a1->f0x48_32;
                    if (v74 == 0) {
                        v53 = __clobbered_rcx;
                    } else {
                        v75 = 0;
                        for (;;) {
                            v76 = *(uint32_u *)(((char *)((void *)a1)) + (v75 << 2) + 40);
                            if ((v76 & 0x3f8000) == 0x28000) break;
                            v75 = v75 + 1;
                            if (v74 == v75) {
                                v53 = v76;
                                goto L_b136;
                            }
                        }
                        v77 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6b8));
                        v78 = v76 & 0x7fff;
                        if ((~*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2)) & v77->f0x30_32) != 0) {
                            v53 = v78;
                        } else {
                            v79 = (void *)v77->f0x0_64;
                            if (v79 != NULL) {
                                v53 = v78 * v77->f0x8_32;
                                if (__builtin_expect(!!((v71 | (*(uint32_u *)(((char *)(v79)) + v53 + 20) == v73)) == 0), 0)) {
                                    return 16;
                                }
                                goto L_b137;
                            }
                            v53 = v78;
                        }
                    }
                }
            }
        }
    L_b136:
        if (__builtin_expect(!!(v71 == 0), 1)) {
            return 16;
        }
    }
L_b137:
    if (a3->f0x134_8 == 0 && ((a1->f0x53_8 & 8) != 0 || (a1->f0x72_8 & 0xc0) != 0)) {
        v80 = sub_14530a290(a1);
        if ((uint8_t)v80 == 0) {
            return 19;
        }
        v53 = (uint32_t)v80;
    }
    if (__builtin_expect(!!(a3->f0x176_8 == 0), 0)) {
        v81 = (struct s_144f515e0_0 *)sub_144f92180((v53 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
        if (v81 != NULL) {
            v82 = (struct s_140bacd30_47 *)sub_144f515e0(v81);
            if (v82->f0x30_8 == 2) {
                if ((uint8_t)sub_144ff6c80(2, v82->f0x9c_32) != 0) {
                    if ((uint8_t)sub_1441bc5f0(a2, v82) == 0) {
                        return 82;
                    }
                }
            }
        }
    }
    v83 = a3->f0x1c4_32;
    if (((uint8_t)v83 & 1) == 0) {
        v84 = v83;
    } else {
        if ((uint8_t)sub_1452dd820(a1) != 0) {
            return 113;
        }
        v84 = a3->f0x1c4_32;
    }
    if ((v84 & 2) != 0) {
        if ((uint8_t)sub_1452dd820(a1) == 0) {
            return 114;
        }
        v84 = a3->f0x1c4_32;
    }
    if ((v84 & 4) != 0) {
        v85 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
        if (v85 != NULL) {
            v86 = (struct s_140bacd30_48 *)sub_144f02e30(v85, 0);
            if (v86 != NULL) {
                v87 = (struct s_140bacd30_49 *)sub_144f3a220(v86->f0xe80_32);
                if (v87 != NULL) {
                    if (__builtin_expect(!!((~v87->f0xa4_32 & 0x7ffe) != 0), 0)) {
                        v88 = v87->f0xa0_32;
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v88, v88 >> 16) != 0) {
                            sub_1414e48c0(local_c8, v88);
                            v89 = *(uint64_u *)local_c8;
                            sub_145d56ee0(a1, local_c8);
                            if (v89 != *(uint64_u *)local_c8) {
                                return 115;
                            }
                            goto L_b159;
                        }
                    }
                    if ((uint8_t)sub_1452dd820(a1) != 0) {
                        return 115;
                    }
                }
            }
        }
    }
L_b159:
    if ((a3->f0x1c4_8 & 8) != 0) {
        v90 = a1->f0x48_32;
        if (v90 != 0) {
            v91 = 0;
            for (;;) {
                v92 = *(uint32_u *)(((char *)((void *)a1)) + (v91 << 2) + 40);
                if ((v92 & 0x3f8000) == 0x50000) break;
                v91 = v91 + 1;
                if (v90 == v91) goto L_b176;
            }
            v93 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6e0));
            v94 = (void *)v93->f0x28_64;
            v95 = (void *)v93->f0x0_64;
            v96 = v93->f0x30_32;
            if (((v95 == NULL) | ((~*(uint32_u *)(((char *)(v94)) + ((uint64_t)(v92 & 0x7fff) << 2)) & v96) != 0)) == 0) {
                v97 = a1->f0x48_32;
                if (v97 != 0) {
                    v98 = 0;
                    for (;;) {
                        v99 = *(uint32_u *)(((char *)((void *)a1)) + (v98 << 2) + 40);
                        if ((v99 & 0x3f8000) == 0x50000) break;
                        v98 = v98 + 1;
                        if (v97 == v98) goto L_b176;
                    }
                    v100 = v99 & 0x7fff;
                    if (__builtin_expect(!!((~*(uint32_u *)(((char *)(v94)) + ((uint64_t)v100 << 2)) & v96) == 0), 1)) {
                        v101 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
                        v102 = ((uint64_t)(sub_14513c970(v101->f0x0_32, ((void *)(v101->f0x8_64)), *(uint64_u *)(((char *)(v95)) + v100 * v93->f0x8_32))));
                        if (v102 != 0) {
                            if (*(uint8_t *)(v102 + 99) != 0) {
                                return 119;
                            }
                            if (__builtin_expect(!!(*(uint8_t *)(v102 + 97) != 0), 1)) {
                                return 119;
                            }
                        }
                    }
                }
            }
        }
    }
L_b176:
    if (v32) {
        return 0;
    }
    v103 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72540(v103) == 0) {
        return 0;
    }
    v104 = (struct s_140bacd30_52 *)sub_144f3aef0(v103);
    if (v104 == NULL) {
        return 0;
    }
    v105 = (void *)v104->f0xa50_64;
    if (v105 != NULL) {
        v106 = ((uint64_t)(sub_1408fc670(v105, 3)));
        if (v106 != 0) {
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a8, local_c8);
            local_b8 = *(uint128_t *)(v106 + 112);
            sub_144dc3790(&local_b8, &local_78);
            sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(&local_88)));
            v107 = local_78;
            v108 = v_fsub32x4(v107, *(uint128_u *)local_c8);
            v109 = v_fsub32x4(v107, local_88);
            v110 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
            v111 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
            v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v113 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                return 137;
            }
        }
    }
    return 0;
}

int8_t sub_140bad9b0(void)
{
    return *(uint32_u *)&g_14875e8f8 > 2000;
}

int32_t sub_140bad9c0(struct s_140bad9c0_0 *a1, uint32_t a2, struct s_140bad9c0_2 *a3, void *a4, uint64_t a5)
{
    struct s_140bad9c0_32 *v1;
    uint32_t v2, v3, v5, v8, v14, v20, v24, v28, v29, v34, v35, v37, v38, v39;
    struct s_140bad9c0_33 *v4;
    struct s_140bad9c0_34 *v6;
    uint64_t v7, v10, v13, v18, v26, v27;
    bool v9, v21, v22, v32;
    uint8_t v11;
    float v12;
    struct s_140bad9c0_39 *v15;
    struct s_140bad9c0_40 *v16;
    int32_t v17;
    uint16_t v19;
    struct s_140bad9c0_35 *v23;
    void *v25;
    struct s_140bad9c0_42 *v30;
    struct s_140bad9c0_43 *v31;
    uint128_t v33, v36;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_140bad9c0_32 *)a5;
    local_88 = (uint64_t)a4;
    if (__builtin_expect(!!(v1->f0x1c2_8 == 1), 1)) {
        v2 = (uint32_t)sub_140baec80(a1);
    } else {
        v2 = a2;
    }
    if (__builtin_expect(!!((uint16_t)v2 == 0), 0)) {
        v3 = v1->f0x1c2_8 != 0 ? (uint32_t)138 : 103;
    } else {
        v4 = ((struct s_1407a4c20_32 *)(*(ptr_u *)&g_14ab83d78));
        v5 = v4->f0xc_32;
        v6 = (struct s_140bad9c0_34 *)sub_144f1ba00(v5, ((void *)(v4->f0x10_64)), (uint16_t)v2);
        if (!(v6 == NULL)) {
            if (__builtin_expect(!!((uint16_t)v2 == v1->f0xa0_16), 0)) {
                return 54;
            }
            if (__builtin_expect(!!(v1->f0x1c8_32 != 0), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xa8d9022d, v2)   == 0) {
                    v7 = __clobbered_rcx;
                } else {
                    v8 = v6->f0xd8_32;
                    if ((*(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(v8 >> 5) << 2) + 456) >> (v8 & 0x1f)) & 1) {
                        return 141;
                    }
                    v7 = v8;
                }
            } else {
                v7 = v5;
            }
            if (__builtin_expect(!!((v1->f0x1c4_8 & 0x40) != 0), 0)) {
                if ((v6->f0x2a_8 & 4) != 0) {
                    return 134;
                }
            }
            if (__builtin_expect(!!(v1->f0x175_8 == 1), 1)) {
                if ((v6->f0x3c_8 & 8) == 0) {
                    return 80;
                }
            }
            if (v1->f0x181_8 == 1 && (v6->f0x37_8 & 0x40) != 0) {
                v3 = 101;
            } else {
                v9 = a1 == NULL;
                if (__builtin_expect(!!(!v9 && v1->f0x183_8 == 0), 1)) {
                    if ((uint8_t)sub_140bae2c0(a1, (uint16_t)v2) != 0) {
                        return 140;
                    }
                    v7 = __clobbered_rcx;
                }
                if (!v9 && v1->f0x184_8 == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_140bae580(a1, (uint16_t)v2) != 0), 0)) {
                        return 12;
                    }
                    v7 = __clobbered_rcx;
                }
                if (__builtin_expect(!!(!v9 && v1->f0x185_8 == 0), 0)) {
                    if ((uint8_t)sub_140bae8d0(a1, (uint16_t)v2, 1) != 0) {
                        return 130;
                    }
                    v7 = __clobbered_rcx;
                }
                if (__builtin_expect(!!(v1->f0x1a4_8 == 1), 0)) {
                    v10 = sub_140e3aac0(v2);
                    if ((uint8_t)v10 == 0) {
                        return 54;
                    }
                    v7 = (uint32_t)v10;
                }
                if (__builtin_expect(!!(v9), 0)) {
                    if (__builtin_expect(!!(v1->f0x1ac_f32 > 0.0f), 0)) {
                        return 10;
                    }
                    v11 = local_88 != 0;
                } else {
                    if (v1->f0x112_8 == 1) {
                        if (v1->f0x116_8 != 1) goto L_b21;
                    if (__builtin_expect(!!(v1->f0x112_8 == 1), 0)) {
                            v7 = __clobbered_rcx;
                            goto L_b21;
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)sub_145488a10(((struct s_14007c4d0_32 *)(&g_14ab5cdd0)), a1, (uint16_t)v2) == 0), 0)) {
                        return 9;
                    }
                    v7 = __clobbered_rcx;
                L_b21:
                    if (v1->f0x1ac_f32 > 0.0f) {
                        v12 = as_f32((uint32_t)sub_14135a9e0(a1, (uint16_t)v2));
                    if (__builtin_expect(!!(v1->f0x1ac_f32 > 0.0f), 1)) {
                            return 10;
                        }
                        v7 = __clobbered_rcx;
                    }
                    v13 = local_88;
                    v11 = v13 != 0;
                    if (v13 != 0 && v1->f0x174_8 != 0) {
                        sub_140baee20(((struct s_14012ea30_0 *)(local_78)), ((struct s_1400016d0_33 *)(local_88)), a1);
                        if ((uint8_t)sub_145488a10(((struct s_14007c4d0_32 *)(local_68)), a1, (uint16_t)v2) == 0) {
                            return 78;
                        }
                        v7 = __clobbered_rcx;
                        v11 = 1;
                    }
                }
                v14 = v6->f0x28_32;
                if (__builtin_expect(!!((v14 >> 19) & 1), 0)) {
                    v15 = (struct s_140bad9c0_39 *)sub_144f92180((v7 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
                if (__builtin_expect(!!((v14 >> 19) & 1), 0)) {
                        v16 = (struct s_140bad9c0_40 *)sub_144eb0080(v15->f0x9c_32);
                    if (__builtin_expect(!!(v15 != NULL), 0)) {
                            v17 = v16->f0x24_32;
                            local_7c = v17;
                            if (v17 >= 2) {
                                v18 = sub_143bfe460(v16);
                            if (__builtin_expect(!!(v17 >= 2), 0)) {
                                    return 149;
                                }
                            }
                        }
                    }
                }
                if (__builtin_expect(!!(a3 != NULL), 0)) {
                    if (v1->f0x13a_8 != 1 || ((uint32_t)v6->f0x38_16 & 0x75c) == 0) {
                        if (__builtin_expect(!!((v14 >> 14) & 1), 0)) {
                    if (__builtin_expect(!!(v1->f0x13a_8 != 1 || ((uint32_t)v6->f0x38_16 & 0x75c) == 0), 0)) {
                                return 85;
                            }
                        }
                        if ((int16_t)v14 < 0 && (a3->f0x294_8 & 4) == 0) {
                            return 86;
                        }
                    }
                    if (((uint8_t)v14 & 1) != 0) {
                        if (a3->f0x264_32 == 0xf6a70676) {
                            return 3;
                        }
                    }
                    if (((uint8_t)v14 & 0x40) != 0 && a3->f0x264_32 != 0xf6a70676) {
                        return 131;
                    }
                }
                v19 = v1->f0x98_16;
                if (v19 != 0) {
                    v20 = v4->f0xc_32;
                    v21 = v20 <= v19;
                    v22 = v20 + v4->f0x9c_32 > v19;
                    if (__builtin_expect(!!(v19 != (uint16_t)v2 && (v21 & v22) == 0), 1)) {
                        return 43;
                    }
                } else {
                    v23 = (struct s_140bad9c0_35 *)v1->f0x1d0_64;
                    if (v23 != NULL) {
                        v24 = v23->f0x4_32;
                    if (__builtin_expect(!!(v23 != NULL), 0)) {
                            return 43;
                        }
                        v25 = (void *)v23->f0x8_64;
                        v26 = (uint64_t)v24 << 1;
                        v27 = 0;
                        for (;;) {
                            if ((uint8_t)sub_14057af70(*(uint16_u *)(((char *)(v25)) + v27), (uint16_t)v2) != 0) break;
                            v27 = v27 + 2;
                            if (v26 == v27) {
                                return 43;
                            }
                        }
                    }
                }
                v28 = v1->f0x78_32;
                if (__builtin_expect(!!(v28 != 0), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, v28)   == 0) {
                        return 21;
                    }
                } else if ((uint8_t)sub_140bae7c0(v6) == 0) {
                    return 136;
                }
                v29 = v6->f0x28_32;
                if (__builtin_expect(!!(!v9 && (v29 & 0x2000) != 0), 0)) {
                    if ((a1->f0x73_8 & 4) != 0) {
                        return 6;
                    }
                }
                if (__builtin_expect(!!((v29 >> 11) & 1), 1)) {
                    if (v11 != 0) {
                if (__builtin_expect(!!((v29 >> 11) & 1), 0)) {
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                                return 7;
                            }
                        }
                    }
                    if (v1->f0x15c_8 != 0) {
                        return 7;
                    }
                }
                if (((v11 ^ 1) | !((v29 >> 9) & 1)) == 0) {
                    v30 = (struct s_140bad9c0_42 *)sub_144da6540(*(uint32_u *)(local_88 + 156));
                    if (v30 != NULL) {
                        v31 = (struct s_140bad9c0_43 *)v30->f0x1078_64;
                        if (v31 != NULL) {
                            if (v31->f0x1bc_32 != 0) {
                                return 61;
                            }
                        }
                    }
                }
                v32 = v11 == 0;
                if (!v32) {
                    if ((uint8_t)sub_144e52850(*(uint32_u *)(local_88 + 156)) != 0) goto L_140badc5b;
                }
                if (!v9 && v1->f0x114_8 == 0) {
                    if ((uint8_t)sub_140bae3a0(((struct s_1400016d0_33 *)(local_88)), a1, (uint16_t)v2) == 0) {
                        return 79;
                    }
                }
            L_140badc5b:
                v33 = *(uint128_t *)(((char *)((void *)v1)) + 32);
                v34 = v1->f0x30_32;
                v35 = v1->f0x34_32;
                if (((v35 == 0) & (v34 == 0) & (v33 == 0)) != 1 || v1->f0x38_32 != 0) {
                    if ((~v6->f0x28_32 & (uint32_t)v33) != 0 || (~v6->f0x2c_32 & (uint32_t)(v33 >> 32)) != 0 || (~v6->f0x30_32 & (uint32_t)(v33 >> 64)) != 0) {
                        return 13;
                    }
                    if ((~v6->f0x34_32 & (uint32_t)(v33 >> 96)) != 0) {
                        return 13;
                    }
                    if ((~v6->f0x38_32 & v34) != 0 || (~v6->f0x3c_32 & v35) != 0 || (~v6->f0x40_32 & v1->f0x38_32) != 0) {
                        return 13;
                    }
                }
                v36 = *(uint128_u *)(((char *)((void *)v1)) + 60);
                v37 = v1->f0x4c_32;
                v38 = v1->f0x50_32;
                v39 = v1->f0x54_32;
                if (v36 == 0) {
                    if ((v37 | v38) == 0 && v39 == 0) goto L_b56;
                }
                if ((v6->f0x28_32 & (uint32_t)v36) != 0 || (v6->f0x2c_32 & (uint32_t)(v36 >> 32)) != 0 || (v6->f0x30_32 & (uint32_t)(v36 >> 64)) != 0) {
                    return 77;
                }
                if ((v6->f0x34_32 & (uint32_t)(v36 >> 96)) != 0 || (v6->f0x38_32 & v37) != 0 || (v6->f0x3c_32 & v38) != 0) {
                    return 77;
                }
                if ((v6->f0x40_32 & v39) != 0) {
                    return 77;
                }
            L_b56:
                if (v1->f0x17e_8 == 1) {
                    if ((a1->f0x54_8 & 0x40) == 0) {
                        return 92;
                    }
                }
                if (v1->f0x15b_8 == 1) {
                    if ((uint8_t)sub_144e66bb0(v2) != 0) {
                        return 57;
                    }
                }
                if (v1->f0x170_8 == 1) {
                    if ((uint8_t)sub_140bae270(v6) != 0) {
                        return 74;
                    }
                }
                if (v1->f0x13d_8 == 1 && (v6->f0x28_8 & 4) != 0) {
                    v3 = 29;
                } else if (v1->f0x13e_8 == 1 && (v6->f0x34_8 & 0x40) != 0) {
                    v3 = 45;
                } else {
                    if (!v32 && (v6->f0x28_8 & 2) != 0) {
                        if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(local_88)), 0x259430c8) != 0) {
                            return 97;
                        }
                    }
                    v3 = 0;
                }
            }
        } else {
            v3 = 2;
        }
    }
    return v3;
}

int32_t sub_140bae270(void *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 0x944632dd);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x80c2fd66)   != 0) {
            return v2;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x6b356e40)   != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_140bae2c0(struct s_140bae2c0_0 *a1, uint16_t a2)
{
    uint32_t v1;
    struct s_140bae2c0_32 *v2;
    struct s_140bae2c0_33 *v3;
    uint128_t v4, v5, v6;
    uint64_t v7;
    struct s_14063a740_0 *v8;
    uint8_t local_68[48];

    v1 = a1->f0x58_32;
    if ((v1 >> 28) & 1) {
        return 0;
    }
    v2 = (struct s_140bae2c0_32 *)sub_144f1b9b0(a2);
    if (v2 != NULL && (v2->f0x2c_8 & 4) != 0) {
        return 0;
    }
    v3 = (struct s_140bae2c0_33 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (v3 == NULL || !(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    if (__builtin_expect(!!(!((v1 >> 29) & 1)), 1)) {
        v4 = u128(0x3f8000003f800000, 0x0);
        v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)v3)) + 96)), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(*(float_u *)&g_14928dbf8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            return 0;
        }
        return 1;
    }
    v7 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144de6230)(v3->f0x9c_32, 28)));
    v8 = (struct s_14063a740_0 *)sub_144e258f0(v3);
    if (v7 != 0) {
        v4 = u128(0x3f8000003f800000, 0x0);
    } else if (v8 == NULL) {
        v4 = u128(0x3f8000003f800000, 0x0);
    } else {
        sub_14063a740(v8, local_68);
        v4 = *(uint128_t *)&local_68[32];
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)v3)) + 96)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (*(float_u *)&g_14928dbf8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}

int8_t sub_140bae3a0(struct s_140bae3a0_0 *a1, struct s_140bae3a0_1 *a2, uint64_t a3)
{
    bool v1, v12;
    uint32_t v2;
    uint64_t v3, v8, v15;
    uint128_t v4, v5, v6, v7, v14;
    struct s_140bae3a0_32 *v9;
    uint8_t v10;
    float v11, v13;
    uint32_t local_28;
    uint64_t local_20;

    v1 = a1 == NULL;
    if (!v1) {
        v2 = a1->f0xa0_32;
        v3 = sub_144d9d7a0((uint16_t)v2, v2 >> 16);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    if (a2 != NULL) {
        v3 = sub_1452dd7f0(a2);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
        if (__builtin_expect(!!((a2->f0x52_8 & 0x10) != 0), 0)) {
            v4 = *(uint32_u *)&g_14928dc28;
            v5 = *(uint32_u *)&g_14928dc24;
            v6 = *(uint32_u *)&g_14928dc20;
            v7 = *(uint32_u *)&g_14928dc1c;
            local_28 = *(uint32_u *)&g_14928dc2c;
            v8 = sub_140bae4f0(v7, v6, v5, v4, local_28);
            return (uint8_t)v8 ^ 1;
        }
    }
    v9 = (struct s_140bae3a0_32 *)sub_144f1b9b0((uint16_t)a3);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = (v9->f0x2a_8 & 0x10) >> 4;
    }
    if (v1) {
        v7 = *(uint32_u *)(g_14928dc14 + ((uint64_t)v10 << 2));
    } else {
        sub_144e523e0(&local_20, a1->f0xf8_16);
        v11 = *(float_u *)&g_14928dc18;
        v12 = v10 == 0;
        if (v10 != 0) {
            v13 = v11;
        } else {
            v13 = *(float_u *)g_14928dc14;
        }
        if (v12) {
            v14 = (uint128_t)as_u32(v11);
        } else {
            v14 = *(uint32_u *)&g_14928dc1c;
        }
        v15 = local_20;
        v7 = insert128(v14, as_u32(f32_fma((float)(int32_t)(((uint32_t)(v15 >> 32) + (uint32_t)v15 * 0x5cfaa7) & 0x7fffff), (as_f32((uint32_t)v14) - v13) * 1.1920929e-7f, v13)), 0, 32);
    }
    local_28 = 0x3f000000;
    v6 = 0x3e4ccccd;
    v5 = 0x3dcccccd;
    v4 = 0x3dcccccd;
    v8 = sub_140bae4f0(v7, v6, v5, v4, local_28);
    return (uint8_t)v8 ^ 1;
}

uint64_t sub_140bae4f0(float a1, float a2, float a3, float a4, uint32_t a5)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 > 0.0f && *(float_u *)&g_14ab46204 > a1), 0)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a2 > 0.0f) {
        if (__builtin_expect(!!(*(float_u *)&g_14ab46208 > a2), 0)) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (__builtin_expect(!!(!(a3 > 0.0f) || !(*(float_u *)&g_149aacaf0 > a3)), 1)) {
        if (a4 > 0.0f) {
            if (__builtin_expect(!!(*(float_u *)&g_14ab46354 > a4), 0)) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        v2 = (uint32_t)(v_fcmp_olt32x4(0, (uint128_t)v1) & v_fcmp_olt32x4((uint128_t)v1, (uint128_t)*(uint32_u *)&g_14ab46214));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_140bae580(struct s_140bae580_0 *a1, uint16_t a2)
{
    uint64_t rbx;
    struct s_140bae580_32 *v1;
    uint8_t v2, v10;
    struct s_140bae580_33 *v3;
    struct s_140bae580_34 *v4;
    struct s_140bae580_36 *v5, *v6, *v8;
    uint64_t v7, v9, v13, v15;
    struct s_140bae580_37 *v11, *v12, *v14;
    uint8_t local_38[9];

    v1 = (struct s_140bae580_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (v1 == NULL) {
        rbx = 0;
        return rbx;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_14875dcb0))) != 0 || (int8_t)a1->f0x51_8 < 0), 0)) {
        rbx = 0;
        return rbx;
    }
    v2 = v1->f0x30_8;
    if (v2 == 4) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((v1->f0xb4_32 & 0x3e) == 6) {
            return rbx;
        }
    }
    v3 = (struct s_140bae580_33 *)sub_144f1b9b0(a2);
    if (v3 != NULL && (v3->f0x2b_8 & 0x20) != 0) {
        rbx = 0;
        return rbx;
    }
    if (v2 != 2) {
        v4 = (struct s_140bae580_34 *)sub_144e258f0(v1);
        if (v4 != NULL) {
            if ((uint8_t)sub_144e34620(((struct s_140007c20_0 *)(v4->f0x170_64))) != 0) {
                if ((*(uint8_t *)(sub_144e258f0(v1) + 443) & 0x20) != 0) {
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    if ((a1->f0x5c_8 & 8) == 0) {
                        return rbx;
                    }
                    if ((uint8_t)sub_14500d7f0(v1->f0x9c_32) != 0) {
                        return rbx;
                    }
                }
            }
        }
    } else if ((uint8_t)sub_144dd0a60(v1->f0x9c_32) != 0) {
        rbx = 0;
        return rbx;
    }
    sub_141a9b770(((struct s_140337170_32 *)(local_38)), ((struct s_14005a140_33 *)(&g_14ab4e8d0)), 1);
    v5 = ((struct s_140bae580_36 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v5 != NULL) {
        v6 = NULL;
        do {
            v7 = v5->f0x20_64;
            if (v7 < (uint64_t)v1 || (v7 <= (uint64_t)v1 && (int32_t)v5->f0x28_32 <= -2)) {
                v5 = (struct s_140bae580_36 *)(v5->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v6 = v5;
                v5 = (struct s_140bae580_36 *)v5->f0x10_64;
            }
        } while (v5 != NULL);
        if (v6 == NULL) {
            v8 = NULL;
        } else {
            v9 = v6->f0x20_64;
            if ((uint64_t)v1 < v9) {
                v8 = NULL;
            } else {
                v8 = (struct s_140bae580_36 *)((uint64_t)v1 > v9 ? (uint64_t)v6 : ((int32_t)v6->f0x28_32 < 0 ? (uint64_t)v6 : 0));
            }
        }
    } else {
        v8 = NULL;
    }
    if (*(uint8_t *)&local_38[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_38)));
    }
    if (v8 != NULL) {
        v10 = v8->f0x2e9_8;
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((((v10 >> 6) | v10) & 1) != 0) {
            return rbx;
        }
    }
    sub_141a9b770(((struct s_140337170_32 *)(local_38)), ((struct s_14005a140_33 *)(&g_14ab4e8d0)), 1);
    v11 = ((struct s_140bae580_37 *)(*(ptr_u *)&g_14ab4e8f8));
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = NULL;
        do {
            v13 = v11->f0x20_64;
            if (__builtin_expect(!!(v13 < (uint64_t)v1 || (v13 <= (uint64_t)v1 && (int32_t)v11->f0x28_32 <= -2)), 1)) {
                v11 = (struct s_140bae580_37 *)(v11->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v12 = v11;
                v11 = (struct s_140bae580_37 *)v11->f0x10_64;
            }
        } while (v11 != NULL);
        if (v12 == NULL) {
            v14 = NULL;
        } else {
            v15 = v12->f0x20_64;
            if ((uint64_t)v1 < v15) {
                v14 = NULL;
            } else {
                v14 = (struct s_140bae580_37 *)((uint64_t)v1 > v15 ? (uint64_t)v12 : ((int32_t)v12->f0x28_32 < 0 ? (uint64_t)v12 : 0));
            }
        }
    } else {
        v14 = NULL;
    }
    if (*(uint8_t *)&local_38[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_38)));
    }
    if (v14 != NULL) {
        if (v14->f0x238_32 != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
    }
    rbx = 0;
    return rbx;
}

int8_t sub_140bae7c0(void *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x13a07a5b)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xc9362768)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x81e24e66)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x15671697)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x5fb5faf3)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x5a6bcdb0)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x9992d98f)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xbf99a174)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xaf4cfc98)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xb89c3d03)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x95d1f172)   == 0) {
                    v2 = VCALL(a1, 1)(a1, 0x97fe9b48);
                    if ((uint8_t)v2 == 0) {
                        return 1;
                    }
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_140bae8d0(struct s_140bae8d0_0 *a1, uint16_t a2, uint64_t a3)
{
    uint8_t v1, v6, v44;
    struct s_140bae8d0_32 *v2;
    int32_t v3, v10, v16, v17, v18, v29, v32, v33, v45;
    struct s_140bae8d0_33 *v4;
    bool v5;
    struct s_144e409c0_0 *v7;
    uint128_t v8, v11, v14, v15, v19, v20, v21, v22, v24, v25, v26, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v46, v47, v48, v49, v50, v51;
    float v9, v43;
    void *v12;
    struct s_140bae8d0_34 *v13;
    uint64_t v23, v30;
    struct s_140bae8d0_35 *v27;
    struct s_140bae8d0_37 *v28;
    struct s_140bae8d0_36 *v31;
    uint128_t local_88;

    v1 = a3;
    v2 = (struct s_140bae8d0_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x58_32;
    if ((v3 >> 14) & 1) {
        return 0;
    }
    v4 = (struct s_140bae8d0_33 *)sub_144f1b9b0(a2);
    v5 = v4 == NULL;
    if (!v5 && (v4->f0x2b_8 & 0x40) != 0) {
        return 0;
    }
    v6 = v2->f0x30_8;
    if (v6 != 4) {
        if (!((v3 >> 30) & 1) && ((uint32_t)28 >> ((uint32_t)v6 & 0x1f)) & 1) {
            v7 = (struct s_144e409c0_0 *)sub_1450bb780(v2->f0x9c_32);
            if (v7 != NULL) {
                sub_144e409c0(v7, &local_88);
                v8 = local_88;
                v9 = *(float_u *)&g_14928dc0c;
                v10 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                v11 = v_fmul32x4(v8, v8);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v9 * v9) {
                    return v10;
                }
            }
        }
    } else {
        if ((uint8_t)a3 == 0) {
            return 0;
        }
        v12 = (void *)sub_144e3bfa0(v2);
        v13 = (struct s_140bae8d0_34 *)sub_144e8f430(v12, *(uint32_u *)&g_14925497c);
        if (v13 == NULL) {
            return 0;
        }
        v14 = v13->f0x2c_64;
        v15 = v13->f0x34_32;
        v16 = v13->f0xc_32;
        v17 = v13->f0x18_32;
        v18 = v2->f0x9c_32;
        v19 = v_shuffle32x4(v_shuffle32x4(v14, v15, 0, 1, 4, 3), v14, 0, 1, 2, 4);
        v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v19));
        v22 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v24 = ((uint128_t)v23 << 64) | v23;
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v22);
        v27 = (struct s_140bae8d0_35 *)sub_1450d94f0(v18);
        if (v27 == NULL) {
            v28 = (struct s_140bae8d0_37 *)sub_144de6230(v18);
        } else {
            v29 = v27->f0x50_32;
            v1 = 1;
            v30 = (uint64_t)v29 & 0x1ffff;
            if (v30 == 0x1ffff) {
                v28 = NULL;
                goto L_b23;
            }
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
            if (v31 == NULL) {
                v28 = NULL;
                goto L_b23;
            }
            v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
            if (((v32 >> 17) & 0x3ff) != v29 >> 22 || (v33 = v31->f0x30_32, (v32 & v33) != v33)) {
                v28 = NULL;
                goto L_b23;
            }
            v28 = (struct s_140bae8d0_37 *)((uint32_t)v30 * v31->f0x8_32 + v31->f0x0_64);
        }
        if (v28 == NULL) {
            v1 = 1;
            v28 = NULL;
        } else {
            v34 = *(uint128_t *)(((char *)((void *)v28)) + 112);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_fadd32x4(v26, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v35, v35, 1, 3)), 0x4200000042000000, v_fneg32x4(v34)));
            v37 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)(((char *)((void *)v28)) + 64)), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)(((char *)((void *)v28)) + 80)), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)(((char *)((void *)v28)) + 96)), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
            v1 = 0;
        }
    L_b23:
        v42 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v19), v15, 0, 1, 4, 3), v24, 0, 1, 2, 4);
        if (v5) {
            v43 = *(float_u *)&g_14928dbfc;
            v44 = 0;
        } else {
            v45 = (v4->f0x38_32 & 0x20) >> 5;
            v43 = *(float_u *)(v45 != 0 ? (uint64_t)&g_14928dc00 : (uint64_t)&g_14928dbfc);
            v44 = v45;
        }
        v10 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v47 = v_fadd32x4(v26, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v46, v46, 1, 3)), 0x4200000042000000, v_fneg32x4(v42)));
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > v43 * v43) {
            return v10;
        }
        v50 = atan2f(v2->f0x44_32, v2->f0x54_32);
        if (v1 == 0) {
            v50 = insert128(v50, as_u32(as_f32((uint32_t)v50) - as_f32((uint32_t)as_u128(atan2f(v28->f0x44_32, v28->f0x54_32)))), 0, 32);
        }
        v51 = atan2f(v16, v17);
        if (as_f32((uint32_t)(insert128(v50, as_u32(as_f32((uint32_t)v50) - as_f32((uint32_t)v51)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 57.295776f > *(float_u *)(g_14928dc04 + ((uint64_t)v44 << 2))) {
            return v10;
        }
    }
    return 0;
}

uint64_t sub_140baec80(struct s_140baec80_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v10;
    uint64_t v2, v9;
    struct s_140baec80_33 *v4;
    void *v6;
    struct s_140baec80_32 *v11;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v1 = a1->f0x48_32;
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 40);
                if ((v3 & 0x3f8000) != 0x78000) goto continue_140baecab;
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f708));
                v5 = v3 & 0x7fff;
                v6 = (void *)v4->f0x0_64;
                if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
                v7 = *(uint32_u *)(((char *)(v6)) + v5 * v4->f0x8_32);
                if (v7 == 0) break;
                return sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), v7, 0);
            continue_140baecab:
                v2 = v2 + 1;
            } while (v1 != v2);
        }
        v8 = a1->f0x48_32;
        if (v8 == 0) {
            return ((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140baed70(a1->f0x4c_16);
        }
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(((char *)((void *)a1)) + (v9 << 2) + 40);
            if ((v10 & 0x3f8000) == 0x110000) break;
            v9 = v9 + 1;
            if (__builtin_expect(!!(v8 == v9), 1)) {
                return ((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140baed70(a1->f0x4c_16);
            }
        }
        v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f7a0));
        if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x7fff) << 2)) & v11->f0x30_32) == 0 && v11->f0x0_64 != 0) {
            return a1->f0x4c_16;
        }
        return ((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140baed70(a1->f0x4c_16);
    }
    return 0;
}

uint64_t class_146400e18::sub_140baed70(uint16_t a2)
{
    struct s_140baed70_32 *v1;
    uint32_t local_14;

    this->sub_140baedc0(&local_14, a2);
    v1 = (struct s_140baed70_32 *)this->sub_140bb9310(local_14);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1403d5620(((struct s_1403d5620_0 *)(this)), v1->f0x8_32, 0);
}

void class_146400e18::sub_140baedc0(void *a2, uint16_t a3)
{
    struct s_140baedc0_32 *v1, *v4;
    uint32_t v2, v3;

    v1 = (struct s_140baedc0_32 *)sub_14439d350(this->f0xc_32, ((void *)(this->f0x10_64)), a3);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa8d9022d)   == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = v1->f0x134_32;
    if (v3 != 0) {
        v4 = (struct s_140baedc0_32 *)this->sub_140bb9310(v3);
        if (v4 != NULL) {
            v2 = v4->f0x8_32;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v4 = v1;
    v2 = v4->f0x8_32;
    *(uint32_u *)a2 = v2;
    return;
}

void sub_140baee20(struct s_1451acd40_0 *a1, struct s_140baeff0_1 *a2, void *a3)
{
    float v1;
    int32_t v2;

    sub_140baeff0(a1, a2, a3);
    v1 = (float)(int32_t)sub_1403639b0();
    v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_14135a9e0(a3, 0)) * 59999.996f / v1);
    sub_1451acfb0(a1, (uint32_t)v2); return;
}

void sub_140baee70(void *a1, void *a2, struct s_140baee70_2 *a3, struct s_140baee70_3 *a4)
{
    void *v1, *v12;
    uint8_t v2, v5;
    uint128_t v3, v11;
    struct s_140baee70_32 *v4;
    struct s_140baee70_33 *v6;
    uint32_t v7, v9, v10, v13;
    struct s_140baee70_34 *v8;
    struct s_140baee70_35 *v14;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a4->f0x128_64;
    v2 = a4->f0x130_32 == 0;
    if (__builtin_expect(!!((v2 & (v1 != NULL)) == 1), 0)) {
        VCALL(v1, 13)(v1, &local_48, local_58);
        v3 = local_48;
    } else {
        v4 = (struct s_140baee70_32 *)a4->f0x120_64;
        v5 = (v4 != NULL) & v2;
        if (__builtin_expect(!!(v5 != 1), 1)) {
            local_38 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_38, &local_48);
            *(uint128_t *)a1 = local_48;
            if (a2 == NULL) {
                return;
            }
            v6 = (struct s_140baee70_33 *)sub_144da10f0(a3->f0x9c_32);
            if (v6 == NULL) goto L_b8;
            if (__builtin_expect(!!(a4->f0x15e_8 == 1), 0)) {
                v7 = *(uint32_u *)(v6->f0x580_64 + 164);
                *(uint32_u *)a2 = v7;
                goto L_b8;
            }
            v8 = (struct s_140baee70_34 *)v6->f0x580_64;
            if (a4->f0x15f_8 != 0) {
                v9 = v8->f0xa8_32;
                *(uint32_u *)a2 = v9;
                goto L_b8;
            }
            v10 = v8->f0xa0_32;
            *(uint32_u *)a2 = v10;
            goto L_b8;
        }
        if (v1 == NULL) {
            v11 = v4->f0x88_32;
            *(uint128_t *)local_58 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v12 = (void *)v4->f0x18_64;
            if (v12 == NULL) {
                local_68 = 0;
            } else {
                VCALL(v12, 4)(v12, &local_68, v5);
            }
            v3 = local_68;
        } else {
            VCALL(v1, 13)(v1, &local_48, local_58);
            v3 = local_48;
        }
    }
    *(uint128_t *)a1 = v3;
    if (a2 == NULL) {
        return;
    }
    v13 = *(uint32_u *)local_58;
    *(uint32_u *)a2 = v13;
L_b8:
    v14 = (struct s_140baee70_35 *)sub_145238d70(a3->f0x9c_32);
    if (__builtin_expect(!!(v14 == NULL || v14->f0x58_32 == -1 || v14->f0x5c_32 == 0xffff || (v14->f0x74_8 & 8) == 0), 1)) {
        return;
    }
    *(uint32_u *)a2 = 0x40a00000;
    return;
}

int32_t sub_140baeff0(struct s_1451acd40_0 *a1, struct s_140baeff0_1 *a2, void *a3)
{
    uint128_t v1, v4, v5, v6;
    struct s_140baeff0_32 *v2;
    float v3, v7, v8, v9;
    bool v10;
    int32_t v11;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[83];

    v1 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a954e40)), a2, local_a8, 2, 0);
    if (__builtin_expect(!!(1.1920929e-7f >= as_f32((uint32_t)v1)), 0)) {
        v2 = (struct s_140baeff0_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v2 != NULL && v2->f0x28d8_64 != 0) {
            *(uint32_u *)&local_a8[16] = 4;
            *(uint32_u *)&local_a8[36] = 4;
            *(uint32_u *)&local_a8[56] = 4;
            *(uint32_u *)&local_a8[76] = 4;
            *(uint128_t *)local_a8 = 0;
            *(uint128_u *)&local_a8[20] = 0;
            *(uint128_u *)&local_a8[40] = 0;
            *(uint128_u *)&local_a8[60] = 0;
            *(uint16_u *)&local_a8[80] = 0;
            *(uint8_t *)&local_a8[82] = 1;
            sub_140030310(a2, ((struct s_14002ff10_1 *)(local_a8)));
            v1 = *(uint32_u *)&local_a8[20];
        }
        v3 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) <= 1.1920929e-7f), 0, 32), v1, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    } else {
        v3 = as_f32((uint32_t)v1);
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, local_a8);
    sub_144f92060(((uint64_t)(a3)), ((struct s_1401a1ca0_37 *)(&local_b8)));
    v4 = v_fsub32x4(local_b8, *(uint128_u *)local_a8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7;
    v10 = 1.1754944e-38f <= v7;
    sub_1451acce0(a1);
    sub_140e4fdb0(a1);
    v11 = f32_to_i32_trunc(as_f32((uint32_t)-(int32_t)v10 & as_u32(v9)) * 81000.0f / (v3 * (float)(int32_t)sub_1403639b0()));
    return sub_1451acfb0(a1, (uint32_t)v11);
}

uint64_t class_146400d50::sub_140baf1b0()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v2, v7;
    uint64_t v3, v4, v5, v6, v16, v21, v22, v27, v28;
    uint32_t v8, v9, v10, v11, v13, v14, v15, v17, v25;
    struct s_140baf1b0_32 *v12;
    struct s_140baf1b0_33 *v18;
    struct s_140baf1b0_34 *v19;
    void *v20, *v23;
    struct s_140baf1b0_35 *v24;
    struct s_140862600_1 *v26;
    uint8_t local_58[24];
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
    v1 = this->f0x3c_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return 0;
    }
    v2 = this->f0x48_32;
    v3 = (uint64_t)(((int64_t)(v1 < v2 ? v1 : v2) << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_58 - v3;
    v5 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&local_58[16] = v4;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    if (v2 < 1) {
        v7 = 0;
    } else {
        v8 = f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
        v7 = 0;
        do {
            v9 = this->f0x3c_32;
            if (v9 == 0) break;
            v10 = v8 >= v9 ? 0 : v8;
            v11 = *(uint32_u *)(this->f0x40_64 + ((uint64_t)v10 << 2));
            if (__builtin_expect(!!(v11 != 0x1ffff), 1)) {
                v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if (__builtin_expect(!!((v11 ^ v14) <= 0x1ffff && (v15 = v12->f0x30_32, (v14 & v15) == v15)), 1)) {
                    v16 = v12->f0x0_64;
                    v17 = v12->f0x8_32;
                    this->sub_140baf390(v10);
                    if (v16 == 0) goto continue_b9;
                    *(uint64_u *)(*(uint64_u *)&local_58[16] + ((int64_t)v7 << 3)) = v16 + v17 * v13;
                    v7 = v7 + 1;
                    goto continue_b9;
                }
            }
            this->sub_140baf390(v10);
        continue_b9:
            v8 = v10 + 1;
        } while (v7 < (int32_t)this->f0x48_32);
    }
    v18 = (struct s_140baf1b0_33 *)this->f0x8_64;
    v19 = (struct s_140baf1b0_34 *)v18->f0x18_64;
    v20 = ((char *)((void *)v18)) + 32;
    v21 = v4 - 32;
    sub_140baee70(local_58, 0, v19, ((struct s_140baee70_3 *)(v20)));
    v22 = this->f0x18_64;
    v23 = ((char *)((void *)this)) + 44;
    v24 = (struct s_140baf1b0_35 *)sub_144f94160(v19->f0x9c_32);
    if (!(v24 == NULL)) {
        v25 = v24->f0x118_32;
    } else {
        v25 = 0;
    }
    v26 = (struct s_140862600_1 *)v19->f0x20_64;
    v27 = *(uint64_u *)&local_58[16];
    *(uint64_u *)(v4 - 16) = v22;
    *(ptr_u *)(v4 - 24) = v23;
    *(ptr_u *)v21 = v20;
    *(uint32_u *)(v4 - 40) = v7;
    *(uint64_u *)(v4 - 48) = v27;
    v28 = sub_140baf3c0(v26, v19, v25, local_58, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    return v28;
}

void class_146400d50::sub_140baf390(uint64_t a2)
{
    uint32_t v1, v3;
    void *v2;

    v1 = this->f0x3c_32 - 1;
    if (v1 != (uint32_t)a2) {
        v2 = (void *)this->f0x40_64;
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)a2 << 2)) = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v1 << 2));
        a2 = this->f0x3c_32 - 1;
    }
    this->f0x3c_32 = a2;
    v3 = atomic_add32((uint64_t)&g_14875e8f8, 0xffffffff);
    return;
}

uint64_t sub_140baf3c0(struct s_140862600_1 *a1, struct s_1400f9050_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v5, v6, v9, v11, v14, v15, v17, v20, v21, v26, v29, v31, v34, v36, v40, v43, v46;
    uint8_t v3;
    uint128_t v4, v10, v23, v39, v45;
    uint32_t v7, v8, v19, v24, v27, v32, v37, v38, v44;
    int32_t v12, v16, v18, v25, v28, v33, v41;
    void *v13, *v22, *v30, *v35, *v42;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    uint32_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_29c;
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[264];
    uint64_t local_158;
    uint8_t local_150[84];
    uint8_t local_98[72];

    v1 = a9;
    v2 = a3;
    sub_14167a750(((struct s_1408fbca0_2 *)(local_278)), ((struct s_1408fbca0_2 *)(a7)));
    if (*(uint8_t *)&local_278[183] == 1) {
        if (*(uint32_u *)&local_278[192] != 0 || *(uint32_u *)&local_278[196] != 0 || *(uint64_u *)&local_278[208] != 0) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)&local_278[200] == 0;
        }
        if (v3 != 0) {
            if (*(uint32_u *)&local_278[216] == 0 && *(uint32_u *)&local_278[220] == 0 && *(uint64_u *)&local_278[224] == 0) {
                if (*(uint32_u *)&local_278[232] == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_278[240])) & 7) == 0) {
                        if (*(uint8_t *)&local_278[256] == 0) {
                            sub_1441bc530(((struct s_1400f9050_0 *)(local_98)), a1, a2, v2);
                            v4 = *(uint128_u *)&local_98[24];
                            v5 = *(uint64_u *)&local_98[4];
                            v6 = *(uint64_u *)&local_98[16];
                            v7 = *(uint32_u *)&local_98[40];
                            v8 = *(uint32_u *)&local_98[44];
                            *(uint32_u *)&local_278[192] = *(uint32_u *)local_98;
                            *(uint64_u *)&local_278[196] = v5;
                            *(uint64_u *)&local_278[208] = v6;
                            *(uint32_u *)&local_278[232] = v7;
                            v9 = *(uint64_u *)&local_98[64];
                            *(uint128_u *)&local_278[216] = v4;
                            v10 = *(uint128_t *)&local_98[48];
                            *(uint32_u *)&local_278[236] = v8;
                            *(uint64_u *)&local_278[256] = v9;
                            *(uint128_t *)&local_278[240] = v10;
                        }
                    }
                }
            }
        }
    }
    v11 = a8;
    v12 = a6;
    v13 = (void *)a5;
    if (v1 == 0) {
        if (v12 >= 100 && *(uint8_t *)&local_278[181] != 0) {
            v14 = *(uint64_u *)&g_146df5b88;
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            v16 = *(uint32_u *)&local_150[80];
            v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            *(uint64_u *)&g_146df5b88 = v17;
            v18 = ((int32_t)mulhi_s32((uint32_t)v16, 0x66666667) >> 1) + (uint32_t)((uint64_t)((int64_t)v16 * 1717986919) >> 63);
            v19 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v15 & 0x7fff) * 0.00012207031f) + 1;
            *(uint32_u *)&local_150[80] = v18 > 1 ? v18 : 1;
            local_298 = *(uint128_t *)a4;
            v20 = sub_1441c0810(a1, a2, a3, v13, v12, ((uint64_t)(&local_298)), ((uint64_t)(local_278)), v11, 0, v19, 5);
            if (v20 != 0) goto L_b25;
            v21 = a8;
            v22 = (void *)a5;
            v23 = *(uint128_t *)a4;
            v24 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v17 & 0x7fff) * 9.1552734e-5f) + 1;
            v25 = v19 + v24;
            local_29c = v24;
            v26 = (int64_t)v25 * 1717986919;
            local_298 = v23;
            v27 = v25 - ((uint32_t)((int64_t)v26 >> 33) + (uint32_t)(v26 >> 63)) * 5;
            v20 = sub_1441c0810(a1, a2, a3, v22, a6, ((uint64_t)(&local_298)), ((uint64_t)(local_278)), v21, 0, v27, 5);
            if (v20 != 0) goto L_b25;
            v28 = v27 + local_29c;
            v29 = a8;
            v30 = (void *)a5;
            v31 = (int64_t)v28 * 1717986919;
            local_298 = *(uint128_t *)a4;
            v32 = v28 - ((uint32_t)((int64_t)v31 >> 33) + (uint32_t)(v31 >> 63)) * 5;
            v20 = sub_1441c0810(a1, a2, a3, v30, a6, ((uint64_t)(&local_298)), ((uint64_t)(local_278)), v29, 0, v32, 5);
            if (v20 != 0) goto L_b25;
            v33 = v32 + local_29c;
            v34 = a8;
            v35 = (void *)a5;
            v36 = (int64_t)v33 * 1717986919;
            local_298 = *(uint128_t *)a4;
            v37 = v33 - ((uint32_t)((int64_t)v36 >> 33) + (uint32_t)(v36 >> 63)) * 5;
            v20 = sub_1441c0810(a1, a2, a3, v35, a6, ((uint64_t)(&local_298)), ((uint64_t)(local_278)), v34, 0, v37, 5);
            if (v20 != 0) goto L_b25;
            v38 = local_29c;
            v39 = *(uint128_t *)a4;
            v40 = a8;
            local_2c8 = (uint64_t)local_278;
            local_2d0 = (uint64_t)&local_298;
            local_2a8 = 5;
            local_2b8 = 0;
            v41 = v38 + v37;
            local_2c0 = v40;
            v42 = (void *)a5;
            v43 = (int64_t)v41 * 1717986919;
            local_298 = v39;
            v44 = a6;
            local_2b0 = v41 - ((uint32_t)((int64_t)v43 >> 33) + (uint32_t)(v43 >> 63)) * 5;
            local_2d8 = v44;
            v20 = sub_1441c0810(a1, a2, a3, v42, local_2d8, local_2d0, local_2c8, local_2c0, local_2b8, local_2b0, local_2a8);
            goto L_b25;
        }
        v45 = *(uint128_t *)a4;
        local_2c0 = v11;
        local_2c8 = (uint64_t)local_278;
        local_2d8 = v12;
        local_2a8 = 1;
        local_2b0 = 0;
        local_2b8 = 0;
        v46 = (uint64_t)local_288;
    } else {
        v45 = *(uint128_t *)a4;
        local_2b8 = v1;
        local_2c0 = v11;
        local_2c8 = (uint64_t)local_278;
        local_2d8 = v12;
        local_2a8 = 1;
        local_2b0 = 0;
        v46 = (uint64_t)local_288;
    }
    local_2d0 = v46;
    *(uint128_t *)v46 = v45;
    v20 = sub_1441c0810(a1, a2, a3, v13, local_2d8, local_2d0, local_2c8, local_2c0, local_2b8, local_2b0, local_2a8);
L_b25:
    v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
    if (v47 != NULL) {
        sub_1450cb0e0(v47, local_150);
    }
    *(uint64_u *)local_150 = 0;
    v48 = (struct s_1450cb0e0_0 *)local_158;
    if (v48 != NULL) {
        sub_1450cb0e0(v48, &local_158);
    }
    return v20;
}

struct class_146400d50 *sub_140baf900(struct s_140baf9a0_1 *a1)
{
    struct s_140baf900_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146400d50 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8f0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146400d50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146400d50 *)(v10))->ctor();
            ((struct class_146400d50 *)(v10))->sub_140baf9a0(a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_146400d50::sub_140baf9a0(struct s_140340810_0 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    struct s_140baf9a0_32 *v3;
    void *v5;

    this->sub_140bac210(((struct s_14041de50_32 *)(a2)));
    this->f0x10_32 = 0;
    v1 = a2->f0x210_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v1 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
        if ((v1 ^ v6) > 0x1ffff || (v7 = v3->f0x30_32, (v6 & v7) != v7) || v3->f0x0_64 == 0) {
            v2 = 0x1ffff;
        } else {
            v8 = v3->f0x8_32;
            v9 = (v4 * v8 / v8) & 0x1ffff;
            v2 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
    }
    this->f0x34_32 = v2;
    this->f0x32_8 = 0;
    return;
}

uint64_t sub_140bafa40(struct s_140bafb20_0 *a1)
{
    struct s_140bafa40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff448));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint64_u *)(((char *)(v10)) + 8) = 0x1ffff00000000;
            *(uint8_t *)(((char *)(v10)) + 16) = 0;
            *(ptr_u *)v10 = (void *)&g_1465b46c8;
            sub_140bbff60(((char *)(v10)) + 24);
            *(uint8_t *)(((char *)(v10)) + 28) = 0;
            *(uint16_u *)(((char *)(v10)) + 30) = 0;
            if (__builtin_expect(!!((uint8_t)sub_140bafb20(a1, ((struct s_140bafb20_1 *)(v10))) == 0), 0)) {
                VCALL(v10, 0)(v10, 1);
                v10 = NULL;
            }
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_140bafb20(struct s_140bafb20_0 *a1, struct s_140bafb20_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7;
    struct s_1453b78a0_0 *v2;
    struct s_140bafb20_32 *v3;

    if (a1->f0x10_32 == -1) {
        return 0;
    }
    if (a1->f0x20_8 != 1) {
        return 0;
    }
    v1 = a1->f0x28_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (struct s_1453b78a0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    sub_140bac760(((struct s_140bac760_0 *)(a2)), v2);
    a2->f0x1e_16 = a1->f0x2c_16;
    a2->f0x1c_8 = a1->f0x32_8;
    v7 = a1->f0x2e_32;
    a2->f0x18_32 = v7;
    a1->f0x20_8 = 0;
    a1->f0x10_32 = 0xffffffff;
    return 1;
}

void class_146400d50::sub_140bafbd0(struct s_14075cca0_32 *a2)
{
    uint32_t v1, v3, v4, v5, v18;
    struct s_140bafbd0_32 *v2;
    void *v6, *v8, *v13, *v14;
    struct s_140bafbd0_33 *v7;
    struct s_140bafbd0_34 *v9;
    uint8_t v10, v11;
    uint64_t v12, v16;
    struct s_140bafd80_0 *v15;
    struct s_140bafbd0_35 *v17;
    uint8_t local_49;
    uint8_t local_48[8];
    uint8_t local_40[8];

    v1 = this->f0x34_32;
    if (v1 == 0x1ffff) {
        this->f0x20_8 = 1;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        this->f0x20_8 = 1;
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        this->f0x20_8 = 1;
        return;
    }
    v7 = (struct s_140bafbd0_33 *)this->f0x8_64;
    if (v7->f0x18_64 == 0) {
        this->f0x20_8 = 1;
        return;
    }
    v8 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v9 = (struct s_140bafbd0_34 *)sub_14141de20(*(uint64_u *)(((char *)(v8)) + 16), local_40, local_48);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = v9->f0x32_8;
        if ((v10 & 1) != 0) {
            v11 = v9->f0x32_8;
            this->f0x32_8 = this->f0x32_8 | 2;
        } else {
            v11 = v10;
        }
        if ((v11 & 4) != 0) {
            this->f0x32_8 = this->f0x32_8 | 8;
            sub_1453b7790(a2);
            v12 = ((uint64_t)(sub_1441aefe0(v9->f0xc_32, ((void *)(v9->f0x10_64)))));
            if (v12 != 0) {
                if (v12 != v7->f0x18_64) {
                    this->f0x20_8 = 1;
                    return;
                }
            }
        }
    }
    v7->f0x188_64 = (uint64_t)a2;
    v13 = ((char *)((void *)this)) + 46;
    v14 = ((char *)((void *)v7)) + 32;
    v15 = (struct s_140bafd80_0 *)v7->f0x18_64;
    sub_140bbff80(v13);
    local_49 = 0;
    v16 = sub_140bafd80(v15, v8, v14, ((char *)((void *)this)) + 50, ((uint64_t)(((char *)((void *)this)) + 44)), ((uint64_t)(v13)), ((uint64_t)(&local_49)), this->f0x18_64);
    if (v16 == 0) {
        this->f0x28_32 = 0x1ffff;
        v7->f0x188_64 = 0;
        if (__builtin_expect(!!(local_49 == 1), 0)) {
            this->f0x32_8 = this->f0x32_8 | 1;
        }
    } else {
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v18 = (uint32_t)((v16 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        this->f0x28_32 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        v7->f0x188_64 = 0;
    }
    this->f0x20_8 = 1;
    return;
}

uint64_t sub_140bafd80(struct s_140bafd80_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    struct s_140bafd80_32 *v6;

    v1 = a8;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = a1->f0x20_64;
    v6 = (struct s_140bafd80_32 *)sub_144f94160(a1->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0;
    } else {
        v7 = v6->f0x118_32;
    }
    return sub_140bb0000(v5, a1, v7, a2, ((uint64_t)(a3)), ((uint64_t)(a4)), v2, v3, v4, v1);
}

void *sub_140bafe20(void)
{
    struct s_140bafe20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e8f0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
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
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *sub_140bafeb0(void)
{
    struct s_140bafeb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff448));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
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
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t sub_140baff40(uint64_t a1, struct s_14075cca0_3 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140baff40_32 *v1;
    struct s_140baff40_33 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    uint128_t local_68;
    uint8_t local_58[24];

    if (a2 != NULL) {
        v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
        v2 = (struct s_140baff40_33 *)sub_14513c970(v1->f0x0_32, ((void *)(v1->f0x8_64)), a4);
        if (v2 != NULL) {
            v3 = v2->f0xc_32;
            if (v3 != 0) {
                v4 = a7;
                v5 = a6;
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_68, local_58);
                v6 = sub_1441c1200(a1, a2, a3, ((void *)(v2->f0x10_64)), v3, ((uint64_t)(local_58)), a5, v5, v4);
                return v6;
            }
        }
    }
    return 0;
}

uint64_t sub_140bb0000(uint64_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t r13;
    struct s_1433f45c0_0 *v1;
    struct s_140bb0000_32 *v2;
    uint64_t v3, v6, v7, v11, v12, v14, v15, v17, v18, v20, v24, v27, v28, v33, v34, v37, v40, v41, v43,
        v48, v53, v55, v58, v59, v62, v65, v66, v67, v69, v74, v75, v76, v77, v78, v80, v81, v84;
    uint32_t v4, v10, v23, v25, v30, v31, v36, v47, v49, v60, v79;
    struct s_141dffd00_0 *v5;
    uint32_t v8, v9, v13, v26, v51, v64, v68, v70, v72, v73;
    struct s_140bacd30_1 *v16;
    struct s_140bb0000_33 *v19;
    struct s_140bb0000_34 *v21;
    uint16_t v22, v39, v46;
    uint128_t v29, v38, v63;
    struct s_140bad9c0_2 *v32;
    struct s_140bb0000_36 *v35;
    struct s_1433f45c0_0 *v42;
    int64_t v44, v54;
    struct s_140bb0000_38 *v45;
    struct s_140bb0000_39 *v50;
    void *v52, *v61;
    struct s_1433f45c0_0 *v56;
    struct s_1433f45c0_0 *v57;
    uint8_t v71;
    struct s_1450cb0e0_0 *v82;
    struct s_1450cb0e0_0 *v83;
    uint8_t local_e28[79];
    uint8_t local_dd9[81];
    uint8_t local_d88[64];
    uint8_t local_d48[128];
    uint8_t local_cc8[288];
    uint64_t local_ba8;
    uint8_t local_ba0[84];
    uint8_t local_ae8[128];
    uint64_t local_a68;
    uint8_t local_868[8];
    uint8_t local_860[1016];
    uint8_t local_468[8];
    uint8_t local_460[1016];

    v1 = (struct s_1433f45c0_0 *)a10;
    v2 = (struct s_140bb0000_32 *)a5;
    *(ptr_u *)&local_dd9[41] = a2;
    *(uint32_u *)&local_dd9[69] = a3;
    *(uint64_u *)&local_dd9[57] = a1;
    memset(&local_a68, 0, 512);
    local_a68 = (uint64_t)a4;
    *(uint64_u *)&local_dd9[25] = 0;
    *(uint32_u *)&local_dd9[49] = 0;
    v3 = 0;
    v4 = (r13 & 0xffffffffffff0000) | 1;
    do {
        v5 = ((struct s_140090fb0_0 *)(*(ptr_u *)(local_e28 + (v3 << 3) + 960)));
        *(uint64_u *)&local_dd9[73] = v3;
        v6 = (uint64_t)local_460;
        v7 = 1024;
        do {
            *(uint64_u *)(v6 - 8) = 0;
            sub_140bbff60(((void *)(v6)));
            *(uint16_u *)(v6 + 4) = 255;
            *(uint8_t *)(v6 + 1) = 1;
            v6 = v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        *(uint32_u *)&local_dd9[53] = (uint32_t)sub_141dffd00(v5, ((uint64_t)(local_468)), 64, 7, v2->f0x148_32);
        sub_14167a750(((struct s_1408fbca0_2 *)(local_cc8)), ((struct s_1408fbca0_2 *)(v2)));
        v8 = *(uint32_u *)&local_dd9[49];
        *(uint8_t *)&local_ba0[53] = 1;
        v9 = *(uint32_u *)&local_ba0[80];
        *(uint32_u *)&local_ba0[80] = v9 - v8;
        if (v9 <= v8) {
            v10 = 2;
        } else {
            v11 = (uint64_t)local_860;
            v12 = 1024;
            do {
                *(uint64_u *)(v11 - 8) = 0;
                sub_140bbff60(((void *)(v11)));
                *(uint16_u *)(v11 + 4) = 255;
                *(uint8_t *)(v11 + 1) = 1;
                v11 = v11 + 16;
                v12 = v12 - 16;
            } while (v12 != 0);
            v13 = *(uint32_u *)&local_dd9[53];
            if (v13 < 1) {
                *(uint64_u *)&local_dd9[17] = 0;
            } else {
                *(uint64_u *)&local_dd9[17] = 0;
                *(uint32_u *)&local_dd9[13] = v4;
                *(uint64_u *)&local_dd9[33] = (uint32_t)v13;
                v14 = 0;
                v15 = (uint32_t)v13;
                do {
                    *(uint64_u *)&local_dd9[1] = v14;
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_dd9[41]));
                    v17 = (uint64_t)local_e28 + (v14 << 4);
                    v18 = v17 + 2496;
                    v19 = ((struct s_140090fb0_0 *)(*(ptr_u *)v18));
                    *(uint8_t *)&local_ba0[24] = v2->f0x140_8;
                    v20 = sub_140bacd30(v19, v16, ((struct s_140bacd30_2 *)(local_cc8)));
                    if ((uint32_t)v20 == 0) {
                        *(uint32_u *)&local_ba0[36] = *(int8_t *)(v17 + 2508);
                        v21 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
                        v22 = v19->f0x4c_16;
                        v23 = v21->f0xc_32;
                        v24 = v22 - v23;
                        if (__builtin_expect(!!(v22 < v23 || v23 + v21->f0x9c_32 <= v22), 0)) {
                            v25 = 1;
                        } else {
                            v26 = *(uint32_u *)(*(uint64_u *)(v21->f0xa0_64 + (v24 << 3)) + 12);
                            if (v26 <= 0) {
                                v1 = (struct s_1433f45c0_0 *)a10;
                                goto L_b54;
                            }
                            v25 = v26;
                        }
                        v27 = 0;
                        v28 = 16;
                        v29 = 0;
                        v30 = 0;
                        do {
                            v31 = *(uint8_t *)(v17 + 2504);
                            v32 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_dd9[57]));
                            v33 = *(uint64_u *)&local_dd9[41];
                            *(uint8_t *)local_dd9 = 0;
                            v34 = sub_1420b5960(v19, (uint32_t)v27, v32, v33, ((uint64_t)(local_cc8)), ((uint64_t)(local_dd9)), v31);
                            if ((uint32_t)v34 == 0) {
                                v35 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
                                v36 = v35->f0xc_32;
                                v37 = v22 - v36;
                                if (v22 < v36 || v36 + v35->f0x9c_32 <= v22) {
                                    v38 = 0x3f800000;
                                    v39 = v22;
                                } else {
                                    v40 = *(uint64_u *)(*(uint64_u *)(v35->f0xa0_64 + (v37 << 3)) + 16) + v28;
                                    v38 = *(uint32_u *)v40;
                                    v39 = *(uint16_u *)(v40 - 4);
                                }
                                v41 = (int32_t)v30;
                                *(uint16_u *)(local_e28 + (v41 << 1) + 160) = v39;
                                *(uint32_u *)(local_e28 + (v41 << 2) + 224) = v38;
                                v29 = insert128(v38, as_u32(as_f32((uint32_t)v38) + as_f32((uint32_t)v29)), 0, 32);
                                v30 = v30 + 1;
                            } else {
                                v42 = (struct s_1433f45c0_0 *)a10;
                                if (v42 != NULL) {
                                    sub_1433f45c0(v42, v19, (uint32_t)v27, (uint32_t)v34);
                                }
                                if (*(uint8_t *)local_dd9 == 1) {
                                    *(uint8_t *)a9 = 1;
                                }
                            }
                            v27 = v27 + 1;
                            v28 = v28 + 24;
                        } while (v25 != v27);
                        v4 = *(uint32_u *)&local_dd9[13];
                        if (__builtin_expect(!!((int32_t)v30 < 1), 1)) {
                            v2 = (struct s_140bb0000_32 *)a5;
                            v1 = (struct s_1433f45c0_0 *)a10;
                        } else {
                            v43 = sub_1441bbb10(v19, ((struct class_1463e5de0 *)(*(uint64_u *)&local_dd9[57])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_dd9[41])), *(uint32_u *)&local_dd9[69], ((uint64_t)(local_cc8)));
                            v2 = (struct s_140bb0000_32 *)a5;
                            if ((uint32_t)v43 != 0) {
                                v1 = (struct s_1433f45c0_0 *)a10;
                                v15 = *(uint64_u *)&local_dd9[33];
                                if (v1 == NULL) goto continue_b55;
                                sub_1433f45c0(v1, v19, 0, (uint32_t)v43);
                                goto continue_b55;
                            }
                            v44 = v30;
                            for (;;) {
                                v45 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
                                v46 = *(uint16_u *)(local_e28 + (v44 << 1) + 158);
                                v47 = v45->f0xc_32;
                                v48 = v22 - v47;
                                if (v22 < v47 || v47 + v45->f0x9c_32 <= v22) {
                                    v49 = 0;
                                } else {
                                    v50 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v45->f0xa0_64 + (v48 << 3))));
                                    v51 = v50->f0xc_32;
                                    if (v51 < 1) {
                                        v49 = 0xffffffff;
                                    } else {
                                        v52 = (void *)(v50->f0x10_64 + 12);
                                        v53 = 0;
                                        while (*(uint16_u *)v52 != v46) {
                                            v53 = v53 + 1;
                                            if ((uint64_t)v51 == v53) {
                                                v49 = 0xffffffff;
                                                goto L_b43;
                                            }
                                            v52 = ((char *)(v52)) + 24;
                                        }
                                        v49 = v53;
                                    }
                                }
                            L_b43:
                                v54 = v44 - 1;
                                v55 = sub_14120c280(v19, v46, ((void *)(*(uint64_u *)&local_dd9[57])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_dd9[41])), ((uint64_t)(local_cc8)));
                                if ((uint32_t)v55 == 0) {
                                    v56 = (struct s_1433f45c0_0 *)a10;
                                    if (__builtin_expect(!!(v56 != NULL), 1)) {
                                        sub_1433f45c0(v56, v19, v49, 0);
                                    }
                                } else {
                                    v57 = (struct s_1433f45c0_0 *)a10;
                                    if (v57 != NULL) {
                                        sub_1433f45c0(v57, v19, v49, (uint32_t)v55);
                                    }
                                    v58 = (uint64_t)local_e28 + (v54 << 2) + 224;
                                    v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) - *(float_u *)v58), 0, 32);
                                    v59 = (int32_t)v30;
                                    v30 = v30 - 1;
                                    v60 = *(uint32_u *)(local_e28 + (v59 << 2) + 220);
                                    *(uint16_u *)(local_e28 + (v54 << 1) + 160) = *(uint16_u *)(local_e28 + (v59 << 1) + 158);
                                    *(uint32_u *)v58 = v60;
                                    if (__builtin_expect(!!((uint32_t)v55 == 68), 1)) {
                                        v61 = (void *)a6;
                                        *(uint8_t *)v61 = *(uint8_t *)v61 | 4;
                                    }
                                }
                                if (v44 > 1) {
                                    v44 = v54;
                                } else {
                                    break;
                                }
                            }
                            if ((int32_t)v30 >= 1) {
                                v62 = sub_14075b7e0(local_d88, local_d48, v30, v29);
                                v63 = *(uint128_t *)v18;
                                v64 = *(uint64_u *)&local_dd9[17];
                                *(uint16_u *)(local_e28 + ((int64_t)v64 << 1) + 832) = v62;
                                *(uint64_u *)&local_dd9[17] = (uint32_t)(v64 + 1);
                                *(uint128_t *)(local_e28 + ((int64_t)v64 << 4) + 1472) = v63;
                            }
                            v2 = (struct s_140bb0000_32 *)a5;
                            v1 = (struct s_1433f45c0_0 *)a10;
                            v4 = *(uint32_u *)&local_dd9[13];
                        }
                    L_b54:
                        v15 = *(uint64_u *)&local_dd9[33];
                    } else {
                        if (v1 != NULL) {
                            sub_1433f45c0(v1, v19, 0, (uint32_t)v20);
                        }
                        if ((uint32_t)v20 == 9) {
                            *(uint8_t *)a9 = 1;
                        }
                    }
                continue_b55:
                    v14 = *(uint64_u *)&local_dd9[1] + 1;
                } while (v14 != v15);
            }
            v65 = *(uint64_u *)&local_dd9[41];
            v66 = a7;
            v67 = a8;
            v68 = *(uint64_u *)&local_dd9[17];
            *(uint8_t *)&local_ba0[24] = v2->f0x140_8;
            v69 = ((uint64_t)(sub_1441bb850(local_868, local_ae8, (uint32_t)v68, v66, v67, ((uint64_t)(local_cc8)), ((uint64_t)(v1)), v65)));
            v70 = *(uint32_u *)&local_ba0[80];
            v71 = *(uint8_t *)a6;
            v72 = v70 >= v68 ? v68 : v70;
            if (__builtin_expect(!!((v71 & 8) != 0), 1)) {
                if (v69 == 0) {
                    v10 = 2;
                    goto L_b81;
                }
            } else {
                if (v69 != 0) {
                    v10 = 2;
                    goto L_b79;
                }
                if ((v71 & 2) == 0) {
                    v10 = 0;
                    goto L_b81;
                }
                v69 = *(uint64_u *)&local_dd9[25];
            }
            v73 = *(uint32_u *)&local_dd9[53];
            if (v73 < 1) {
                v10 = 0;
            } else {
                v74 = (uint64_t)*(uint32_u *)&local_dd9[17] << 4;
                v75 = 0;
                do {
                    if ((uint16_t)v4 > 63) goto continue_b78;
                    v76 = *(uint64_u *)(local_e28 + (v75 << 4) + 2496);
                    if (*(int32_u *)&local_dd9[17] >= 1) {
                        v77 = 0;
                        do {
                            v78 = (uint64_t)local_e28 + v77;
                            if (*(uint64_u *)(v78 + 1472) == v76 && *(uint8_t *)(v78 + 1485) != 0) goto continue_b78;
                            v77 = v77 + 16;
                        } while (v74 != v77);
                    }
                    v79 = (uint16_t)v4;
                    v80 = v79 + ((uint16_t)v4 == 0);
                    v81 = 0;
                    do {
                        if (*(uint64_u *)(local_e28 + (v81 << 3) + 960) == v76) {
                            if ((uint32_t)v81 < v79) goto continue_b78;
                            break;
                        }
                        v81 = v81 + 1;
                    } while (v80 != v81);
                    *(uint64_u *)(local_e28 + ((uint64_t)(uint16_t)v4 << 3) + 960) = v76;
                    v4 = v4 + 1;
                continue_b78:
                    v75 = v75 + 1;
                } while (v75 != (uint32_t)v73);
                v10 = 0;
            }
        L_b79:
            *(uint64_u *)&local_dd9[25] = v69;
        L_b81:
            *(uint32_u *)&local_dd9[49] = *(uint32_u *)&local_dd9[49] + v72;
        }
        v82 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_ba0));
        if (v82 != NULL) {
            sub_1450cb0e0(v82, local_ba0);
        }
        *(uint64_u *)local_ba0 = 0;
        v83 = (struct s_1450cb0e0_0 *)local_ba8;
        if (v83 != NULL) {
            sub_1450cb0e0(v83, &local_ba8);
        }
        v84 = *(uint64_u *)&local_dd9[73];
        if (v10 != 0) break;
        v3 = v84 + 1;
    } while (v3 < (uint16_t)v4);
    return *(uint64_u *)&local_dd9[25];
}
