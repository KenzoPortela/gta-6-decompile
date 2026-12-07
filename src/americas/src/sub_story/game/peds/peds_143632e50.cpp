#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_14013ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402d9f70.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c7b0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_14082a520.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1409a31a0.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef20.h"
#include "americas/src/sub_story/game/system/system_140b0a0e0.h"
#include "americas/src/sub_story/game/control/control_140bdc8f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1a90.h"
#include "americas/src/sub_story/game/network/network_140d5fed0.h"
#include "americas/src/sub_story/game/network/network_140d60000.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/physics/physics_140de7c20.h"
#include "americas/src/sub_story/game/task/ai_140ef08b0.h"
#include "americas/src/sub_story/game/system/system_140fc4920.h"
#include "americas/src/sub_story/game/system/system_140fd1320.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411356a0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/network/network_14135a670.h"
#include "americas/src/sub_story/game/text/text_141b122e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_14203b450.h"
#include "americas/src/sub_story/game/camera/camera_14203b870.h"
#include "americas/src/sub_story/game/camera/camera_14203b880.h"
#include "americas/src/sub_story/game/camera/camera_14203b8b0.h"
#include "americas/src/sub_story/game/camera/camera_14203b930.h"
#include "americas/src/sub_story/game/camera/camera_14203b980.h"
#include "americas/src/sub_story/game/camera/camera_14203ba10.h"
#include "americas/src/sub_story/game/animation/animation_1420b6680.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/peds/peds_142277a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/camera/camera_143630610.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/camera/camera_143632ae0.h"
#include "americas/src/sub_story/game/animation/animation_143684f80.h"
#include "americas/src/sub_story/game/animation/animation_143684fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c60.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/peds/peds_1458c06c0.h"
#include "americas/src/sub_story/game/peds/peds_1458c0700.h"
#include "americas/src/sub_story/game/physics/physics_1459ffa20.h"
#include "americas/src/sub_story/game/task/ai_145a67410.h"

uint64_t class_146480670::vf8(struct s_143632e50_1 *a2)
{
    uint64_t v1, v5, v6, v10;
    uint32_t v2, v3, v9;
    void *v4, *v8, *v11;
    struct s_143632f50_0 *v7;

    v1 = VCALL(a2, 0)(a2, 0x54b13a20);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a2->f0x24_32;
    if (__builtin_expect(!!(this->f0x20_32 < v2), 0)) {
        v1 = ((uint64_t)(sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 32)), v2)));
        v3 = a2->f0x24_32;
    } else {
        v3 = v2;
    }
    if (v3 == 0) {
        return v1;
    }
    v4 = (void *)a2->f0x28_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_140d3d5c0_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7 == NULL) goto continue_b8;
        v8 = (void *)sub_143632f50(v7, this->f0x8_64);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xa2e57123)   == 0), 0)) {
            v1 = VCALL(v8, 3)(v8, 1);
        } else {
            v9 = this->f0x24_32;
            if (__builtin_expect(!!(v9 == this->f0x20_32), 0)) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 32)), (v9 < 2 ? 1 : v9 >> 1) + v9);
                v10 = this->f0x24_32;
            } else {
                v10 = v9;
            }
            v11 = (void *)this->f0x28_64;
            this->f0x24_32 = v10 + 1;
            v1 = (uint32_t)v10;
            *(ptr_u *)(((char *)(v11)) + (v1 << 3)) = v8;
        }
    continue_b8:
        v6 = v6 + 8;
    } while (v5 != v6);
    return v1;
}

int8_t class_146480670::vf11()
{
    return this->f0x24_32 != 0;
}

void *sub_143632f50(struct s_143632f50_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)VCALL(v1, 14)(v1, a1->f0x20_64, a2);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x30141933)   != 0) {
            sub_143632fb0(a1, v2);
            return v2;
        }
        VCALL(v2, 3)(v2, 1);
    }
    return NULL;
}

void sub_143632fb0(void *a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 49)(a2, a1); return;
}

struct class_1464805c0 *sub_143632fd0(void)
{
    struct class_1464805c0 *v1;

    v1 = (struct class_1464805c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1464805c0_vtbl *)((void *)&g_1464805c0));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

struct class_14647fd30 *sub_143633000(void)
{
    struct class_14647fd30 *v1;

    v1 = (struct class_14647fd30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647fd30 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14647fd30__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xacbda95a) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
    }
    return v1;
}

void *class_14647fd30__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xacbda95a;
    return a2;
}

void *sub_143633060(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5b6a4971;
    return a2;
}

uint64_t class_14647fd30::vf17(void *a2)
{
    uint64_t v1;
    struct s_143633070_32 *v2;
    void *v3, *v4;

    v1 = ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->vf17(a2);
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_143633070_32 *)this->f0xb0_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x8_64;
        if (v3 != NULL) {
            v4 = (void *)VCALL(v3, 2)(v3);
            if (v4 != NULL) {
                return VCALL(v4, 17)(v4, a2);
            }
        }
    }
    return 0;
}

int8_t class_14647f9a0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
}

struct class_14659e650 *class_14647f9a0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b71138));
}

struct class_14647fc90 *sub_143633100(void)
{
    struct class_14647fc90 *v1;

    v1 = (struct class_14647fc90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(280, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647fc90 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14647fc90__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcb4d43a7 && a2 != 0x4825bad8 && a2 != 0x618d39fa) {
        v1 = (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
    }
    return v1;
}

void *class_14647fc90__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x618d39fa;
    return a2;
}

void *sub_143633170(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcb4d43a7;
    return a2;
}

uint64_t class_14647fc90::vf15(struct s_143638820_0 *a2, struct s_140212fd0_33 *a3, void *a4)
{
    void *v1;

    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, 0x64156488)   != 0 ? a4 : NULL;
    }
    return sub_143638820(a2, this, a3, v1);
}

struct class_146480cd0 *class_146480cd0::ctor(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, struct class_14647fc90 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t local_18;

    local_18 = ((uint128_t)a6 << 64) | a5;
    this->ctor_2(a2, a3, a4, __unset(stack_28), __unset(stack_30));
    this->vt = ((struct class_146480cd0_vtbl *)((void *)&g_146480cd0));
    return this;
}

void sub_143633200(void *a1, struct s_1408058a0_1 *a2, struct class_14647fac0 *a3, void *a4)
{
    struct s_143633200_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd858));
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
            sub_140805750(((struct s_140218690_34 *)(v10)), a2, a3, ((struct s_140653e50_1 *)(*(uint64_u *)a4)));
            *(ptr_u *)a1 = v10;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1436332b0(struct s_1436332b0_0 *a1)
{
    void *v1;
    struct s_140003c80_0 *v2;
    uint32_t v3, v6;
    uint64_t v4, v7;
    struct s_144d9c190_0 *v5;

    v1 = (void *)a1->f0x2b0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1466a69a8 *)((struct class_1466a69a8 *)((uint64_t)a1 + 48)))->dtor();
    v2 = (struct s_140003c80_0 *)a1->f0x28_64;
    v3 = a1->f0x24_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (uint64_t)v3 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v4 = v4 - 16;
        } while (v4 != 0);
        v2 = (struct s_140003c80_0 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v5 = (struct s_144d9c190_0 *)a1->f0x18_64;
    v6 = a1->f0x14_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            sub_144d9c180(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (struct s_144d9c190_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

struct class_1466a69b0 *class_1466a69b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1466a69a8 *class_1466a69a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14647ebb0 *class_14647ebb0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    this->vt = ((struct class_14647ebb0_vtbl *)((void *)&g_14647ebb0));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_7();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void sub_1436334a0(struct s_1436334a0_0 *a1, uint32_t a2)
{
    struct s_1436334a0_32 *v1, *v3, *v6, *v7;
    uint32_t v2, v8, v12, v29, v34, v38, v42, v46, v50, v55, v57, v58, v62;
    uint64_t v4, v10, v14, v19, v20, v24, v25, v31, v36, v40, v44, v48, v52, v60, v64, v66;
    void *v5, *v21, *v22, *v26, *v27, *v28, *v30, *v32, *v33, *v35, *v37, *v39, *v41, *v43, *v45, *v47,
        *v49, *v51, *v53, *v59, *v61, *v63, *v65;
    struct s_143633bf0_0 *v9, *v11;
    struct s_143633c90_0 *v13, *v15;
    v256_t v16;
    uint128_t v17;
    int32_t v18, v23;
    struct s_1436334a0_33 *v54;
    struct s_1436334a0_34 *v56;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1436334a0_32 *)sub_144d9c140(16, (uint64_t)a2 * 704);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (struct s_1436334a0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 704;
        local_68 = (uint64_t)a1;
        local_74 = a2;
        local_70 = (uint64_t)v1;
        v5 = ((char *)((void *)v3)) + v4;
        local_60 = (uint64_t)v5;
        v6 = v1;
        v7 = v3;
        do {
            if (v6 == NULL) goto continue_b55;
            *(uint128_t *)v6 = *(uint128_t *)v7;
            *(uint128_u *)&v6->f0x10_32 = 0;
            v8 = v7->f0x14_32;
            if (v8 != 0) {
                v9 = (struct s_143633bf0_0 *)v7->f0x18_64;
                v10 = (uint64_t)v8 << 4;
                v11 = (struct s_143633bf0_0 *)sub_144d9c140(8, v10);
                v6->f0x18_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    __trap("bp");
                }
                v6->f0x10_32 = v8;
                do {
                    if (v11 != NULL) {
                        sub_143633bf0(v11, v9);
                    }
                    v11 = ((struct s_140003c80_0 *)(((char *)((void *)v11)) + 16));
                    v9 = ((struct s_140003c80_0 *)(((char *)((void *)v9)) + 16));
                    v10 = v10 - 16;
                } while (v10 != 0);
                v6->f0x14_32 = v8;
            }
            *(uint128_u *)&v6->f0x20_32 = 0;
            v12 = v7->f0x24_32;
            if (v12 != 0) {
                v13 = (struct s_143633c90_0 *)v7->f0x28_64;
                v14 = (uint64_t)v12 << 4;
                v15 = (struct s_143633c90_0 *)sub_144d9c140(8, v14);
                v6->f0x28_64 = (uint64_t)v15;
                if (v15 == NULL) {
                    __trap("bp");
                }
                v6->f0x20_32 = v12;
                do {
                    if (v15 != NULL) {
                        sub_143633c90(v15, v13);
                    }
                    v15 = ((struct s_140003c80_0 *)(((char *)((void *)v15)) + 16));
                    v13 = ((struct s_140003c80_0 *)(((char *)((void *)v13)) + 16));
                    v14 = v14 - 16;
                } while (v14 != 0);
                v6->f0x24_32 = v12;
            }
            v6->f0x30_64 = (uint64_t)&g_1466a69b0;
            v16 = *(v256_u *)(((char *)((void *)v7)) + 88);
            *(v256_u *)(((char *)((void *)v6)) + 56) = *(v256_u *)(((char *)((void *)v7)) + 56);
            *(v256_u *)(((char *)((void *)v6)) + 88) = v16;
            v6->f0x30_64 = (uint64_t)&g_1466a69a8;
            v17 = *(uint128_u *)(((char *)((void *)v7)) + 132);
            *(uint128_u *)(((char *)((void *)v6)) + 120) = *(uint128_u *)(((char *)((void *)v7)) + 120);
            *(uint128_u *)(((char *)((void *)v6)) + 132) = v17;
            v6->f0x94_64 = 0;
            v6->f0xa0_64 = 0;
            v6->f0xac_64 = 0;
            v6->f0xb8_64 = 0;
            v18 = v7->f0xc4_32;
            v6->f0xc4_32 = v18;
            if (v18 != 0) {
                v19 = ((int64_t)v18 << 2) + ((int64_t)v18 << 3);
                v20 = 0;
                do {
                    v21 = ((char *)((void *)v7)) + v20;
                    v22 = ((char *)((void *)v6)) + v20;
                    *(uint32_u *)(((char *)(v22)) + 156) = *(uint32_u *)(((char *)(v21)) + 156);
                    *(uint64_u *)(((char *)(v22)) + 148) = *(uint64_u *)(((char *)(v21)) + 148);
                    v20 = v20 + 12;
                } while (v19 != v20);
            }
            v6->f0xc8_64 = 0;
            v6->f0xd4_64 = 0;
            v6->f0xe0_64 = 0;
            v6->f0xec_64 = 0;
            v23 = v7->f0xf8_32;
            v6->f0xf8_32 = v23;
            if (v23 != 0) {
                v24 = ((int64_t)v23 << 2) + ((int64_t)v23 << 3);
                v25 = 0;
                do {
                    v26 = ((char *)((void *)v7)) + v25;
                    v27 = ((char *)((void *)v6)) + v25;
                    *(uint32_u *)(((char *)(v27)) + 208) = *(uint32_u *)(((char *)(v26)) + 208);
                    *(uint64_u *)(((char *)(v27)) + 200) = *(uint64_u *)(((char *)(v26)) + 200);
                    v25 = v25 + 12;
                } while (v24 != v25);
            }
            v28 = ((char *)((void *)v6)) + 272;
            v6->f0x108_64 = (uint64_t)v28;
            v6->f0x100_64 = 4;
            v29 = v7->f0x104_32;
            if (v29 != 0) {
                v31 = (uint64_t)v29 << 4;
                v30 = (void *)v7->f0x108_64;
                if (v29 >= 5) {
                    v32 = (void *)sub_144d9c140(4, v31);
                    if (v32 == NULL) {
                        v32 = v28;
                    }
                    v6->f0x108_64 = (uint64_t)v32;
                    v6->f0x100_32 = v29;
                    v28 = v32;
                }
                memcpy(v28, v30, v31);
                v6->f0x104_32 = v29;
            }
            v33 = ((char *)((void *)v6)) + 352;
            v6->f0x158_64 = (uint64_t)v33;
            v6->f0x150_64 = 4;
            v34 = v7->f0x154_32;
            if (v34 != 0) {
                v36 = (uint64_t)v34 << 4;
                v35 = (void *)v7->f0x158_64;
                if (v34 >= 5) {
                    v37 = (void *)sub_144d9c140(4, v36);
                    if (v37 == NULL) {
                        v37 = v33;
                    }
                    v6->f0x158_64 = (uint64_t)v37;
                    v6->f0x150_32 = v34;
                    v33 = v37;
                }
                memcpy(v33, v35, v36);
                v6->f0x154_32 = v34;
            }
            *(uint128_t *)&v6->f0x1a0_32 = 0;
            v38 = v7->f0x1a4_32;
            if (v38 != 0) {
                v40 = ((uint64_t)v38 << 2) + ((uint64_t)v38 << 3);
                v39 = (void *)v7->f0x1a8_64;
                v41 = (void *)sub_144d9c140(4, v40);
                v6->f0x1a8_64 = (uint64_t)v41;
                if (v41 == NULL) {
                    __trap("bp");
                }
                v6->f0x1a0_32 = v38;
                memcpy(v41, v39, v40);
                v6->f0x1a4_32 = v38;
            }
            *(uint128_t *)&v6->f0x1b0_32 = 0;
            v42 = v7->f0x1b4_32;
            if (v42 != 0) {
                v44 = (uint64_t)v42 << 3;
                v43 = (void *)v7->f0x1b8_64;
                v45 = (void *)sub_144d9c140(4, v44);
                v6->f0x1b8_64 = (uint64_t)v45;
                if (v45 == NULL) {
                    __trap("bp");
                }
                v6->f0x1b0_32 = v42;
                memcpy(v45, v43, v44);
                v6->f0x1b4_32 = v42;
            }
            *(uint128_t *)&v6->f0x1c0_32 = 0;
            v46 = v7->f0x1c4_32;
            if (v46 != 0) {
                v48 = (uint64_t)v46 << 3;
                v47 = (void *)v7->f0x1c8_64;
                v49 = (void *)sub_144d9c140(4, v48);
                v6->f0x1c8_64 = (uint64_t)v49;
                if (v49 == NULL) {
                    __trap("bp");
                }
                v6->f0x1c0_32 = v46;
                memcpy(v49, v47, v48);
                v6->f0x1c4_32 = v46;
            }
            *(uint128_t *)&v6->f0x1d0_32 = 0;
            v50 = v7->f0x1d4_32;
            if (v50 != 0) {
                v52 = ((uint64_t)v50 << 2) + ((uint64_t)v50 << 3);
                v51 = (void *)v7->f0x1d8_64;
                v53 = (void *)sub_144d9c140(4, v52);
                v6->f0x1d8_64 = (uint64_t)v53;
                if (v53 == NULL) {
                    __trap("bp");
                }
                v6->f0x1d0_32 = v50;
                memcpy(v53, v51, v52);
                v6->f0x1d4_32 = v50;
            }
            v6->f0x1f0_32 = v7->f0x1f0_32;
            *(uint128_t *)(((char *)((void *)v6)) + 480) = *(uint128_t *)(((char *)((void *)v7)) + 480);
            v54 = (struct s_1436334a0_33 *)v7->f0x1f8_64;
            v6->f0x1f8_64 = (uint64_t)v54;
            if (v54 != NULL) {
                v55 = atomic_add32((uint64_t)&v54->f0x10_32, 1);
                v56 = (struct s_1436334a0_34 *)v54->f0x18_64;
                if (v56 != NULL) {
                    v57 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
                }
            }
            *(uint128_t *)(((char *)((void *)v6)) + 512) = *(uint128_t *)(((char *)((void *)v7)) + 512);
            *(uint128_t *)&v6->f0x210_32 = 0;
            v58 = v7->f0x214_32;
            if (v58 != 0) {
                v60 = (uint64_t)v58 << 3;
                v59 = (void *)v7->f0x218_64;
                v61 = (void *)sub_144d9c140(4, v60);
                v6->f0x218_64 = (uint64_t)v61;
                if (v61 == NULL) {
                    __trap("bp");
                }
                v6->f0x210_32 = v58;
                memcpy(v61, v59, v60);
                v6->f0x214_32 = v58;
            }
            *(uint128_t *)&v6->f0x220_32 = 0;
            v62 = v7->f0x224_32;
            if (v62 != 0) {
                v64 = (uint64_t)v62 << 3;
                v63 = (void *)v7->f0x228_64;
                v65 = (void *)sub_144d9c140(4, v64);
                v6->f0x228_64 = (uint64_t)v65;
                if (v65 == NULL) {
                    __trap("bp");
                }
                v6->f0x220_32 = v62;
                memcpy(v65, v63, v64);
                v6->f0x224_32 = v62;
            }
            v6->f0x234_8 = v7->f0x234_8;
            v6->f0x230_32 = v7->f0x230_32;
            sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)v6)) + 576)), ((struct s_141302cd0_1 *)(((char *)((void *)v7)) + 576)));
            v6->f0x298_32 = v7->f0x298_32;
            v6->f0x290_64 = v7->f0x290_64;
            v6->f0x29c_64 = v7->f0x29c_64;
            v6->f0x2a4_32 = v7->f0x2a4_32;
            v6->f0x2b0_64 = v7->f0x2b0_64;
        continue_b55:
            v7 = ((struct s_1436332b0_0 *)(((char *)((void *)v7)) + 704));
            v6 = ((struct s_1436332b0_0 *)(((char *)((void *)v6)) + 704));
        } while (v7 != v5);
        do {
            sub_1436332b0(v3);
            v3 = ((struct s_1436332b0_0 *)(((char *)((void *)v3)) + 704));
            v4 = v4 - 704;
        } while (v4 != 0);
    }
    v66 = a1->f0x8_64;
    if (v66 != 0) {
        sub_144d9c130(v66);
    }
    a1->f0x0_32 = a2;
    a1->f0x8_64 = (uint64_t)v1;
    return;
}

struct s_143633bb0_0 *sub_143633bb0(struct s_143633bb0_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    ((struct class_1466a69a8 *)((struct class_1466a69a8 *)((uint64_t)a1 + 48)))->ctor();
    a1->f0x2b0_64 = 0;
    return a1;
}

struct s_143633bf0_0 *sub_143633bf0(struct s_143633bf0_0 *a1, struct s_143633bf0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    struct s_143633bf0_32 *v6;
    uint16_t v7;
    struct s_142274f60_0 *v8;
    uint32_t local_2c;

    a1->f0x0_64 = 0;
    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 | 0xffff;
    if (a2->f0x0_64 != 0) {
        v2 = a2->f0x8_32;
        v3 = v1 & 0xffff0000;
        v4 = v2 & 0xff00;
        v5 = v4 + v3;
        a1->f0x8_32 = v4 + (uint64_t)v3 + 255;
        a1->f0x8_32 = a2->f0x8_8 | v5;
        v6 = (struct s_143633bf0_32 *)a2->f0x0_64;
        v7 = v6->f0x12_16;
        v8 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_14ab7f638));
        ((int32_t (*)(FD_ANYARGS))sub_140003c10)(v6, &local_2c, (uint8_t)(v2 >> 8), (uint8_t)v5);
        a1->f0x0_64 = sub_142274f60(v8, local_2c, (uint32_t)(int8_t)(uint8_t)(v2 >> 8), 0, v7);
    }
    return a1;
}

struct s_143633c90_0 *sub_143633c90(struct s_143633c90_0 *a1, struct s_143633c90_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    struct s_143633c90_32 *v6;
    uint16_t v7;
    struct s_142277a30_0 *v8;
    uint32_t local_2c;

    a1->f0x0_64 = 0;
    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 | 0xffff;
    if (a2->f0x0_64 != 0) {
        v2 = a2->f0x8_32;
        v3 = v1 & 0xffff0000;
        v4 = v2 & 0xff00;
        v5 = v4 + v3;
        a1->f0x8_32 = v4 + (uint64_t)v3 + 255;
        a1->f0x8_32 = a2->f0x8_8 | v5;
        v6 = (struct s_143633c90_32 *)a2->f0x0_64;
        v7 = v6->f0x12_16;
        v8 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_14ab7f638));
        ((void (*)(FD_ANYARGS))sub_14013ff40)(v6, &local_2c, (uint8_t)(v2 >> 8), (uint8_t)v5);
        a1->f0x0_64 = sub_142277a30(v8, local_2c, (uint32_t)(int8_t)(uint8_t)(v2 >> 8), 0, v7);
    }
    return a1;
}

int8_t sub_143633d30(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x9f8addf9 && a2 != 0xa2e57123 && a2 != 0x64156488) {
        v1 = (a2 == 0xbb7ff49) | (a2 == 0x30141933);
    }
    return v1;
}

void *sub_143633d60(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9f8addf9;
    return a2;
}

void *sub_143633d70(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x64156488;
    return a2;
}

struct class_14647fdc0 *class_14647f060__vf3_off1(struct class_14647fdc0 *a1, uint32_t a2)
{
    void *v1;
    struct s_143633d80_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    a1->vt = ((struct class_14647fdc0_vtbl *)((void *)&g_14647f060));
    v1 = (void *)a1->f0x118_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    ((struct class_14647fdc0 *)(a1))->ctor_2();
    if (a2 == 0) {
        return a1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, a1);
    }
    return a1;
}

void sub_143633e80(struct s_143633e80_0 *a1)
{
    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)a1))->vf11();
    sub_145301fc0(a1, ((struct s_1400095e0_32 *)(a1->f0x110_64 + 72))); return;
}

int8_t sub_143633eb0(struct s_143633eb0_0 *a1, uint64_t a2)
{
    return (a1->f0x8_64 == a2) | (a1->f0x110_64 == a2);
}

uint64_t sub_143633ed0(struct s_143633ed0_0 *a1)
{
    return a1->f0x110_64 + 40;
}

void sub_143633ee0(struct class_14647f7a0 *a1, uint64_t a2)
{
    void *v1;

    ((struct class_14647c600 *)((struct class_14647c600 *)a1))->vf18(a2);
    sub_143635db0(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208)));
    v1 = (void *)a1->f0xf8_64;
    if (v1 == NULL) {
        return;
    }
    sub_143635e00(v1, a2); return;
}

uint64_t sub_143633f30(struct s_143633f30_0 *a1, struct s_143633f30_1 *a2)
{
    struct s_143633f30_32 *v1;
    uint32_t v2, v3, v4, v6, v12, v15, v16;
    void *v5, *v8, *v14;
    uint64_t v7, v9, v10, v11, v13, v17;

    v1 = (struct s_143633f30_32 *)a1->f0x110_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143633f30_32 *)a1->f0x110_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        return ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf20(a2);
    }
    v8 = (void *)v1->f0x90_64;
    v9 = (uint64_t)v4 << 3;
    v10 = 0;
    do {
        v11 = *(uint64_u *)(((char *)(v8)) + v10);
        v12 = a2->f0x4_32;
        if (v12 != a2->f0x0_32) {
            v13 = v12;
            v14 = (void *)a2->f0x8_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = a2->f0x4_32;
            if (v16 != 0) {
                memcpy(v14, ((void *)(a2->f0x8_64)), (uint64_t)v16 << 3);
            }
            v17 = a2->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a2->f0x8_64 = (uint64_t)v14;
            a2->f0x0_32 = v15;
            v13 = a2->f0x4_32;
        }
        v10 = v10 + 8;
        a2->f0x4_32 = v13 + 1;
        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
    } while (v9 != v10);
    return ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf20(a2);
}

uint64_t sub_143634060(struct s_143634060_0 *a1, struct s_143634060_1 *a2, struct s_143634060_2 *a3)
{
    struct s_143634060_32 *v1;
    uint32_t v2, v10, v13, v14;
    void *v3, *v12;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v15;
    struct class_14647c600 *v16;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_143634060_32 *)a1->f0x110_64;
    local_70 = (uint64_t)a1;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + v5);
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 == 0) goto continue_b14;
            v10 = a2->f0x4_32;
            if (v10 != a2->f0x0_32) {
                v11 = v10;
                v12 = (void *)a2->f0x8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a2->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
                }
                v15 = a2->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a2->f0x8_64 = (uint64_t)v12;
                a2->f0x0_32 = v13;
                v11 = a2->f0x4_32;
            }
            a2->f0x4_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v6;
        continue_b14:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v16 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    return ((struct class_14647c600 *)(v16))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
}

void sub_143634170(struct s_143634170_0 *a1)
{
    struct s_140828c10_0 *v1;

    v1 = (struct s_140828c10_0 *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    sub_14020e8c0(v1, ((struct class_14647f600 *)(a1)), 1); return;
}

int32_t sub_143634190(struct s_143634190_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = sub_145304b50(((struct class_1464801c0 *)(a1)), ((struct s_140072420_39 *)(((char *)((void *)a1)) + 152)));
    v2 = (void *)a1->f0xe0_64;
    v3 = (uint32_t)v1;
    if (v2 != NULL) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v1 | ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 44))(v2));
    }
    v4 = (void *)a1->f0xf8_64;
    if (v4 != NULL) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_143635b70(v4));
    }
    return v3;
}

uint64_t sub_1436341e0(struct s_1436341e0_0 *a1, struct s_1436356e0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11;
    void *v5;
    uint8_t local_1b9[89];
    uint8_t local_151[89];
    uint8_t local_f8[15];
    uint8_t local_e9[89];
    uint8_t local_90[15];
    uint8_t local_81[89];

    ((struct class_1464801c0 *)((struct class_1464801c0 *)a1))->vf46(a2, a3, a4);
    v1 = (uint64_t)local_151 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint64_u *)v1 = a4;
        *(ptr_u *)(v1 + 8) = a1;
    }
    v2 = (uint64_t)local_81 & 0xfffffffffffffff0;
    *(ptr_u *)&local_151[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_151[65] = (void *)sub_1436357d0;
    *(ptr_u *)&local_151[81] = (void *)sub_140004380;
    if (v2 == 0) {
        v3 = (uint64_t)sub_1436357d0;
        v4 = (uint64_t)sub_140004380;
    } else {
        *(uint128_t *)v2 = *(uint128_t *)v1;
        v3 = *(uint64_u *)&local_151[65];
        v4 = *(uint64_u *)&local_151[81];
    }
    *(uint64_u *)&local_81[65] = v3;
    *(ptr_u *)&local_81[73] = (void *)sub_1408d04c0;
    *(uint64_u *)&local_81[81] = v4;
    VCALL(a1, 23)(a1, local_90, v4);
    sub_143635840(((struct s_14005c700_37 *)(((char *)((void *)a1)) + 208)));
    v5 = (void *)a1->f0xf8_64;
    if (v5 != NULL) {
        sub_1436358b0(v5, a2, a3, a4);
    }
    v6 = (uint64_t)local_1b9 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(uint64_u *)v6 = a4;
    }
    v7 = (uint64_t)local_e9 & 0xfffffffffffffff0;
    *(ptr_u *)&local_1b9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1b9[65] = (void *)sub_143635920;
    *(ptr_u *)&local_1b9[81] = (void *)sub_140004380;
    if (v7 == 0) {
        v8 = (uint64_t)sub_143635920;
        v9 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v7 = *(uint64_u *)v6;
        v8 = *(uint64_u *)&local_1b9[65];
        v9 = *(uint64_u *)&local_1b9[81];
    }
    *(uint64_u *)&local_e9[65] = v8;
    *(ptr_u *)&local_e9[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_e9[81] = v9;
    VCALL(a1, 23)(a1, local_f8, v9);
    v10 = *(uint64_u *)&local_1b9[81];
    if (v10 != 0) {
        ((fn_t)v10)(v6);
    }
    v11 = *(uint64_u *)&local_151[81];
    if (__builtin_expect(!!(v11 != 0), 1)) {
        v11 = ((fn_t)v11)(v1);
    }
    return v11;
}

uint64_t sub_143634360(struct s_143634360_0 *a1, struct s_143634360_1 *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf49(a2);
    v1 = (void *)VCALL(a2, 0)(a2, 0x9f8addf9);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (void *)a2->f0x108_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)VCALL(v2, 8)(v2, a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xbe97a82b)   == 0), 0)) {
        return VCALL(v1, 3)(v1, 1);
    }
    v3 = VCALL(v1, 0)(v1, 0xbe97a82b);
    v4 = (void *)a1->f0x108_64;
    v5 = (uint8_t)v3 != 0 ? (uint64_t)v1 : 0;
    if (v4 != NULL) {
        v3 = VCALL(v4, 3)(v4, 1);
    }
    a1->f0x108_64 = v5;
    return v3;
}

uint64_t sub_143634410(struct s_143634410_0 *a1)
{
    struct s_143634410_32 *v1;
    uint64_t v2;

    v1 = (struct s_143634410_32 *)a1->f0x110_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x5b6a4971)   == 0 || v1->f0xa4_32 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 160;
    }
    return v2;
}

uint64_t sub_143634450(struct s_143634450_0 *a1, uint64_t a2)
{
    struct s_143634450_32 *v1;
    struct s_143634450_33 *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_143634450_32 *)a1->f0xf8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xb5fa487a)   != 0) {
            v2 = (struct s_143634450_33 *)v1->f0x20_64;
            if (v2 != NULL) {
                if ((uint8_t)sub_1436344d0(((struct s_1400095e0_32 *)(v2->f0x10_64)), a2) != 0) {
                    return (uint64_t)v2;
                }
            }
        }
    }
    return 0;
}

uint64_t sub_1436344b0(struct s_1436344b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x108_64;
    return VCALL(v1, 20)(v1);
}

int8_t sub_1436344d0(struct s_1436344d0_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = (uint64_t)v2 << 3;
    v4 = ((char *)(v1)) + v3;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v1 != v4;
    }
    do {
        if (*(uint64_u *)v1 == a2) {
            return v1 != v4;
        }
        v1 = ((char *)(v1)) + 8;
        v3 = v3 - 8;
    } while (v3 != 0);
    return v4 != v4;
}

void class_14647f7a0::vf49(struct s_1401bcff0_0 *a2)
{
    uint64_t v1;
    void *v2;

    ((struct class_14647f600 *)((struct class_14647f600 *)this))->vf49(a2);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x64156488)   != 0) {
        sub_1436345c0(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)), ((struct s_1436345c0_1 *)(((char *)((void *)a2)) + 208)), this);
        v1 = a2->f0xf8_64;
        if (v1 != 0) {
            v2 = (void *)this->f0xf8_64;
            if (v2 != NULL) {
                VCALL(v2, 8)(v2, v1); return;
            }
        }
    }
    return;
}

uint64_t class_14647f600::vf49(struct s_1401bcff0_0 *a2)
{
    uint64_t v1;
    struct s_143634640_0 *v2;

    v1 = VCALL(a2, 0)(a2, 0xa2e57123);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_143634640_0 *)this->f0xc0_64;
    if (v2 != NULL) {
        sub_143634640(v2, this, a2);
    }
    return ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->vf49(((struct s_143634760_1 *)(a2)));
}

void sub_1436345c0(struct s_1436345c0_0 *a1, struct s_1436345c0_1 *a2, struct class_14647f7a0 *a3)
{
    struct s_143632f50_0 *v1;
    uint64_t v2, v5;
    void *v3, *v6;
    struct s_143632f50_0 *v4;

    v1 = (struct s_143632f50_0 *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_143632f50(v1, ((uint64_t)(a3)))));
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 3)(v3, 1);
    }
    a1->f0x10_64 = v2;
    v4 = (struct s_143632f50_0 *)a2->f0x18_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = ((uint64_t)(sub_143632f50(v4, ((uint64_t)(a3)))));
    }
    v6 = (void *)a1->f0x18_64;
    if (v6 != NULL) {
        VCALL(v6, 3)(v6, 1);
    }
    a1->f0x18_64 = v5;
    return;
}

void sub_143634640(struct s_143634640_0 *a1, struct class_14647f600 *a2, struct s_1401bcff0_0 *a3)
{
    void *v1, *v2, *v5;
    struct s_143634640_32 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    struct s_143634640_33 *v8;
    struct s_140213530_1 *v9, *v10;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a3;
    v1 = (void *)sub_1401bcff0(a3);
    v2 = ((char *)((void *)a1)) + 128;
    local_48 = (uint64_t)v1;
    sub_143634860(((struct s_140210130_0 *)(v2)), ((struct s_143634860_1 *)(((char *)(v1)) + 128)));
    v3 = (struct s_143634640_32 *)a2->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b6;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   == 0) goto continue_b5;
            sub_145304c50(v8, a2);
            sub_145304c60(v8, ((void *)(a2->f0x18_64)));
            sub_143634a20(((struct s_140210130_0 *)(v2)), v8, a3);
            if (a1->f0x158_32 != 0) {
                v9 = (struct s_140213530_1 *)a1->f0x70_64;
                sub_1408e2260(((void *)(v9 != NULL ? (uint64_t)v9 : (uint64_t)a1 + 16)), ((char *)((void *)a1)) + 344);
            }
            sub_140210130(((struct s_140210130_0 *)(v2)), ((struct s_140210130_1 *)(v8)));
            goto break_b11;
        continue_b5:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b6:
        v3 = (struct s_143634640_32 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
break_b11:
    v10 = (struct s_140213530_1 *)a1->f0x70_64;
    sub_143634ba0(a1->f0x4_32, ((struct s_140213530_0 *)(a1->f0x8_64)), a2, ((struct s_140213530_1 *)(v10 != NULL ? (uint64_t)v10 : (uint64_t)a1 + 16)), ((uint64_t)(v1)));
    return;
}

uint64_t class_1464801c0::vf49(struct s_143634760_1 *a2)
{
    uint32_t v1, v6, v11, v16;
    void *v2, *v3, *v7, *v12, *v13, *v17;
    struct s_143634760_32 *v4;
    struct s_143634760_33 *v5, *v15;
    uint64_t v8, v9, v14, v18;
    struct s_143634760_34 *v10;

    this->f0x48_32 = a2->f0x48_32;
    this->f0x10_64 = a2->f0x10_64;
    this->f0xa8_8 = a2->f0xa8_8;
    this->f0x4c_32 = *(uint32_u *)&g_14abbef40;
    v1 = a2->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v4 = ((struct s_140045f20_0 *)(*(ptr_u *)v2));
            if (v4 == NULL) goto continue_b9;
            v5 = (struct s_143634760_33 *)this->f0x8_64;
            v6 = v5->f0x1c_32;
            if (v6 == 0) goto continue_b9;
            v7 = (void *)v5->f0x20_64;
            v8 = v4->f0x8_64;
            v9 = 0;
            while (*(uint64_u *)(((char *)(v7)) + (v9 << 3)) != v8) {
                v9 = v9 + 1;
                if (v6 == v9) goto continue_b9;
            }
            sub_1408e1ca0(((struct class_14647c600 *)(this)), VCALL(v4, 8)(v4, this, v8, v9));
        continue_b9:
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
    }
    v10 = (struct s_143634760_34 *)a2->f0x8_64;
    v11 = v10->f0x8c_32;
    if (v11 == 0) {
        return (uint64_t)v10;
    }
    v12 = (void *)v10->f0x90_64;
    v13 = ((char *)(v12)) + ((uint64_t)v11 << 3);
    do {
        v14 = *(uint64_u *)v12;
        if (v14 == 0) goto continue_b19;
        v15 = (struct s_143634760_33 *)this->f0x8_64;
        v16 = v15->f0x8c_32;
        if (__builtin_expect(!!(v16 == 0), 0)) {
            v10 = (struct s_143634760_34 *)(uint64_t)v16;
            goto continue_b19;
        }
        v17 = (void *)v15->f0x90_64;
        v18 = 0;
        while (*(uint64_u *)(((char *)(v17)) + (v18 << 3)) != v14) {
            v18 = v18 + 1;
            if (v16 == v18) {
                v10 = (struct s_143634760_34 *)(uint64_t)v16;
                goto continue_b19;
            }
        }
        v10 = (struct s_143634760_34 *)VCALL(v14, 6)(v14, this, v18);
    continue_b19:
        v12 = ((char *)(v12)) + 8;
    } while (v12 != v13);
    return (uint64_t)v10;
}

void sub_143634860(struct s_143634860_0 *a1, struct s_143634860_1 *a2)
{
    bool v1;
    uint32_t v2, v5, v9, v12;
    struct s_143633bf0_0 *v3, *v7;
    uint64_t v4, v8, v11, v15;
    struct s_143633bf0_1 *v6;
    struct s_140003c80_0 *v10, *v14;
    struct s_143633c90_1 *v13;

    sub_143634f90(((struct s_143634f90_0 *)(((char *)((void *)a1)) + 128)), ((char *)((void *)a2)) + 128);
    v1 = (void *)a2 == a1;
    if (v1) {
        a1->f0x300_32 = a2->f0x300_32;
        return;
    }
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (struct s_143633bf0_0 *)a1->f0x10_64;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144d9c180(v3);
            v3 = ((struct s_140003c80_0 *)(((char *)((void *)v3)) + 16));
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    a1->f0xc_32 = 0;
    v5 = a2->f0xc_32;
    if (v5 != 0) {
        v6 = (struct s_143633bf0_1 *)a2->f0x10_64;
        v7 = (struct s_143633bf0_0 *)a1->f0x10_64;
        if (__builtin_expect(!!(a1->f0x8_32 < v5), 1)) {
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            a1->f0x10_64 = 0;
            a1->f0x8_32 = 0;
            v7 = (struct s_143633bf0_0 *)sub_144d9c140(8, (uint64_t)v5 << 4);
            a1->f0x10_64 = (uint64_t)v7;
            if (v7 == NULL) {
                __trap("bp");
            }
            a1->f0x8_32 = v5;
        }
        v8 = (uint64_t)v5 << 4;
        do {
            if (v7 != NULL) {
                sub_143633bf0(v7, v6);
            }
            v7 = ((struct s_140003c80_0 *)(((char *)((void *)v7)) + 16));
            v6 = ((struct s_140003c80_0 *)(((char *)((void *)v6)) + 16));
            v8 = v8 - 16;
        } while (v8 != 0);
        a1->f0xc_32 = v5;
    }
    if (v1) {
        a1->f0x300_32 = a2->f0x300_32;
        return;
    }
    v9 = a1->f0x1c_32;
    if (v9 != 0) {
        v10 = (struct s_140003c80_0 *)a1->f0x20_64;
        v11 = (uint64_t)v9 << 4;
        do {
            sub_140003c00(v10);
            v10 = ((struct s_140003c80_0 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    a1->f0x1c_32 = 0;
    v12 = a2->f0x1c_32;
    if (v12 == 0) {
        a1->f0x300_32 = a2->f0x300_32;
        return;
    }
    v13 = (struct s_143633c90_1 *)a2->f0x20_64;
    v14 = (struct s_140003c80_0 *)a1->f0x20_64;
    if (a1->f0x18_32 < v12) {
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a1->f0x20_64 = 0;
        a1->f0x18_32 = 0;
        v14 = (struct s_140003c80_0 *)sub_144d9c140(8, (uint64_t)v12 << 4);
        a1->f0x20_64 = (uint64_t)v14;
        if (v14 == NULL) {
            __trap("bp");
        }
        a1->f0x18_32 = v12;
    }
    v15 = (uint64_t)v12 << 4;
    do {
        if (v14 != NULL) {
            sub_143633c90(v14, v13);
        }
        v14 = ((struct s_140003c80_0 *)(((char *)((void *)v14)) + 16));
        v13 = ((struct s_140003c80_0 *)(((char *)((void *)v13)) + 16));
        v15 = v15 - 16;
    } while (v15 != 0);
    a1->f0x1c_32 = v12;
    a1->f0x300_32 = a2->f0x300_32;
    return;
}

void sub_143634a20(struct s_143634a20_0 *a1, void *a2, void *a3)
{
    struct s_143634a20_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v13, v14;
    uint128_t v3;
    struct s_143634a20_33 *v5;
    void *v9, *v12, *v16;
    uint64_t v10, v11, v15;

    v1 = (struct s_143634a20_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_1402d89b0(a1); return;
    }
    VCALL(v1, 6)(v1, a2, ((char *)((void *)a1)) + 128, a3);
    v2 = *(uint32_u *)(a1->f0x0_64 + 32);
    if (v2 == 0) {
        sub_1402d89b0(a1); return;
    }
    if (a3 == NULL) {
        v3 = 0xbf800000;
        v4 = v2;
    } else {
        v5 = (struct s_143634a20_33 *)VCALL(a3, 32)(a3);
        v6 = *(uint32_u *)(a1->f0x0_64 + 32);
        v3 = sub_1401880c0(((struct class_14633aab0 *)(v5->f0x50_64)), v6, 0);
        v4 = v6;
    }
    v7 = a1->f0x300_32;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), (uint128_t)v7, v3)) >= 0.0f)) {
        sub_1402d89b0(a1); return;
    }
    v8 = a1->f0x1f4_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x1f8_64;
        v10 = v8;
        do {
            if (*(uint32_u *)v9 == v4) {
                *(uint32_u *)(((char *)(v9)) + 4) = v7;
                sub_1402d89b0(a1); return;
            }
            v9 = ((char *)(v9)) + 12;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    if (v8 != a1->f0x1f0_32) {
        v11 = v8;
        v12 = (void *)a1->f0x1f8_64;
    } else {
        v13 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v12 = (void *)sub_144d9c140(4, ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3));
        v14 = a1->f0x1f4_32;
        if (v14 != 0) {
            memcpy(v12, ((void *)(a1->f0x1f8_64)), ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3));
        }
        v15 = a1->f0x1f8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x1f8_64 = (uint64_t)v12;
        a1->f0x1f0_32 = v13;
        v11 = a1->f0x1f4_32;
    }
    a1->f0x1f4_32 = v11 + 1;
    v16 = ((char *)(v12)) + (uint64_t)(uint32_t)v11 * 12;
    *(uint32_u *)v16 = v4;
    *(uint32_u *)(((char *)(v16)) + 4) = v7;
    *(uint8_t *)(((char *)(v16)) + 8) = 1;
    sub_1402d89b0(a1); return;
}

void sub_143634ba0(uint32_t a1, struct s_143634ba0_1 *a2, struct class_14647f600 *a3, struct s_140213530_1 *a4, uint64_t a5)
{
    struct s_143634cc0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    struct s_143634d30_1 *v6;
    uint32_t local_40;
    uint32_t local_3c;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_143634cc0_0 *)a5;
    v2 = a1;
    v3 = (v2 << 4) + (v2 << 6);
    do {
        sub_1400f2130(a2, a3);
        sub_143634c60(((struct s_140213530_32 *)(a2->f0x8_64)), &local_3c);
        sub_143634c90(((struct s_140213530_32 *)(a2->f0x8_64)), &local_40);
        v4 = local_3c;
        if (v4 == 0) {
            v5 = local_40;
            if (v5 == 0) {
                sub_140213530(a2, a4);
                goto continue_b7;
            }
            v6 = (struct s_143634d30_1 *)sub_143634d80(v1, v5);
        } else {
            v6 = (struct s_143634d30_1 *)sub_143634cc0(v1, v4);
        }
        sub_143634d30(a2, v6, a4);
    continue_b7:
        a2 = ((struct s_140213530_0 *)(((char *)((void *)a2)) + 80));
        v3 = v3 - 80;
    } while (v3 != 0);
    return;
}

void sub_143634c60(struct s_143634c60_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x9addea4d)   == 0), 1)) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_143634c90(struct s_143634c90_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x897356e7)   == 0), 1)) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_143634cc0(struct s_143634cc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t local_2c;

    if (a2 == 0) {
        return NULL;
    }
    if (a1->f0x4_32 == 0) {
        return NULL;
    }
    v1 = 8;
    v2 = 0;
    for (;;) {
        sub_143634c60(((struct s_140213530_32 *)(*(uint64_u *)(a1->f0x8_64 + v1))), &local_2c);
        if (local_2c == a2) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x4_32) {
            return NULL;
        }
        v1 = v1 + 80;
    }
    return (void *)(v2 * 80 + a1->f0x8_64);
}

void sub_143634d30(struct s_143634d30_0 *a1, struct s_143634d30_1 *a2, struct s_140213530_1 *a3)
{
    int64_t v1;
    uint32_t v2;

    if (a2 == NULL) {
        v1 = a1->f0x48_32;
    } else {
        v2 = a2->f0x48_32;
        a1->f0x48_32 = v2;
        v1 = v2;
    }
    if ((uint8_t)sub_143634df0(((void *)(a1->f0x8_64)), v1) == 0) {
        return;
    }
    sub_140213530(a1, a3); return;
}

void *sub_143634d80(struct s_143634d80_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t local_34;

    if (a1->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 8;
        v3 = 0;
        for (;;) {
            sub_143634c90(((struct s_140213530_32 *)(*(uint64_u *)(a1->f0x8_64 + v2))), &local_34);
            if (local_34 == a2) break;
            v3 = v3 + 1;
            if (v3 >= a1->f0x4_32) {
                return NULL;
            }
            v2 = v2 + 80;
        }
        v1 = (void *)(v3 * 80 + a1->f0x8_64);
    }
    return v1;
}

int8_t sub_143634df0(void *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 < 0) {
        v1 = 1;
    } else {
        v2 = VCALL(a1, 1)(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_143634e10(struct s_143634e40_0 *a1, struct s_143634e40_1 *a2)
{
    sub_143634e40(a1, a2);
    sub_143634f30(a1); return;
}

void sub_143634e40(struct s_143634e40_0 *a1, struct s_143634e40_1 *a2)
{
    struct class_14633ab50 *v1;
    void *v2, *v3, *v5;
    uint64_t v4, v6;

    v1 = (struct class_14633ab50 *)sub_1401379f0(96);
    if (v1 != NULL) {
        ((struct class_14633ab50 *)(v1))->ctor();
    }
    a1->f0x2b0_64 = (uint64_t)v1;
    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x88_32 == 0) {
        return;
    }
    sub_1408e2260(v1, ((char *)((void *)a1)) + 136);
    if ((uint8_t)sub_1402130b0(((void *)(a1->f0x2b0_64))) == 0) {
        return;
    }
    sub_1402104d0(((struct class_146657060 *)(a1->f0x2b0_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((char *)((void *)a1)) + 136, 0);
    if (*(uint64_u *)(a1->f0x8_64 + 24) != 0) {
        v2 = (void *)a2->f0x40_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xa2e57123)   != 0) {
                v3 = ((char *)((void *)a1)) + 48;
                v4 = a1->f0x2b0_64;
                v5 = *(ptr_u *)(a1->f0x8_64 + 24);
                v6 = VCALL(v2, 31)(v2);
                VCALL(v5, 3)(v5, a2, v6, v4, v3);
            }
        }
    }
    return;
}

void sub_143634f30(struct s_143634f30_0 *a1)
{
    uint64_t rdx;
    void *v1, *v2;

    v1 = *(ptr_u *)(a1->f0x8_64 + 16);
    if (v1 != NULL) {
        if (a1->f0x2b0_64 != 0) {
            v2 = ((char *)((void *)a1)) + 48;
            VCALL(v1, 4)(v1, rdx, v2);
            sub_140210a40(((struct s_140210a40_0 *)(v2)), ((struct class_14633ab50 *)(a1->f0x2b0_64)));
            sub_140210b50(((struct s_140210a40_0 *)(v2)), ((struct class_14633ab50 *)(a1->f0x2b0_64))); return;
        }
    }
    return;
}

void sub_143634f90(struct s_143634f90_0 *a1, void *a2)
{
    bool v1;
    int32_t v2, v9;
    void *v3, *v4, *v7, *v8, *v10, *v11, *v14, *v15, *v17, *v19, *v20, *v21, *v23, *v25, *v26, *v27, *v29,
        *v34, *v39, *v44, *v58, *v63;
    uint64_t v5, v6, v12, v13, v18, v24, v30, v31, v32, v35, v36, v37, v40, v41, v42, v45, v46, v47, v59,
        v60, v61, v64, v65, v66;
    uint32_t v16, v22, v28, v33, v38, v43, v51, v53, v55, v56, v57, v62, v68;
    v256_t v48, v67;
    struct s_143634f90_32 *v49, *v50;
    struct s_143634f90_33 *v52, *v54;

    *(uint128_u *)(((char *)((void *)a1)) + 72) = *(uint128_u *)(((char *)(a2)) + 72);
    a1->f0x58_32 = *(uint32_u *)(((char *)(a2)) + 88);
    a1->f0x5c_32 = *(uint32_u *)(((char *)(a2)) + 92);
    a1->f0x60_32 = *(uint32_u *)(((char *)(a2)) + 96);
    v1 = a1 == a2;
    if (!v1) {
        v2 = *(uint32_u *)(((char *)(a2)) + 148);
        a1->f0x94_32 = v2;
        if (v2 != 0) {
            v3 = ((char *)((void *)a1)) + 100;
            v4 = ((char *)(a2)) + 100;
            v5 = ((int64_t)v2 << 2) + ((int64_t)v2 << 3);
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                v8 = ((char *)(v3)) + v6;
                *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                *(uint64_u *)v8 = *(uint64_u *)v7;
                v6 = v6 + 12;
            } while (v5 != v6);
        }
        v9 = *(uint32_u *)(((char *)(a2)) + 200);
        a1->f0xc8_32 = v9;
        if (v9 != 0) {
            v10 = ((char *)((void *)a1)) + 152;
            v11 = ((char *)(a2)) + 152;
            v12 = ((int64_t)v9 << 2) + ((int64_t)v9 << 3);
            v13 = 0;
            do {
                v14 = ((char *)(v11)) + v13;
                v15 = ((char *)(v10)) + v13;
                *(uint32_u *)(((char *)(v15)) + 8) = *(uint32_u *)(((char *)(v14)) + 8);
                *(uint64_u *)v15 = *(uint64_u *)v14;
                v13 = v13 + 12;
            } while (v12 != v13);
        }
        a1->f0xd4_32 = 0;
        v16 = *(uint32_u *)(((char *)(a2)) + 212);
        if (v16 != 0) {
            v17 = *(ptr_u *)(((char *)(a2)) + 216);
            v18 = (uint64_t)v16 << 4;
            if (a1->f0xd0_32 >= v16) {
                v19 = (void *)a1->f0xd8_64;
            } else {
                v20 = (void *)a1->f0xd8_64;
                v21 = ((char *)((void *)a1)) + 224;
                if (((v20 == NULL) | (v21 == v20)) == 0) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
                a1->f0xd8_64 = (uint64_t)v21;
                a1->f0xd0_32 = 4;
                if (v16 < 5) {
                    a1->f0xd0_32 = v16;
                    v19 = v21;
                } else {
                    v19 = (void *)sub_144d9c140(4, v18);
                    a1->f0xd8_64 = (uint64_t)v19;
                    if (v19 == NULL) {
                        a1->f0xd8_64 = (uint64_t)v21;
                        v19 = v21;
                    }
                    a1->f0xd0_32 = v16;
                }
            }
            memcpy(v19, v17, v18);
            a1->f0xd4_32 = v16;
        }
        a1->f0x124_32 = 0;
        v22 = *(uint32_u *)(((char *)(a2)) + 292);
        if (v22 != 0) {
            v23 = *(ptr_u *)(((char *)(a2)) + 296);
            v24 = (uint64_t)v22 << 4;
            if (a1->f0x120_32 >= v22) {
                v25 = (void *)a1->f0x128_64;
            } else {
                v26 = (void *)a1->f0x128_64;
                v27 = ((char *)((void *)a1)) + 304;
                if (((v26 == NULL) | (v27 == v26)) == 0) {
                    sub_144d9c130(((uint64_t)(v26)));
                }
                a1->f0x128_64 = (uint64_t)v27;
                a1->f0x120_32 = 4;
                if (v22 < 5) {
                    a1->f0x120_32 = v22;
                    v25 = v27;
                } else {
                    v25 = (void *)sub_144d9c140(4, v24);
                    a1->f0x128_64 = (uint64_t)v25;
                    if (v25 == NULL) {
                        a1->f0x128_64 = (uint64_t)v27;
                        v25 = v27;
                    }
                    a1->f0x120_32 = v22;
                }
            }
            memcpy(v25, v23, v24);
            a1->f0x124_32 = v22;
        }
        a1->f0x174_32 = 0;
        v28 = *(uint32_u *)(((char *)(a2)) + 372);
        if (v28 != 0) {
            v29 = *(ptr_u *)(((char *)(a2)) + 376);
            v30 = ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3);
            if (a1->f0x170_32 < v28) {
                v31 = a1->f0x178_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                a1->f0x178_64 = 0;
                a1->f0x170_32 = 0;
                v32 = sub_144d9c140(4, v30);
                a1->f0x178_64 = v32;
                if (v32 == 0) {
                    __trap("bp");
                }
                a1->f0x170_32 = v28;
            }
            memcpy(((void *)(a1->f0x178_64)), v29, v30);
            a1->f0x174_32 = v28;
        }
        a1->f0x184_32 = 0;
        v33 = *(uint32_u *)(((char *)(a2)) + 388);
        if (v33 != 0) {
            v34 = *(ptr_u *)(((char *)(a2)) + 392);
            v35 = (uint64_t)v33 << 3;
            if (a1->f0x180_32 < v33) {
                v36 = a1->f0x188_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                a1->f0x188_64 = 0;
                a1->f0x180_32 = 0;
                v37 = sub_144d9c140(4, v35);
                a1->f0x188_64 = v37;
                if (v37 == 0) {
                    __trap("bp");
                }
                a1->f0x180_32 = v33;
            }
            memcpy(((void *)(a1->f0x188_64)), v34, v35);
            a1->f0x184_32 = v33;
        }
        a1->f0x194_32 = 0;
        v38 = *(uint32_u *)(((char *)(a2)) + 404);
        if (v38 != 0) {
            v39 = *(ptr_u *)(((char *)(a2)) + 408);
            v40 = (uint64_t)v38 << 3;
            if (a1->f0x190_32 < v38) {
                v41 = a1->f0x198_64;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                a1->f0x198_64 = 0;
                a1->f0x190_32 = 0;
                v42 = sub_144d9c140(4, v40);
                a1->f0x198_64 = v42;
                if (v42 == 0) {
                    __trap("bp");
                }
                a1->f0x190_32 = v38;
            }
            memcpy(((void *)(a1->f0x198_64)), v39, v40);
            a1->f0x194_32 = v38;
        }
        a1->f0x1a4_32 = 0;
        v43 = *(uint32_u *)(((char *)(a2)) + 420);
        if (v43 != 0) {
            v44 = *(ptr_u *)(((char *)(a2)) + 424);
            v45 = ((uint64_t)v43 << 2) + ((uint64_t)v43 << 3);
            if (a1->f0x1a0_32 < v43) {
                v46 = a1->f0x1a8_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                a1->f0x1a8_64 = 0;
                a1->f0x1a0_32 = 0;
                v47 = sub_144d9c140(4, v45);
                a1->f0x1a8_64 = v47;
                if (v47 == 0) {
                    __trap("bp");
                }
                a1->f0x1a0_32 = v43;
            }
            memcpy(((void *)(a1->f0x1a8_64)), v44, v45);
            a1->f0x1a4_32 = v43;
        }
    }
    v48 = *(v256_u *)(((char *)(a2)) + 24);
    *(v256_u *)(((char *)((void *)a1)) + 40) = *(v256_u *)(((char *)(a2)) + 40);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v48;
    if (a1->f0x40_64 != 0) {
        a1->f0x40_64 = 0;
    }
    a1->f0x1c0_32 = *(uint32_u *)(((char *)(a2)) + 448);
    *(uint128_t *)(((char *)((void *)a1)) + 432) = *(uint128_t *)(((char *)(a2)) + 432);
    v49 = ((struct s_143634f90_32 *)(*(ptr_u *)(((char *)(a2)) + 456)));
    v50 = (struct s_143634f90_32 *)a1->f0x1c8_64;
    if (__builtin_expect(!!(v50 != v49), 0)) {
        if (v49 != NULL) {
            v51 = atomic_add32((uint64_t)&v49->f0x10_32, 1);
            v52 = (struct s_143634f90_33 *)v49->f0x18_64;
            if (v52 != NULL) {
                v53 = atomic_add32((uint64_t)&v52->f0x10_32, 1);
            }
            v50 = (struct s_143634f90_32 *)a1->f0x1c8_64;
        }
        if (v50 != NULL) {
            v54 = (struct s_143634f90_33 *)v50->f0x18_64;
            v55 = atomic_add32((uint64_t)&v50->f0x10_32, 0xffffffff);
            if (v55 == 1) {
                VCALL(v50, 0)(v50, 1);
            }
            if (v54 != NULL) {
                v56 = atomic_add32((uint64_t)&v54->f0x10_32, 0xffffffff);
                if (v56 == 1) {
                    VCALL(v54, 0)(v54, 1);
                }
            }
        }
        a1->f0x1c8_64 = (uint64_t)v49;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 464) = *(uint128_t *)(((char *)(a2)) + 464);
    if (!v1) {
        a1->f0x1e4_32 = 0;
        v57 = *(uint32_u *)(((char *)(a2)) + 484);
        if (v57 != 0) {
            v58 = *(ptr_u *)(((char *)(a2)) + 488);
            v59 = (uint64_t)v57 << 3;
            if (a1->f0x1e0_32 < v57) {
                v60 = a1->f0x1e8_64;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                a1->f0x1e8_64 = 0;
                a1->f0x1e0_32 = 0;
                v61 = sub_144d9c140(4, v59);
                a1->f0x1e8_64 = v61;
                if (v61 == 0) {
                    __trap("bp");
                }
                a1->f0x1e0_32 = v57;
            }
            memcpy(((void *)(a1->f0x1e8_64)), v58, v59);
            a1->f0x1e4_32 = v57;
        }
        a1->f0x1f4_32 = 0;
        v62 = *(uint32_u *)(((char *)(a2)) + 500);
        if (v62 != 0) {
            v63 = *(ptr_u *)(((char *)(a2)) + 504);
            v64 = (uint64_t)v62 << 3;
            if (a1->f0x1f0_32 < v62) {
                v65 = a1->f0x1f8_64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                a1->f0x1f8_64 = 0;
                a1->f0x1f0_32 = 0;
                v66 = sub_144d9c140(4, v64);
                a1->f0x1f8_64 = v66;
                if (v66 == 0) {
                    __trap("bp");
                }
                a1->f0x1f0_32 = v62;
            }
            memcpy(((void *)(a1->f0x1f8_64)), v63, v64);
            a1->f0x1f4_32 = v62;
        }
    }
    a1->f0x204_8 = *(uint8_t *)(((char *)(a2)) + 516);
    a1->f0x200_32 = *(uint32_u *)(((char *)(a2)) + 512);
    v67 = *(v256_u *)(((char *)(a2)) + 544);
    *(v256_u *)(((char *)((void *)a1)) + 528) = *(v256_u *)(((char *)(a2)) + 528);
    *(v256_u *)(((char *)((void *)a1)) + 544) = v67;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 576)), ((struct s_142b7ddb0_1 *)(((char *)(a2)) + 576)));
    v68 = *(uint32_u *)(((char *)(a2)) + 600);
    a1->f0x25b_32 = *(uint32_u *)(((char *)(a2)) + 603);
    a1->f0x258_32 = v68;
    a1->f0x260_64 = *(uint64_u *)(((char *)(a2)) + 608);
    a1->f0x268_32 = *(uint32_u *)(((char *)(a2)) + 616);
    a1->f0x270_64 = *(uint64_u *)(((char *)(a2)) + 624);
    return;
}

uint64_t class_1464801c0::vf46(struct s_14002dec0_36 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1436356e0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_e9[89];
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = (struct s_1436356e0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 != NULL) {
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x10_64 = this->f0x18_64;
    }
    v2 = (uint64_t)local_e9 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = a2;
        *(uint64_u *)(v2 + 8) = a3;
        *(uint64_u *)(v2 + 16) = a4;
    }
    v3 = (uint64_t)local_81 & 0xfffffffffffffff0;
    *(ptr_u *)&local_e9[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_e9[65] = (void *)sub_143635a40;
    *(ptr_u *)&local_e9[81] = (void *)sub_140004380;
    if (v3 == 0) {
        v4 = (uint64_t)sub_143635a40;
        v5 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)(v3 + 16) = *(uint64_u *)(v2 + 16);
        *(uint128_t *)v3 = *(uint128_t *)v2;
        v4 = *(uint64_u *)&local_e9[65];
        v5 = *(uint64_u *)&local_e9[81];
    }
    *(uint64_u *)&local_81[65] = v4;
    *(ptr_u *)&local_81[73] = (void *)sub_141b7b630;
    *(uint64_u *)&local_81[81] = v5;
    this->vt->vf23(this, local_90);
    v6 = *(uint64_u *)&local_e9[81];
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v6 = ((fn_t)v6)(v2);
    }
    return v6;
}

int8_t sub_1436357d0(struct s_1436357d0_0 *a1, struct s_1436357d0_1 *a2)
{
    struct s_1436357d0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    struct s_1436357d0_33 *v5;

    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_1436357d0_32 *)a1->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x727d1f46)   == 0) {
        return 1;
    }
    v2 = sub_143635980(((struct s_143635980_0 *)(a2)), ((struct s_1400b8f40_32 *)(a1->f0x0_64)));
    if ((uint32_t)v2 != -1) {
        v3 = a2->f0xc_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v4 = *(uint32_u *)(v1->f0x8_64 + 16);
        }
        v5 = (struct s_1436357d0_33 *)a1->f0x0_64;
        sub_143684f80(((struct s_143684f80_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x0_32 * 2520 + 16)), (uint32_t)v2, v4);
    }
    return 1;
}

void sub_143635840(struct s_143635840_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 46)(v1);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 46)(v2); return;
}

void sub_1436358b0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a2;
        *(uint64_u *)(v1 + 8) = a3;
        *(uint64_u *)(v1 + 16) = a4;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_143635a10;
    *(ptr_u *)&local_69[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_141b7b630);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return;
}

int8_t sub_143635920(void *a1, struct s_143635920_1 *a2)
{
    struct s_143635920_32 *v1;

    if (a2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x727d1f46)   != 0) {
            if ((uint32_t)sub_143635980(((struct s_143635980_0 *)(a2)), ((struct s_1400b8f40_32 *)(*(uint64_u *)a1))) != -1) {
                v1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)a1));
                sub_143684fb0(((struct s_143684f80_0 *)(((char *)((void *)v1)) + (uint64_t)v1->f0x0_32 * 2520 + 16)));
            }
        }
    }
    return 1;
}

int32_t sub_143635980(struct s_143635980_0 *a1, struct s_143635980_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_143635980_32 *v4;

    if (a2->f0xc_32 == 0) {
        return 0xffffffff;
    }
    v1 = (uint64_t)a2 + (uint64_t)a2->f0x0_32 * 2520 + 16;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = 0;
    do {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
        if (v4 == NULL) goto continue_b5;
        if ((uint64_t)v4 == *(uint64_u *)v1) {
            return 0xffffffff;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4, 0x1da700f7)   != 0 && v4->f0x8_32 == a1->f0x8_32) {
            return v3;
        }
    continue_b5:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 2520;
    } while (v3 < a2->f0xc_32);
    return 0xffffffff;
}

int8_t sub_143635a10(struct s_143635a10_0 *a1, void *a2)
{
    VCALL(a2, 46)(a2, a1->f0x0_64, a1->f0x8_64, a1->f0x10_64);
    return 1;
}

int8_t sub_143635a40(struct s_143635a40_0 *a1, struct s_143635a40_1 *a2)
{
    if (a2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x727d1f46)   != 0) {
            sub_143635a80(((struct s_143635a80_0 *)(a2)), ((struct s_14002dec0_36 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), ((void *)(a1->f0x10_64)));
        }
    }
    return 1;
}

void sub_143635a80(struct s_143635a80_0 *a1, struct s_143635a80_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_143635a80_32 *v2;
    void *v3, *v4;
    uint32_t local_34;

    if (a1->f0x8_32 != *(uint32_u *)a3) {
        return;
    }
    if (a1->f0x20_8 == 1 && a1->f0x21_8 == 1) {
        v1 = a1->f0xc_32;
        if (v1 == 0) {
            v2 = (struct s_143635a80_32 *)sub_144f96a30(a2->f0x80_64);
            if (v2 != NULL) {
                v3 = ((char *)(a4)) + (uint64_t)*(uint32_u *)a4 * 2520 + 16;
                sub_140fd1380(((struct s_140fd1380_0 *)(v2->f0x18_64)), &local_34);
                sub_1402b5680(((struct s_1401a3360_32 *)(v3)), local_34);
            }
        } else {
            sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(a4)) + (uint64_t)*(uint32_u *)a4 * 2520 + 16)), v1);
        }
    }
    v4 = (void *)a1->f0x10_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4, a2, a1->f0x8_32, *(uint32_u *)a3, a4);
    }
    return;
}

int8_t sub_143635b70(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_143635be0;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}

int8_t sub_143635be0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = VCALL(a2, 44)(a2);
    v2 = *(ptr_u *)a1;
    *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v1;
    return 1;
}

uint64_t sub_143635c10(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0xc9634099);
}

uint64_t sub_143635c30(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0x9b664710);
}

void sub_143635c50(struct s_143635c50_0 *a1, struct s_143635c50_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;

    if (*(uint64_u *)(a1->f0x8_64 + 24) == 0) {
        return;
    }
    if (a1->f0x2b0_64 != 0) {
        v1 = (void *)a2->f0x40_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa2e57123)   != 0) {
                v2 = a1->f0x2b0_64;
                v3 = ((char *)((void *)a1)) + 48;
                v4 = *(ptr_u *)(a1->f0x8_64 + 24);
                v5 = VCALL(v1, 31)(v1, a2);
                VCALL(v4, 4)(v4, a2, v5, v2, v3);
            }
        }
    }
    return;
}

uint64_t class_14647f7a0::vf20(struct s_140003fc0_0 *a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf20(a2);
    v2 = (void *)this->f0xe0_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 20)(v2, a2);
    }
    v3 = (void *)this->f0xf8_64;
    if (v3 == NULL) {
        return v1;
    }
    return sub_143635d30(v3, a2);
}

uint64_t sub_143635d30(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_143635d90;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        v2 = ((fn_t)v2)(v1);
    }
    return v2;
}

int8_t sub_143635d90(void *a1, void *a2)
{
    VCALL(a2, 20)(a2, *(uint64_u *)a1);
    return 1;
}

void sub_143635db0(struct s_143635db0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 18)(v1);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 18)(v2); return;
}

uint64_t sub_143635e00(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint64_t local_80;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_80 = a2;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_80;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_143635e70;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        v2 = ((fn_t)v2)(v1);
    }
    return v2;
}

int8_t sub_143635e70(void *a1, void *a2)
{
    VCALL(a2, 18)(a2, *(uint64_u *)*(uint64_u *)a1);
    return 1;
}

void class_14647fdc0::vf11()
{
    void *v1;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->vf11();
    v1 = (void *)this->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 14)(v1); return;
}

void class_14647f7a0::vf11()
{
    void *v1;

    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf11();
    sub_143632ae0(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)));
    v1 = (void *)this->f0xf8_64;
    if (v1 == NULL) {
        return;
    }
    sub_143635f10(v1); return;
}

uint64_t sub_143635f10(void *a1)
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    *(ptr_u *)&local_61[65] = (void *)sub_143635f70;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_70, sub_140004380);
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        v1 = ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return v1;
}

int8_t sub_143635f70(uint64_t a1, void *a2)
{
    VCALL(a2, 11)(a2);
    return 1;
}

void *sub_143635f90(struct s_143635f90_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    for (;;) {
        v1 = a1->f0xc_32;
        if (v1 == 0) goto continue_b6;
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x9c568a3d)   != 0) {
                    return v5;
                }
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    continue_b6:
        a1 = (struct s_143635f90_0 *)a1->f0x28_64;
        if (a1 == NULL) {
            v5 = NULL;
            break;
        }
    }
    return v5;
}

void sub_143635ff0(uint32_t a1, void *a2, uint32_t a3, struct class_1464801c0 *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 656;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 40) != a3) goto continue_143636049;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                sub_1436360a0(((struct s_14004cb50_0 *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a4); return;
            continue_143636049:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}

void sub_1436360a0(struct s_1436360a0_0 *a1, struct class_1464801c0 *a2)
{
    int32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 3);
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = ((char *)(v4)) + 8;
    memmove(v4, v5, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 3) - (uint64_t)v5)));
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}

void sub_1436360f0(struct s_1436360f0_0 *a1)
{
    uint64_t rdx;
    struct s_1436360f0_32 *v1;
    void *v2;

    v1 = (struct s_1436360f0_32 *)a1->f0x8_64;
    a1->f0x88_32 = v1->f0x8_32;
    v2 = (void *)v1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, rdx, ((char *)((void *)a1)) + 48);
    }
    sub_143636130(a1); return;
}

void sub_143636130(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 48;
    sub_1402d8dd0(((struct s_1402d8dd0_0 *)(v1)), ((struct s_1402d89f0_1 *)(((char *)(a1)) + 16)));
    sub_1402d89f0(((struct s_1402d89f0_0 *)(v1)), ((struct s_1402d89f0_1 *)(((char *)(a1)) + 32))); return;
}

int32_t sub_143636160(struct s_143636160_0 *a1, uint32_t a2, struct class_1464801c0 *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v32, v49, v50, v54, v59, v61;
    uint8_t v2;
    void *v4, *v10, *v13, *v27, *v43, *v44, *v46, *v47, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63,
        *v65, *v66;
    uint128_t v11, v53;
    struct s_1436365a0_0 *v19;
    uint64_t v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v51, v55, v64, v67;

    v1 = a2 >> 7;
    v2 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v3 = a1->f0x20_32;
        v4 = (void *)a1->f0x28_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = ((char *)(v4)) + (uint64_t)v9 * 656;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 40) != a2) goto continue_143636220;
                        v16 = v3 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = ((struct s_14000cce0_41 *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 656 + (uint64_t)(v18 & 0xf) * 40 + 24));
                            return sub_1436365a0(v19, a3);
                        }
                        v20 = v17;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v20 >> 4) * 656 + (v20 & 0xf)))), 1)) {
                                v18 = v20;
                                v19 = ((struct s_14000cce0_41 *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 656 + (uint64_t)(v18 & 0xf) * 40 + 24));
                                return sub_1436365a0(v19, a3);
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v16 != v20);
                        v18 = v16;
                        v19 = ((struct s_14000cce0_41 *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 656 + (uint64_t)(v18 & 0xf) * 40 + 24));
                        return sub_1436365a0(v19, a3);
                    continue_143636220:
                        v22 = (v14 - 1) & v14;
                        v14 = v22;
                    } while (v14 != 0);
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v8 = v9 + 1;
            }
            v24 = a1->f0x24_32;
            if (__builtin_expect(!!(v24 != v3 * 1392 / 100), 0)) {
                v25 = ctz32(v23);
                v26 = (v9 << 4) | v25;
                *(uint8_t *)(((char *)(v10)) + v25) = v2;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v27 = (void *)a1->f0x28_64;
                v28 = a1->f0x20_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 656 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v31 = (uint64_t)v27 + (uint64_t)(v29 >> 4) * 656 + (uint64_t)(v29 & 0xf) * 40;
                v19 = (struct s_1436365a0_0 *)(v31 + 24);
                *(uint32_u *)(v31 + 16) = a2;
                *(uint128_u *)(v31 + 32) = 0;
                *(uint16_u *)(v31 + 48) = 0;
                *(uint32_u *)v19 = a2;
                break;
            }
            v5 = v24;
            v6 = v3;
        }
        v32 = v5 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 656;
        v40 = sub_144d9c140(16, v39);
        a1->f0x28_64 = v40;
        a1->f0x20_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 656;
        } while (v39 != v41);
        if (v6 != 0) {
            v42 = (uint64_t)v6 * 656 + (uint64_t)v4;
            v43 = v4;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b27;
                    v47 = (void *)a1->f0x28_64;
                    v48 = ((char *)(v44)) + v45 * 40;
                    v49 = *(uint32_u *)v48;
                    v50 = a1->f0x20_32 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = ((char *)(v47)) + v51 * 656;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v49 & 0x7f;
                    v56 = ((char *)(v52)) + v55 * 40;
                    *(uint32_u *)(((char *)(v56)) + 16) = *(uint32_u *)v48;
                    *(uint32_u *)(((char *)(v56)) + 24) = *(uint32_u *)(((char *)(v48)) + 8);
                    v57 = ((char *)(v56)) + 32;
                    *(uint128_u *)v57 = 0;
                    v58 = ((char *)(v48)) + 20;
                    v59 = *(uint32_u *)v58;
                    v60 = ((char *)(v48)) + 16;
                    v61 = *(uint32_u *)v60;
                    if (__builtin_expect(!!(((v61 != 0) | (v59 == 0)) != 1), 1)) {
                        v62 = (void *)sub_144d9c140(8, (uint64_t)v59 << 3);
                        v63 = ((char *)(v56)) + 40;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        memcpy(v62, ((void *)(*(uint64_u *)(((char *)(v48)) + 24))), (uint64_t)*(uint32_u *)v58 << 3);
                        v64 = *(uint64_u *)v63;
                        *(uint64_u *)v60 = 0;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        if (v64 != 0) {
                            sub_144d9c130(v64);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(((char *)(v56)) + 36) = v59;
                    }
                    v65 = ((char *)(v56)) + 40;
                    *(uint64_u *)v65 = 0;
                    v66 = ((char *)(v48)) + 24;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v65 = *(uint64_u *)v66;
                    *(uint32_u *)v60 = 0;
                    *(uint16_u *)(((char *)(v56)) + 48) = *(uint16_u *)(((char *)(v48)) + 32);
                    *(uint8_t *)v46 = 128;
                    *(uint32_u *)v58 = 0;
                    v67 = *(uint64_u *)v66;
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                    *(uint32_u *)v60 = 0;
                    *(uint64_u *)v66 = 0;
                continue_b27:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 656;
            } while ((uint64_t)v43 != v42);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    return sub_1436365a0(v19, a3);
}

int32_t sub_1436365a0(struct s_1436365a0_0 *a1, struct class_1464801c0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 != a1->f0x8_32) {
        v2 = v1;
        v3 = (void *)a1->f0x10_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0xc_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x10_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_32 = v4;
        v2 = a1->f0xc_32;
    }
    a1->f0xc_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return v2;
}

int8_t class_1464801c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xbb7ff49) | (a2 == 0x30141933);
}

void *sub_143636650(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x30141933;
    return a2;
}

int32_t class_1464801c0::vf44()
{
    return sub_145304b50(this, ((struct s_140072420_39 *)(((char *)((void *)this)) + 152)));
}

uint64_t class_1464801c0::vf50()
{
    struct s_143636670_32 *v1;
    uint64_t v2;

    v1 = (struct s_143636670_32 *)this->f0x8_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x5b6a4971)   == 0 || v1->f0xa4_32 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 160;
    }
    return v2;
}

int8_t class_14647f600__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xa2e57123) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xbb7ff49) | (a2 == 0x30141933);
    }
    return v1;
}

void *sub_1436366d0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa2e57123;
    return a2;
}

int8_t class_14647f7a0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa2e57123 && a2 != 0x64156488) {
        v1 = (a2 == 0xbb7ff49) | (a2 == 0x30141933);
    }
    return v1;
}

struct class_1464816d0 *class_1464816d0::vf3(uint32_t a2)
{
    struct s_143636710_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

struct class_146480ad0 *class_146480ad0::vf3(uint32_t a2)
{
    struct s_1436367e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647f060 *)((struct class_14647f060 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

void sub_1436368b0(struct s_1436368b0_0 *a1)
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(a1->f0x20_64)));
    sub_143633e80(a1); return;
}

struct class_146480cd0 *class_146480cd0::ctor_2(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, struct class_14647fc90 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_68;

    v1 = ((uint128_t)a6 << 64) | a5;
    this->vt = ((struct class_146480cd0_vtbl *)((void *)&g_146480cd0));
    v2 = sub_1402d8170(a2);
    v3 = (uint8_t)sub_1402d81b0(a2);
    local_68 = v1;
    this->ctor_3(a2, a3, a4, __unset(stack_28), __unset(stack_30), v3, (uint8_t)v2);
    this->vt = ((struct class_146480cd0_vtbl *)((void *)&g_146480cd0));
    return this;
}

struct class_146480cd0 *class_146480cd0::vf3(uint32_t a2)
{
    struct s_143636950_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647f060 *)((struct class_14647f060 *)this))->ctor_3();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

uint64_t class_146480cd0::vf5(struct s_140558c40_1 *a2)
{
    this->sub_1436379d0(a2);
    return ((struct class_1464826d0 *)((struct class_1464826d0 *)this))->vf5(a2);
}

int32_t sub_143636a50(struct s_143636a50_0 *a1)
{
    struct s_143636a50_32 *v1, *v7;
    uint32_t v2, v8;
    void *v3, *v9;
    uint64_t v4, v5, v10, v11;
    struct s_143636a50_33 *v6;
    struct s_143636a50_34 *v12;
    struct s_143636a50_35 *v13;

    v1 = (struct s_143636a50_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   != 0) {
                sub_143637710(((struct s_140019090_34 *)(v6)), ((struct class_146482c70 *)(a1)));
                goto break_b9;
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143636a50_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b9:
    v7 = (struct s_143636a50_32 *)a1->f0x20_64;
    for (;;) {
        v8 = v7->f0xc_32;
        if (v8 == 0) goto continue_b15;
        v9 = (void *)v7->f0x10_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
            if (v12 == NULL) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x735ae28c)   != 0) {
                sub_1436378a0(((struct s_14000bb80_33 *)(v12)), a1);
                goto break_b18;
            }
        continue_b14:
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_b15:
        v7 = (struct s_143636a50_32 *)v7->f0x28_64;
        if (v7 == NULL) break;
    }
break_b18:
    a1->f0x124_32 = 0;
    a1->f0x130_8 = 0;
    v13 = (struct s_143636a50_35 *)a1->f0x110_64;
    sub_140828ac0(a1, v13->f0x8c_32, ((void *)(v13->f0x90_64)));
    return sub_14203b450(((struct class_14647f7a0 *)(a1)));
}

void class_146480cd0::vf8()
{
    sub_140b0a100(((struct s_140804ee0_0 *)(this->f0x20_64)));
    ((struct class_1464826d0 *)((struct class_1464826d0 *)this))->vf8(); return;
}

void class_146480cd0::vf10()
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(this->f0x20_64)));
    ((struct class_1464826d0 *)((struct class_1464826d0 *)this))->vf10(); return;
}

void sub_143636b90(struct s_143636b90_0 *a1)
{
    struct s_143636b90_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143636b90_33 *v6;

    v1 = (struct s_143636b90_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   != 0) {
                sub_143636ed0(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct class_146482c70 *)(a1))); return;
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143636b90_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

int8_t sub_143636c10(struct s_143636c10_0 *a1)
{
    struct s_143636c10_32 *v1;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v5;
    struct s_143636c10_33 *v6;

    v1 = (struct s_143636c10_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = v6->f0x20_32;
            v8 = (void *)v6->f0x28_64;
            if ((uint8_t)sub_143636d80(v7, v8, a1) == 0) {
                return sub_14020d460(((struct s_14001cf20_0 *)(a1)));
            }
            if ((uint8_t)sub_143636e30(v7, v8, ((struct s_140001140_32 *)(a1->f0x8_64))) == 0) {
                return sub_14020d460(((struct s_14001cf20_0 *)(a1)));
            }
            return 1;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143636c10_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return sub_14020d460(((struct s_14001cf20_0 *)(a1)));
}

int8_t sub_143636cc0(struct s_143636cc0_0 *a1)
{
    return a1->f0x130_8;
}

int32_t sub_143636cd0(struct s_143636cd0_0 *a1)
{
    struct s_143636cd0_32 *v1;
    uint32_t v2, v7, v9;
    void *v3, *v8;
    uint64_t v4, v5, v10;
    struct s_143636cd0_33 *v6;

    v1 = (struct s_143636cd0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = v6->f0x20_32;
            v8 = (void *)v6->f0x28_64;
            if ((uint8_t)sub_143636d80(v7, v8, a1) == 0) {
                v9 = 0;
            } else {
                v10 = sub_143636e30(v7, v8, ((struct s_140001140_32 *)(a1->f0x8_64)));
                if ((uint8_t)v10 == 0) {
                    return sub_140212e70(a1);
                }
                v9 = (v10 & 0xffffffffffffff00) | 1;
            }
            return v9;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143636cd0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return sub_140212e70(a1);
}

int32_t sub_143636d80(uint32_t a1, void *a2, struct s_143636d80_2 *a3)
{
    uint32_t v1, v4, v5, v8, v10, v11, v12, v13;
    uint64_t v2;
    uint128_t v3, v7;
    void *v6, *v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = *(uint64_u *)(a3->f0x8_64 + 8);
    v3 = (uint8_t)v2 & 0x7f;
    v4 = (uint32_t)v2 >> 7;
    for (;;) {
        v5 = v4 & v1;
        v6 = ((char *)(a2)) + (uint64_t)v5 * 1168;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v9)) + (uint64_t)v11 * 72) != v2) goto continue_143636de1;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                return sub_14020cf90(((void *)(*(uint64_u *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 1168 + (uint64_t)(v11 & 0xf) * 72 + 64))), a3);
            continue_143636de1:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

int32_t sub_143636e30(uint32_t a1, void *a2, struct s_143636e30_2 *a3)
{
    uint64_t v1;
    int32_t v2, v4, v5, v8, v10, v11, v12, v13;
    uint128_t v3, v7;
    void *v6, *v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x8_64;
    v2 = a1 - 1;
    v3 = (uint8_t)v1 & 0x7f;
    v4 = (uint32_t)v1 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = ((char *)(a2)) + (uint64_t)v5 * 1168;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v9)) + (uint64_t)v11 * 72) != v1) goto continue_143636e8c;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                return (uint32_t)*(uint8_t *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 1168 + (uint64_t)(v11 & 0xf) * 72 + 80);
            continue_143636e8c:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

void sub_143636ed0(uint32_t a1, void *a2, struct s_143636ed0_2 *a3)
{
    uint32_t v1, v4, v5, v8, v10, v11, v12, v13;
    uint64_t v2;
    uint128_t v3, v7;
    void *v6, *v9;

    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = *(uint64_u *)(a3->f0x8_64 + 8);
    v3 = (uint8_t)v2 & 0x7f;
    v4 = (uint32_t)v2 >> 7;
    for (;;) {
        v5 = v4 & v1;
        v6 = ((char *)(a2)) + (uint64_t)v5 * 1168;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v9)) + (uint64_t)v11 * 72) != v2) goto continue_143636f31;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                sub_143636f80(((struct s_143636f80_0 *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 1168 + (uint64_t)(v11 & 0xf) * 72 + 24)), a3); return;
            continue_143636f31:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_143636f80(struct s_143636f80_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1->f0x8_64;
    if (v1 == (uint64_t)a2) {
        return;
    }
    if (a1->f0x18_64 != (uint64_t)a2) {
        return;
    }
    if ((uint8_t)sub_140299090(((void *)(v1))) == 0) {
        v2 = 0;
    } else {
        *(uint128_u *)&a1->f0x18_64 = *(uint128_u *)&a1->f0x8_64;
        v2 = a1->f0x38_8;
    }
    sub_143636fe0(((struct s_140004ce0_1 *)(((char *)((void *)a1)) + 8)), a2);
    a1->f0x38_8 = v2;
    return;
}

int32_t sub_143636fe0(struct s_143636fe0_0 *a1, void *a2)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef44;
    }
    a1->f0x8_32 = v1;
    return v1;
}

void class_1464826d0::vf10()
{
    struct s_143637000_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143637000_33 *v6;
    struct s_143637000_35 *v7;
    struct s_143637000_34 *v8;

    v1 = (struct s_143637000_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            sub_143637110(v6, ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(this->f0x8_64))) == 0) {
                sub_140de7cc0(((struct class_146481ad0 *)(this))); return;
            }
            sub_140cb1a90(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 288)));
            this->f0x124_32 = 0;
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x110_64 + 120)));
            v7 = (struct s_143637000_35 *)this->f0x110_64;
            sub_14055a4f0(this, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            v8 = (struct s_143637000_34 *)this->f0x8_64;
            sub_14055a4f0(this, v8->f0x8c_32, ((void *)(v8->f0x90_64)));
            sub_143634170(((struct s_143634170_0 *)(this))); return;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143637000_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_140de7cc0(((struct class_146481ad0 *)(this))); return;
}

void sub_143637110(struct s_143637110_0 *a1, struct s_143637110_1 *a2)
{
    int32_t v1, v3, v7, v8, v11, v13, v14, v15, v17, v20, v22, v23, v26, v28, v29, v30, v31, v32;
    void *v2, *v9, *v12, *v19, *v24, *v27;
    uint64_t v4, v5, v16, v18;
    uint128_t v6, v10, v21, v25;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = v1 - 1;
    v4 = a2->f0x8_64 + 8;
    v5 = *(uint64_u *)v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = (uint32_t)v5 >> 7;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 1168;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (uint64_t)v14 * 72) != v5) goto continue_143637186;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = (uint64_t)v2 + (uint64_t)(v15 >> 4) * 1168 + (uint64_t)(v14 & 0xf) * 72;
                sub_1436372a0(((struct s_1436372a0_0 *)(v16 + 24)), a2);
                if (__builtin_expect(!!((uint8_t)sub_1436372f0(*(uint64_u *)(v16 + 48), *(uint64_u *)(v16 + 64)) != 0), 0)) {
                    return;
                }
                v17 = a1->f0x20_32;
                if (v17 == 0) {
                    return;
                }
                v18 = *(uint64_u *)v4;
                v19 = (void *)a1->f0x28_64;
                v20 = v17 - 1;
                v21 = (uint8_t)v18 & 0x7f;
                v22 = (uint32_t)v18 >> 7;
                for (;;) {
                    v23 = v22 & v20;
                    v24 = ((char *)(v19)) + (uint64_t)v23 * 1168;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = ((char *)(v24)) + 16;
                        v28 = (uint16_t)v26;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint64_u *)(((char *)(v27)) + (uint64_t)v29 * 72) != v18) goto continue_143637251;
                            v30 = v29 | (v23 << 4);
                            if (v30 == -1) {
                                return;
                            }
                            sub_143637320(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v30); return;
                        continue_143637251:
                            v31 = (v28 - 1) & v28;
                            v28 = v31;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        return;
                    }
                    v22 = v23 + 1;
                }
            continue_143637186:
                v32 = (v13 - 1) & v13;
                v13 = v32;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

uint64_t sub_1436372a0(struct s_1436372a0_0 *a1, void *a2)
{
    uint64_t rax;

    if (a1->f0x38_8 == 1) {
        rax = sub_140299090(((void *)(a1->f0x28_64)));
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return   rax;
        }
    }
    if (a1->f0x8_64 != (uint64_t)a2) {
        return   rax;
    }
    sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 8)));
    if (__builtin_expect(!!(a1->f0x18_64 == (uint64_t)a2), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a0ef20)(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 24)))));
    }
    return   rax;
}

int8_t sub_1436372f0(uint64_t a1, uint64_t a2)
{
    if ((uint8_t)sub_140299090(((void *)(a1))) == 0) {
        return sub_140299090(((void *)(a2)));
    }
    return 1;
}

void sub_143637320(struct s_143637320_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v22, v23;
    uint64_t v4, v6, v14, v16, v17, v24;
    void *v5, *v7, *v18, *v19, *v25, *v26;
    uint128_t v8, v21;
    struct s_143637320_32 *v13;
    v256_t v20, v27;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1168;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((struct s_14112d0b0_38 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((struct s_14112d0b0_38 *)(((char *)((void *)v13)) + 72));
            }
            v17 = v3;
            v18 = ((char *)(v5)) + (uint64_t)v2 * 1168;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            v19 = ((char *)(v18)) + v17 * 72;
            *(uint64_u *)(((char *)(v19)) + 80) = v13->f0x40_64;
            v20 = *(v256_u *)v13;
            *(v256_u *)(((char *)(v19)) + 48) = *(v256_u *)(((char *)((void *)v13)) + 32);
            *(v256_u *)(((char *)(v19)) + 16) = v20;
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v16 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v23 = v16 - 1;
        if (v23 != (uint32_t)v14) {
            v24 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v24) = *(uint8_t *)(((char *)(v7)) + v23);
            v25 = ((char *)(v7)) + (uint64_t)v23 * 72;
            v26 = ((char *)(v7)) + v24 * 72;
            *(uint64_u *)(((char *)(v26)) + 80) = *(uint64_u *)(((char *)(v25)) + 80);
            v27 = *(v256_u *)(((char *)(v25)) + 16);
            *(v256_u *)(((char *)(v26)) + 48) = *(v256_u *)(((char *)(v25)) + 48);
            *(v256_u *)(((char *)(v26)) + 16) = v27;
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 1168 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void class_1464826d0::vf8()
{
    struct s_1436374e0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1436374e0_33 *v6;
    struct s_1436374e0_34 *v7;
    struct s_1436374e0_35 *v8;

    this->f0x130_8 = 1;
    v1 = (struct s_1436374e0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            sub_1436375e0(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(this->f0x8_64))) == 0) {
                sub_140fc4940(((struct class_146481ad0 *)(this))); return;
            }
            sub_140bdc8f0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 288)));
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x110_64 + 88)));
            v7 = (struct s_1436374e0_34 *)this->f0x8_64;
            sub_140559e70(this, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            v8 = (struct s_1436374e0_35 *)this->f0x110_64;
            sub_140559e70(this, v8->f0x8c_32, ((void *)(v8->f0x90_64))); return;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_1436374e0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_140fc4940(((struct class_146481ad0 *)(this))); return;
}

void sub_1436375e0(uint32_t a1, void *a2, struct s_1436375e0_2 *a3)
{
    uint32_t v1, v4, v5, v8, v10, v11, v12, v13;
    uint64_t v2;
    uint128_t v3, v7;
    void *v6, *v9;

    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = *(uint64_u *)(a3->f0x8_64 + 8);
    v3 = (uint8_t)v2 & 0x7f;
    v4 = (uint32_t)v2 >> 7;
    for (;;) {
        v5 = v4 & v1;
        v6 = ((char *)(a2)) + (uint64_t)v5 * 1168;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v9)) + (uint64_t)v11 * 72) != v2) goto continue_143637641;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                sub_143637690(((struct s_1405caa50_0 *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 1168 + (uint64_t)(v11 & 0xf) * 72 + 24)), a3); return;
            continue_143637641:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

__regs_t sub_143637690(struct s_143637690_0 *a1, void *a2)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_14020cf90(v1, a2);
    if ((uint8_t)v2 == 0) {
        return __regs(  v2,   xmm0);
    }
    v3 = a1->f0x8_64;
    if ((uint8_t)sub_140299090(((void *)(v3))) != 0) {
        if ((uint8_t)sub_140299090(v1) != 0) {
            sub_143637700(v3, v1);
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)&a1->f0x28_64;
    return __tailcall(sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 40))));
}

void sub_143637700(uint64_t a1, void *a2)
{
    sub_143632fb0(((void *)(a1)), a2); return;
}

void sub_143637710(struct s_143637710_0 *a1, struct s_143637710_1 *a2)
{
    int32_t v1, v3, v7, v8, v11, v13, v14, v15, v17, v20, v22, v23, v26, v28, v29, v30, v31, v32;
    void *v2, *v9, *v12, *v19, *v24, *v27;
    uint64_t v4, v5, v16, v18;
    uint128_t v6, v10, v21, v25;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = v1 - 1;
    v4 = a2->f0x8_64 + 8;
    v5 = *(uint64_u *)v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = (uint32_t)v5 >> 7;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 1168;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (uint64_t)v14 * 72) != v5) goto continue_143637786;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = (uint64_t)v2 + (uint64_t)(v15 >> 4) * 1168 + (uint64_t)(v14 & 0xf) * 72;
                sub_1436379a0(((struct s_14002eb40_36 *)(v16 + 24)), a2);
                if (__builtin_expect(!!((uint8_t)sub_1436372f0(*(uint64_u *)(v16 + 48), *(uint64_u *)(v16 + 64)) != 0), 0)) {
                    return;
                }
                v17 = a1->f0x20_32;
                if (v17 == 0) {
                    return;
                }
                v18 = *(uint64_u *)v4;
                v19 = (void *)a1->f0x28_64;
                v20 = v17 - 1;
                v21 = (uint8_t)v18 & 0x7f;
                v22 = (uint32_t)v18 >> 7;
                for (;;) {
                    v23 = v22 & v20;
                    v24 = ((char *)(v19)) + (uint64_t)v23 * 1168;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = ((char *)(v24)) + 16;
                        v28 = (uint16_t)v26;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint64_u *)(((char *)(v27)) + (uint64_t)v29 * 72) != v18) goto continue_143637851;
                            v30 = v29 | (v23 << 4);
                            if (v30 == -1) {
                                return;
                            }
                            sub_143637320(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v30); return;
                        continue_143637851:
                            v31 = (v28 - 1) & v28;
                            v28 = v31;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        return;
                    }
                    v22 = v23 + 1;
                }
            continue_143637786:
                v32 = (v13 - 1) & v13;
                v13 = v32;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_1436378a0(struct s_1436378a0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v8, v9, v10, v11, v13;
    void *v5, *v6, *v7, *v12;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = 104;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (void *)a1->f0x28_64;
        v6 = ((char *)(v5)) + v2;
        v7 = ((char *)(v6)) - 104;
        if (*(uint64_u *)v7 != (uint64_t)a2) goto continue_b12;
        v3 = (uint32_t)v3 - 1;
        if (__builtin_expect(!!(v4 != v3), 1)) {
            v8 = v3 * 112 + (uint64_t)v5;
            *(uint64_u *)v7 = *(uint64_u *)v8;
            v9 = *(uint64_u *)v6;
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v6 - 81) & 0xfffffffffffffff0);
            }
            v10 = *(uint64_u *)(v8 + 96);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v6 - 81) & 0xfffffffffffffff0, (v8 + 23) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v6)) - 16) = *(uint64_u *)(v8 + 88);
            *(uint64_u *)(((char *)(v6)) - 8) = v10;
            *(uint64_u *)v6 = *(uint64_u *)(v8 + 104);
            v11 = a1->f0x24_32 - 1;
            v3 = v11;
            v5 = (void *)a1->f0x28_64;
        } else {
            v11 = v4;
        }
        a1->f0x24_32 = v3;
        v12 = ((char *)(v5)) + v11 * 112;
        v13 = *(uint64_u *)(((char *)(v12)) + 104);
        if (v13 != 0) {
            ((fn_t)v13)(((uint64_t)v12 + 23) & 0xfffffffffffffff0);
            v3 = a1->f0x24_32;
        }
    continue_b12:
        v4 = v4 + 1;
        v2 = v2 + 112;
    } while (v4 < (uint32_t)v3);
    return;
}

void sub_1436379a0(struct s_1436379a0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1->f0x28_64 == (uint64_t)a2), 0)) {
        sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 40)));
        sub_141b12300(((struct s_1400f9c40_32 *)(a1))); return;
    }
    return;
}

void class_146480cd0::sub_1436379d0(struct s_140558c40_1 *a2)
{
    void *v1, *v6;
    uint64_t v2, v7, v8;
    struct s_1436379d0_32 *v3;
    struct s_1436379d0_33 *v4;
    uint32_t v5;
    struct s_1436379d0_34 *v9;
    uint8_t local_71[17];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_71;
    *(ptr_u *)&local_60[8] = (void *)sub_14020c9a0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (void *)this->vt->vf22(this, local_60, sub_140004380, sub_140004380);
    if (v1 == NULL) {
        v2 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x8be601eb)   == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1436379d0_32 *)this->f0x18_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1436379d0_33 *)v3->f0x20_64;
            do {
                v5 = v4->f0xc_32;
                if (v5 == 0) goto continue_b9;
                v7 = (uint64_t)v5 << 3;
                v6 = (void *)v4->f0x10_64;
                *(ptr_u *)&local_71[9] = v4;
                *(ptr_u *)&local_71[1] = v6;
                v8 = 0;
                do {
                    v9 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (v9 == NULL) goto continue_b8;
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x24e7293a)   != 0), 0)) {
                        sub_145304c50(v9, this);
                        sub_145304c60(v9, v3);
                        v2 = VCALL(v1, 10)(v1, v9);
                        goto L_b12;
                    }
                continue_b8:
                    v8 = v8 + 8;
                    v6 = *(ptr_u *)&local_71[1];
                } while (v7 != v8);
                v4 = ((struct s_1436379d0_33 *)(*(ptr_u *)&local_71[9]));
            continue_b9:
                v4 = (struct s_1436379d0_33 *)v4->f0x28_64;
            } while (v4 != NULL);
            v2 = 0;
        }
    }
L_b12:
    sub_1411356a0(((struct s_140804ee0_0 *)(this->f0x20_64)), ((struct s_1400095e0_32 *)(this->f0x138_64 + 24)), a2->f0x8_64, a2->f0x10_64, v2);
    return;
}

uint64_t class_1464826d0::vf5(struct s_140558c40_1 *a2)
{
    struct s_143637b00_32 *v1, *v7;
    uint32_t v2, v8, v14, v15, v17;
    void *v3, *v6, *v9, *v16, *v18;
    uint64_t v4, v5, v10, v11, v19;
    struct s_143637b00_33 *v12;
    struct s_143637b00_34 *v13, *v21;
    struct s_143637b00_35 *v20;
    v256_t v22;
    uint8_t local_80[32];
    uint8_t local_60[40];

    v1 = (struct s_143637b00_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = (struct s_143637b00_32 *)this->f0x20_64;
            for (;;) {
                v8 = v7->f0xc_32;
                if (v8 == 0) goto continue_b14;
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (v12 == NULL) goto continue_b13;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x735ae28c)   == 0) goto continue_b13;
                    ((struct class_14656a520 *)((struct class_14656a520 *)this))->vf5(a2->f0x0_32);
                    sub_143633ee0(((struct class_14647f7a0 *)(this)), a2->f0x8_64);
                    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x110_64 + 56)));
                    v13 = (struct s_143637b00_34 *)this->f0x110_64;
                    v14 = v13->f0x1c_32;
                    if (this->f0x120_32 >= v14) {
                        v15 = v14;
                    } else {
                        v16 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                        v17 = this->f0x124_32;
                        if (__builtin_expect(!!(v17 != 0), 0)) {
                            v18 = (void *)this->f0x128_64;
                            if (v17 != 1) {
                                memcpy(v16, v18, (uint64_t)v17 << 3);
                            } else {
                                *(uint64_u *)v16 = *(uint64_u *)v18;
                            }
                        }
                        v19 = this->f0x128_64;
                        if (__builtin_expect(!!(v19 != 0), 0)) {
                            sub_144d9c130(v19);
                        }
                        this->f0x128_64 = (uint64_t)v16;
                        this->f0x120_32 = v14;
                        v13 = (struct s_143637b00_34 *)this->f0x110_64;
                        v15 = v13->f0x1c_32;
                    }
                    sub_1408e3980(((struct class_1464801c0 *)(this)), v15, ((void *)(v13->f0x20_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 288)));
                    v20 = (struct s_143637b00_35 *)this->f0x8_64;
                    sub_1408e1b00(this, v20->f0x8c_32, ((void *)(v20->f0x90_64)));
                    v21 = (struct s_143637b00_34 *)this->f0x110_64;
                    sub_1408e1b00(this, v21->f0x8c_32, ((void *)(v21->f0x90_64)));
                    *(ptr_u *)local_60 = this;
                    v22 = *(v256_u *)a2;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[8] = (void *)sub_143637d30;
                    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    *(v256_u *)&local_60[8] = v22;
                    return sub_143637d40(((struct s_14016e410_0 *)(v12)), ((struct class_1464801c0 *)(this)), ((struct s_140007b80_0 *)(local_80)));
                continue_b13:
                    v11 = v11 + 8;
                } while (v10 != v11);
            continue_b14:
                v7 = (struct s_143637b00_32 *)v7->f0x28_64;
                if (v7 == NULL) {
                    return sub_140ef08e0(((struct class_14647f7a0 *)(this)), a2);
                }
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143637b00_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return sub_140ef08e0(((struct class_14647f7a0 *)(this)), a2);
}

int32_t sub_143637d30(void *a1)
{
    struct s_143637f60_0 *v1;

    v1 = ((struct class_14647fdc0 *)(*(ptr_u *)a1));
    return sub_143637f60(v1, ((struct s_140558c40_1 *)(((char *)(a1)) + 8)));
}

uint64_t sub_143637d40(struct s_143637d40_0 *a1, struct class_1464801c0 *a2, struct s_143637d40_2 *a3)
{
    uint128_t v1;
    uint64_t v2, v3, v5, v6, v7, v10, v13, v16, v17, v18, v19, v20, v22;
    uint32_t v4, v8;
    void *v9, *v11, *v12, *v14, *v15, *v21;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b1[89];

    v1 = *(uint128_u *)(((char *)((void *)a3)) + 16);
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    local_c8 = (uint64_t)a2;
    if (v2 == 0) {
        if (v3 == 0) {
            *(uint128_u *)&local_b1[65] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_b1 & 0xfffffffffffffff0) = v3;
            *(ptr_u *)&local_b1[65] = (void *)sub_1459ffa20;
            *(ptr_u *)&local_b1[73] = (void *)sub_145220e00;
        }
        *(uint64_u *)&local_b1[81] = 0;
    } else {
        ((fn_t)(uint64_t)v1)((uint64_t)local_b1 & 0xfffffffffffffff0, v2);
        *(uint64_u *)&local_b1[65] = v3;
        *(uint128_u *)&local_b1[73] = v1;
    }
    v4 = a1->f0x24_32;
    if (v4 != a1->f0x20_32) {
        v5 = v4;
        v6 = a1->f0x28_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = sub_144d9c140(8, v7 * 112);
        v8 = a1->f0x24_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x28_64;
            v10 = (uint64_t)v8 * 112;
            local_d0 = v7;
            v11 = (void *)(v6 + 23);
            v12 = ((char *)(v9)) + 23;
            v13 = 0;
            do {
                v14 = (void *)(v6 + v13);
                if (v14 == NULL) goto continue_b13;
                v15 = ((char *)(v9)) + v13;
                *(uint64_u *)v14 = *(uint64_u *)v15;
                v16 = *(uint64_u *)(((char *)(v15)) + 96);
                if (v16 != 0) {
                    ((fn_t)v16)(((uint64_t)v11 + v13) & 0xfffffffffffffff0, ((uint64_t)v12 + v13) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v14)) + 88) = *(uint64_u *)(((char *)(v15)) + 88);
                *(uint64_u *)(((char *)(v14)) + 96) = v16;
                *(uint64_u *)(((char *)(v14)) + 104) = *(uint64_u *)(((char *)(v15)) + 104);
            continue_b13:
                v13 = v13 + 112;
            } while (v10 != v13);
            v7 = local_d0;
            v17 = 0;
            do {
                v18 = *(uint64_u *)(((char *)(v9)) + v17 + 104);
                if (v18 != 0) {
                    ((fn_t)v18)(((uint64_t)v12 + v17) & 0xfffffffffffffff0);
                }
                v17 = v17 + 112;
            } while (v10 != v17);
        }
        v19 = a1->f0x28_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x28_64 = v6;
        a1->f0x20_32 = v7;
        v5 = a1->f0x24_32;
    }
    a1->f0x24_32 = v5 + 1;
    if (v6 == 0) {
        v20 = *(uint64_u *)&local_b1[81];
    } else {
        v21 = (void *)(v6 + (uint64_t)(uint32_t)v5 * 112);
        *(uint64_u *)v21 = local_c8;
        v22 = *(uint64_u *)&local_b1[73];
        if (v22 != 0) {
            ((fn_t)v22)(((uint64_t)v21 + 23) & 0xfffffffffffffff0, (uint64_t)local_b1 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v21)) + 88) = *(uint64_u *)&local_b1[65];
        *(uint64_u *)(((char *)(v21)) + 96) = v22;
        v20 = *(uint64_u *)&local_b1[81];
        *(uint64_u *)(((char *)(v21)) + 104) = v20;
    }
    if (v20 != 0) {
        v20 = ((fn_t)v20)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    return v20;
}

int32_t sub_143637f60(struct s_143637f60_0 *a1, struct s_1408e1a40_1 *a2)
{
    struct s_143637f60_32 *v1, *v11;
    uint32_t v2, v12;
    void *v3, *v13;
    uint64_t v4, v5, v8, v9, v14, v15, v17;
    struct s_143637f60_33 *v6;
    struct s_143637f60_34 *v7;
    struct s_143637f60_35 *v10;
    struct s_143637f60_36 *v16;
    uint64_t local_48;

    v1 = (struct s_143637f60_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_143637f60_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = (struct s_143637f60_34 *)a1->f0x110_64;
            v8 = VCALL(v7, 5)(v7, 0xacbda95a);
            v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v8 != 0) {
                v10 = (struct s_143637f60_35 *)v7->f0xb0_64;
                if (v10 != NULL) {
                    if (v10->f0x18_64 != 0) {
                        v11 = (struct s_143637f60_32 *)a1->f0x20_64;
                        do {
                            v12 = v11->f0xc_32;
                            if (v12 == 0) goto continue_b17;
                            v13 = (void *)v11->f0x10_64;
                            v14 = (uint64_t)v12 << 3;
                            local_48 = (uint64_t)v13;
                            v15 = 0;
                            do {
                                v16 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                                if (v16 == NULL) goto continue_b16;
                                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x24e7293a)   != 0), 1)) {
                                    v9 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(v7->f0xb0_64 + 24))), ((struct s_1400704c0_1 *)(v16->f0x20_64)));
                                    goto L_b20;
                                }
                            continue_b16:
                                v15 = v15 + 8;
                            } while (v14 != v15);
                        continue_b17:
                            v11 = (struct s_143637f60_32 *)v11->f0x28_64;
                        } while (v11 != NULL);
                        v9 = 0;
                    }
                }
            }
        L_b20:
            sub_1436380b0(v6, a1, v9);
            v17 = sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(a1->f0x8_64)));
            if ((uint8_t)v17 == 0) {
                ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf5(a2);
                return sub_140212e70(a1);
            }
            return (v17 & 0xffffffffffffff00) | 1;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143637f60_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf5(a2);
    return sub_140212e70(a1);
}

void sub_1436380b0(struct s_1436380b0_0 *a1, struct s_1436380b0_1 *a2, uint8_t a3)
{
    struct s_1436380b0_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v32, v49, v50, v54;
    void *v3, *v10, *v13, *v26, *v31, *v43, *v44, *v46, *v47, *v48, *v52, *v56;
    uint64_t v6, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v51, v55;
    uint8_t v8;
    uint128_t v11, v53;
    v256_t v57;
    uint8_t local_61;

    v1 = (struct s_1436380b0_32 *)a2->f0x8_64;
    local_61 = a3;
    for (;;) {
        v2 = a1->f0x20_32;
        v3 = (void *)a1->f0x28_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v1->f0x8_64;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = ((uint32_t)v6 >> 7) & v7;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 1168;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 72) != v6) goto continue_14363815b;
                        v16 = v2 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            sub_143638460(((struct s_1436372a0_0 *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 1168 + (uint64_t)(v18 & 0xf) * 72 + 24)), a2, a3); return;
                        }
                        v19 = v17;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v19 >> 4) * 1168 + (v19 & 0xf)))), 1)) {
                                v18 = v19;
                                sub_143638460(((struct s_1436372a0_0 *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 1168 + (uint64_t)(v18 & 0xf) * 72 + 24)), a2, a3); return;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v16 != v19);
                        v18 = v16;
                        sub_143638460(((struct s_1436372a0_0 *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 1168 + (uint64_t)(v18 & 0xf) * 72 + 24)), a2, a3); return;
                    continue_14363815b:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v23 = a1->f0x24_32;
            if (v23 != v2 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v10)) + v24) = v8;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v25 = (v9 << 4) | v24;
                v26 = (void *)a1->f0x28_64;
                v27 = a1->f0x20_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 1168 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = (uint64_t)v26 + (uint64_t)(v28 >> 4) * 1168 + (uint64_t)(v28 & 0xf) * 72;
                v31 = (void *)(v30 + 24);
                *(uint64_u *)(v30 + 16) = v1->f0x8_64;
                sub_143638420(((struct s_1420b6680_32 *)(v31)));
                sub_1436384c0(((struct s_140094bc0_1 *)(v31)), a2); return;
            }
            v4 = v23;
            v5 = v2;
        }
        v32 = v4 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 1168;
        v40 = sub_144d9c140(16, v39);
        a1->f0x28_64 = v40;
        a1->f0x20_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 1168;
        } while (v39 != v41);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v42 = (uint64_t)v5 * 1168 + (uint64_t)v3;
            v43 = v3;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = (void *)a1->f0x28_64;
                    v48 = ((char *)(v44)) + v45 * 72;
                    v49 = *(uint64_u *)v48;
                    v50 = a1->f0x20_32 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = ((char *)(v47)) + v51 * 1168;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v49 & 0x7f;
                    v56 = ((char *)(v52)) + v55 * 72;
                    *(uint64_u *)(((char *)(v56)) + 80) = *(uint64_u *)(((char *)(v48)) + 64);
                    v57 = *(v256_u *)v48;
                    *(v256_u *)(((char *)(v56)) + 48) = *(v256_u *)(((char *)(v48)) + 32);
                    *(v256_u *)(((char *)(v56)) + 16) = v57;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 1168;
            } while ((uint64_t)v43 != v42);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
}

struct s_143638420_0 *sub_143638420(struct s_143638420_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 8)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 24)));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 40)));
    a1->f0x38_8 = 0;
    return a1;
}

void sub_143638460(struct s_143638460_0 *a1, void *a2, uint8_t a3)
{
    if (a1->f0x18_64 == (uint64_t)a2) {
        return;
    }
    if ((uint8_t)sub_140299090(((void *)(a1->f0x28_64))) == 0) {
        sub_143636fe0(((struct s_140004ce0_1 *)(((char *)((void *)a1)) + 40)), a2);
        if (a3 == 0) {
            sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 8)));
        }
        sub_143638530(a1, ((uint64_t)(a2))); return;
    }
    return;
}

void sub_1436384c0(struct s_1436384c0_0 *a1, struct s_1436384c0_1 *a2)
{
    sub_143638500(((struct s_1400f9c40_32 *)(a1)));
    a1->f0x0_64 = *(uint64_u *)(a2->f0x8_64 + 8);
    sub_143636fe0(((struct s_140004ce0_1 *)(((char *)((void *)a1)) + 40)), a2); return;
}

void sub_143638500(struct s_143638500_0 *a1)
{
    sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 8)));
    sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 24)));
    sub_140a0ef20(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 40)));
    a1->f0x38_8 = 0;
    return;
}

void sub_143638530(struct s_143638530_0 *a1, uint64_t a2)
{
    a1->f0x38_8 = (uint8_t)sub_143638560(a1->f0x8_64, a1->f0x28_64, a2);
    return;
}

int8_t sub_143638560(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_140299090(((void *)(a1))) != 0) {
        v1 = sub_140299090(((void *)(a2)));
        if ((uint8_t)v1 != 0) {
            return (a2 == a3) | (a1 == a3);
        }
    }
    return 0;
}

void class_14647f060::ctor_3()
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_14647f060_vtbl *)((void *)&g_146480cd0));
    sub_140d60000(((struct s_140d60000_0 *)(this->f0x20_64)));
    this->vt = ((struct class_14647f060_vtbl *)((void *)&g_1464826d0));
    this->f0x124_32 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->vt = ((struct class_14647f060_vtbl *)((void *)&g_14647f060));
    v2 = (void *)this->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)this))->ctor_2(); return;
}

struct class_1464826d0 *class_1464826d0::vf3(uint32_t a2)
{
    uint64_t v1, v7, v9, v11;
    void *v2;
    struct s_143638630_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    this->vt = ((struct class_1464826d0_vtbl *)((void *)&g_1464826d0));
    this->f0x124_32 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->vt = ((struct class_1464826d0_vtbl *)((void *)&g_14647f060));
    v2 = (void *)this->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

struct class_146480cd0 *class_146480cd0::ctor_3(void *a2, struct s_140001830_35 *a3, struct class_14647fc90 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1;
    uint8_t v2, v3;
    struct s_1402d8270_1 *v4;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = (struct s_1402d8270_1 *)a5;
    this->vt = ((struct class_146480cd0_vtbl *)((void *)&g_146480cd0));
    ((struct class_1464826d0 *)((struct class_1464826d0 *)this))->ctor(a2, a4, ((struct s_140212fd0_33 *)(sub_1402d8270(a3->f0x10_64, v4, v3, v2))), v1);
    this->vt = ((struct class_146480cd0_vtbl *)((void *)&g_146480cd0));
    this->f0x138_64 = (uint64_t)a3;
    return this;
}

struct class_1464826d0 *class_1464826d0::ctor(void *a2, struct class_14647fc90 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    ((struct class_14647f060 *)((struct class_14647f060 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464826d0_vtbl *)((void *)&g_1464826d0));
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_8 = 0;
    return this;
}

uint64_t sub_143638820(struct s_143638820_0 *a1, struct class_14647fc90 *a2, struct s_1408058a0_1 *a3, void *a4)
{
    struct s_143638820_32 *v1;
    struct s_143638820_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v11, *v20;
    struct s_143638820_34 *v12;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0xacbda95a)   != 0) {
        v1 = (struct s_143638820_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            if (v1->f0x10_8 == 1) {
                v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
                v3 = v2->f0x20_64;
                for (;;) {
                    if ((uint32_t)v3 == 0x1fffe) {
                        __trap("bp");
                    }
                    v4 = (uint64_t)(uint32_t)v3 << 2;
                    v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                    v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                    v7 = v3 == v6;
                    if (v3 != v6) {
                        v3 = v7 ? v3 : v6;
                    } else {
                        break;
                    }
                }
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) {
                    __trap("bp");
                }
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_1464826d0 *)((struct class_1464826d0 *)v11))->ctor(a1, a2, a3, ((uint64_t)(a4)));
                return (uint64_t)v11;
            }
        }
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) {
            __trap("bp");
        }
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 != v16) {
            v13 = v17 ? v13 : v16;
        } else {
            break;
        }
    }
    v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
    v19 = v12->f0x28_64 + v14;
    *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
    v20 = (void *)v12->f0x0_64;
    if (v20 == NULL) {
        __trap("bp");
    }
    v11 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
    if (v12->f0x18_64 != 0) {
        sub_14004c030(v12, v11);
    }
    ((struct class_14647f060 *)((struct class_14647f060 *)v11))->ctor(a1, a2, a3, ((uint64_t)(a4)));
    return (uint64_t)v11;
}

int8_t class_14647fac0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x4825bad8) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
    }
    return v1;
}

void *sub_1436389b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4825bad8;
    return a2;
}

struct class_146482530 *class_146482530::ctor(void *a2, struct class_14647fac0 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    ((struct class_14647f460 *)((struct class_14647f460 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146482530_vtbl *)((void *)&g_146482530));
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_8 = 0;
    return this;
}

void sub_143638a00(struct s_143638a00_0 *a1)
{
    ((struct class_14647c600 *)((struct class_14647c600 *)a1))->vf11();
    sub_145301fc0(((struct class_146481ad0 *)(a1)), ((struct s_1400095e0_32 *)(a1->f0xc8_64 + 72))); return;
}

uint64_t sub_143638a30(struct s_143638a30_0 *a1)
{
    return a1->f0xc8_64;
}

uint64_t sub_143638a40(struct s_143638a40_0 *a1, struct s_143638a40_1 *a2)
{
    struct s_143638a40_32 *v1;
    uint32_t v2, v3, v4, v6, v12, v15, v16;
    void *v5, *v8, *v14;
    uint64_t v7, v9, v10, v11, v13, v17;

    v1 = (struct s_143638a40_32 *)a1->f0xc8_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143638a40_32 *)a1->f0xc8_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        return ((struct class_14647c600 *)((struct class_14647c600 *)a1))->vf20(a2);
    }
    v8 = (void *)v1->f0x90_64;
    v9 = (uint64_t)v4 << 3;
    v10 = 0;
    do {
        v11 = *(uint64_u *)(((char *)(v8)) + v10);
        v12 = a2->f0x4_32;
        if (v12 != a2->f0x0_32) {
            v13 = v12;
            v14 = (void *)a2->f0x8_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = a2->f0x4_32;
            if (v16 != 0) {
                memcpy(v14, ((void *)(a2->f0x8_64)), (uint64_t)v16 << 3);
            }
            v17 = a2->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a2->f0x8_64 = (uint64_t)v14;
            a2->f0x0_32 = v15;
            v13 = a2->f0x4_32;
        }
        v10 = v10 + 8;
        a2->f0x4_32 = v13 + 1;
        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
    } while (v9 != v10);
    return ((struct class_14647c600 *)((struct class_14647c600 *)a1))->vf20(a2);
}

uint64_t sub_143638b70(struct s_143638b70_0 *a1, struct s_143638b70_1 *a2, struct s_143638b70_2 *a3)
{
    struct s_143638b70_32 *v1;
    uint32_t v2, v10, v13, v14;
    void *v3, *v12;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v15;
    struct class_14647c600 *v16;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_143638b70_32 *)a1->f0xc8_64;
    local_70 = (uint64_t)a1;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + v5);
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 == 0) goto continue_b14;
            v10 = a2->f0x4_32;
            if (v10 != a2->f0x0_32) {
                v11 = v10;
                v12 = (void *)a2->f0x8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a2->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
                }
                v15 = a2->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a2->f0x8_64 = (uint64_t)v12;
                a2->f0x0_32 = v13;
                v11 = a2->f0x4_32;
            }
            a2->f0x4_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v6;
        continue_b14:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v16 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    return ((struct class_14647c600 *)(v16))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
}

uint64_t sub_143638c80(struct s_143638c80_0 *a1)
{
    struct s_143638c80_32 *v1;
    uint64_t v2;

    v1 = (struct s_143638c80_32 *)a1->f0xc8_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x5b6a4971)   == 0 || v1->f0xa4_32 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 160;
    }
    return v2;
}

struct class_14647f600 *sub_143638cc0(struct class_14647f600 *a1, uint32_t a2)
{
    struct s_143638cc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647f600 *)(a1))->ctor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

struct class_146482530 *class_146482530::vf3(uint32_t a2)
{
    uint64_t v1, v7, v9, v11;
    void *v2;
    struct s_143638d90_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    this->vt = ((struct class_146482530_vtbl *)((void *)&g_146482530));
    this->f0xdc_32 = 0;
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->vt = ((struct class_146482530_vtbl *)((void *)&g_14647f460));
    v2 = (void *)this->f0xd0_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647f600 *)((struct class_14647f600 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

uint64_t class_146482530::vf5(struct s_140558c40_1 *a2)
{
    struct s_143638ec0_32 *v1, *v7;
    uint32_t v2, v8, v14, v15, v17;
    void *v3, *v6, *v9, *v16, *v18;
    uint64_t v4, v5, v10, v11, v19;
    struct s_143638ec0_33 *v12;
    struct s_143638ec0_34 *v13, *v21;
    struct s_143638ec0_35 *v20;
    v256_t v22;
    uint8_t local_80[32];
    uint8_t local_60[40];

    v1 = (struct s_143638ec0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = (struct s_143638ec0_32 *)this->f0x20_64;
            for (;;) {
                v8 = v7->f0xc_32;
                if (v8 == 0) goto continue_b14;
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (v12 == NULL) goto continue_b13;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x735ae28c)   == 0) goto continue_b13;
                    ((struct class_14656a520 *)((struct class_14656a520 *)this))->vf5(a2->f0x0_32);
                    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf18(a2->f0x8_64);
                    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0xc8_64 + 56)));
                    v13 = (struct s_143638ec0_34 *)this->f0xc8_64;
                    v14 = v13->f0x1c_32;
                    if (this->f0xd8_32 >= v14) {
                        v15 = v14;
                    } else {
                        v16 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                        v17 = this->f0xdc_32;
                        if (__builtin_expect(!!(v17 != 0), 0)) {
                            v18 = (void *)this->f0xe0_64;
                            if (v17 != 1) {
                                memcpy(v16, v18, (uint64_t)v17 << 3);
                            } else {
                                *(uint64_u *)v16 = *(uint64_u *)v18;
                            }
                        }
                        v19 = this->f0xe0_64;
                        if (__builtin_expect(!!(v19 != 0), 0)) {
                            sub_144d9c130(v19);
                        }
                        this->f0xe0_64 = (uint64_t)v16;
                        this->f0xd8_32 = v14;
                        v13 = (struct s_143638ec0_34 *)this->f0xc8_64;
                        v15 = v13->f0x1c_32;
                    }
                    sub_1408e3980(((struct class_1464801c0 *)(this)), v15, ((void *)(v13->f0x20_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 216)));
                    v20 = (struct s_143638ec0_35 *)this->f0x8_64;
                    sub_1408e1b00(this, v20->f0x8c_32, ((void *)(v20->f0x90_64)));
                    v21 = (struct s_143638ec0_34 *)this->f0xc8_64;
                    sub_1408e1b00(this, v21->f0x8c_32, ((void *)(v21->f0x90_64)));
                    *(ptr_u *)local_60 = this;
                    v22 = *(v256_u *)a2;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[8] = (void *)sub_143639550;
                    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    *(v256_u *)&local_60[8] = v22;
                    return sub_143637d40(((struct s_14016e410_0 *)(v12)), ((struct class_1464801c0 *)(this)), ((struct s_140007b80_0 *)(local_80)));
                continue_b13:
                    v11 = v11 + 8;
                } while (v10 != v11);
            continue_b14:
                v7 = (struct s_143638ec0_32 *)v7->f0x28_64;
                if (v7 == NULL) {
                    return sub_14203b870(((struct class_14647f600 *)(this)), a2);
                }
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143638ec0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return sub_14203b870(((struct class_14647f600 *)(this)), a2);
}

int32_t sub_1436390f0(struct s_1436390f0_0 *a1)
{
    struct s_1436390f0_32 *v1, *v7;
    uint32_t v2, v8;
    void *v3, *v9;
    uint64_t v4, v5, v10, v11;
    struct s_1436390f0_33 *v6;
    struct s_1436390f0_34 *v12;
    struct s_1436390f0_35 *v13;

    v1 = (struct s_1436390f0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   != 0) {
                sub_143637710(((struct s_140019090_34 *)(v6)), ((struct class_146482c70 *)(a1)));
                goto break_b9;
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_1436390f0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b9:
    v7 = (struct s_1436390f0_32 *)a1->f0x20_64;
    for (;;) {
        v8 = v7->f0xc_32;
        if (v8 == 0) goto continue_b15;
        v9 = (void *)v7->f0x10_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
            if (v12 == NULL) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x735ae28c)   != 0) {
                sub_1436378a0(((struct s_14000bb80_33 *)(v12)), a1);
                goto break_b18;
            }
        continue_b14:
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_b15:
        v7 = (struct s_1436390f0_32 *)v7->f0x28_64;
        if (v7 == NULL) break;
    }
break_b18:
    a1->f0xdc_32 = 0;
    a1->f0xe8_8 = 0;
    v13 = (struct s_1436390f0_35 *)a1->f0xc8_64;
    sub_140828ac0(a1, v13->f0x8c_32, ((void *)(v13->f0x90_64)));
    return sub_14203b880(a1);
}

void sub_1436391f0(struct s_1436391f0_0 *a1)
{
    struct s_1436391f0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1436391f0_33 *v6;
    struct s_1436391f0_34 *v7;
    struct s_1436391f0_35 *v8;

    a1->f0xe8_8 = 1;
    v1 = (struct s_1436391f0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            sub_1436375e0(v6->f0x20_32, ((void *)(v6->f0x28_64)), a1);
            if ((uint8_t)sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(a1->f0x8_64))) == 0) {
                sub_14203b8b0(a1); return;
            }
            sub_140bdc8f0(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 216)));
            sub_145301fc0(a1, ((struct s_1400095e0_32 *)(a1->f0xc8_64 + 88)));
            v7 = (struct s_1436391f0_34 *)a1->f0x8_64;
            sub_140559e70(a1, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            v8 = (struct s_1436391f0_35 *)a1->f0xc8_64;
            sub_140559e70(a1, v8->f0x8c_32, ((void *)(v8->f0x90_64))); return;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_1436391f0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_14203b8b0(a1); return;
}

void sub_1436392f0(struct s_1436392f0_0 *a1)
{
    struct s_1436392f0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1436392f0_33 *v6;
    struct s_1436392f0_35 *v7;
    struct s_1436392f0_34 *v8;

    v1 = (struct s_1436392f0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            sub_143637110(v6, a1);
            if ((uint8_t)sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(a1->f0x8_64))) == 0) {
                sub_14203b930(a1); return;
            }
            sub_140cb1a90(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 216)));
            a1->f0xdc_32 = 0;
            sub_145301fc0(a1, ((struct s_1400095e0_32 *)(a1->f0xc8_64 + 120)));
            v7 = (struct s_1436392f0_35 *)a1->f0xc8_64;
            sub_14055a4f0(a1, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            v8 = (struct s_1436392f0_34 *)a1->f0x8_64;
            sub_14055a4f0(a1, v8->f0x8c_32, ((void *)(v8->f0x90_64)));
            sub_143634170(((struct s_143634170_0 *)(a1))); return;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_1436392f0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    sub_14203b930(a1); return;
}

int8_t sub_143639400(struct s_143639400_0 *a1)
{
    uint64_t rax;
    struct s_143639400_32 *v1;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v5, v9;
    struct s_143639400_33 *v6;

    v1 = (struct s_143639400_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            rax = VCALL(v6, 0)(v6, 0x2b7323f8);
            if ((uint8_t)rax == 0) goto continue_b5;
            v7 = v6->f0x20_32;
            v8 = (void *)v6->f0x28_64;
            rax = sub_143636d80(v7, v8, a1);
            if ((uint8_t)rax == 0) {
                rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x48_32 != 0);
                return rax;
            }
            v9 = sub_143636e30(v7, v8, ((struct s_140001140_32 *)(a1->f0x8_64)));
            rax = (v9 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v9 != 0) {
                return rax;
            }
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x48_32 != 0);
            return rax;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143639400_32 *)v1->f0x28_64;
        if (v1 == NULL) {
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x48_32 != 0);
            return rax;
        }
    }
}

int32_t class_146482530::vf27()
{
    struct s_1436394a0_32 *v1;
    uint32_t v2, v7, v9;
    void *v3, *v8;
    uint64_t v4, v5, v10;
    struct s_1436394a0_33 *v6;

    v1 = (struct s_1436394a0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = v6->f0x20_32;
            v8 = (void *)v6->f0x28_64;
            if ((uint8_t)sub_143636d80(v7, v8, ((struct class_14647fdc0 *)(this))) == 0) {
                v9 = 0;
            } else {
                v10 = sub_143636e30(v7, v8, ((struct s_140001140_32 *)(this->f0x8_64)));
                if ((uint8_t)v10 == 0) {
                    return ((struct class_14647f460 *)((struct class_14647f460 *)this))->vf27();
                }
                v9 = (v10 & 0xffffffffffffff00) | 1;
            }
            return v9;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_1436394a0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return ((struct class_14647f460 *)((struct class_14647f460 *)this))->vf27();
}

int32_t sub_143639550(void *a1)
{
    return sub_143639560(((struct class_14647fdc0 *)(*(uint64_u *)a1)), ((struct s_140558c40_1 *)(((char *)(a1)) + 8)));
}

int32_t sub_143639560(struct s_143639560_0 *a1, struct s_1408e1a40_1 *a2)
{
    struct s_143639560_32 *v1, *v11;
    uint32_t v2, v12;
    void *v3, *v13;
    uint64_t v4, v5, v8, v9, v14, v15, v17;
    struct s_143639560_33 *v6;
    struct s_143639560_34 *v7;
    struct s_143639560_35 *v10;
    struct s_143639560_36 *v16;
    uint64_t local_48;

    v1 = (struct s_143639560_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_143637f60_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = (struct s_143639560_34 *)a1->f0xc8_64;
            v8 = VCALL(v7, 5)(v7, 0xacbda95a);
            v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v8 != 0) {
                v10 = (struct s_143639560_35 *)v7->f0xb0_64;
                if (v10 != NULL) {
                    if (v10->f0x18_64 != 0) {
                        v11 = (struct s_143639560_32 *)a1->f0x20_64;
                        do {
                            v12 = v11->f0xc_32;
                            if (v12 == 0) goto continue_b17;
                            v13 = (void *)v11->f0x10_64;
                            v14 = (uint64_t)v12 << 3;
                            local_48 = (uint64_t)v13;
                            v15 = 0;
                            do {
                                v16 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                                if (v16 == NULL) goto continue_b16;
                                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x24e7293a)   != 0), 1)) {
                                    v9 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(v7->f0xb0_64 + 24))), ((struct s_1400704c0_1 *)(v16->f0x20_64)));
                                    goto L_b20;
                                }
                            continue_b16:
                                v15 = v15 + 8;
                            } while (v14 != v15);
                        continue_b17:
                            v11 = (struct s_143639560_32 *)v11->f0x28_64;
                        } while (v11 != NULL);
                        v9 = 0;
                    }
                }
            }
        L_b20:
            sub_1436380b0(v6, a1, v9);
            v17 = sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(a1->f0x8_64)));
            if ((uint8_t)v17 == 0) {
                ((struct class_14647f600 *)((struct class_14647f600 *)a1))->vf5(a2);
                return ((struct class_14647f460 *)((struct class_14647f460 *)a1))->vf27();
            }
            return (v17 & 0xffffffffffffff00) | 1;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_143639560_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_14647f600 *)((struct class_14647f600 *)a1))->vf5(a2);
    return ((struct class_14647f460 *)((struct class_14647f460 *)a1))->vf27();
}

int8_t class_14647fb50__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcb4d43a7 && a2 != 0x4825bad8) {
        v1 = (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
    }
    return v1;
}

struct class_14659e650 *class_14647fb50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b717d8));
}

struct class_14647fbf0 *sub_1436396f0(void)
{
    struct class_14647fbf0 *v1;

    v1 = (struct class_14647fbf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647fb50 *)((struct class_14647fb50 *)v1))->ctor_2();
        v1->vt = ((struct class_14647fbf0_vtbl *)((void *)&g_14647fbf0));
        *(v256_u *)(((char *)((void *)v1)) + 272) = v256(0, 0, 0, 0);
    }
    return v1;
}

int8_t class_14647fbf0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcb4d43a7 && a2 != 0x4825bad8 && a2 != 0x4f210523) {
        v1 = (a2 == 0x46ddbe4e) | (a2 == 0x5b6a4971);
    }
    return v1;
}

void *class_14647fbf0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4f210523;
    return a2;
}

uint64_t class_14647fbf0::vf15(struct s_14363ac30_0 *a2, struct s_140212fd0_33 *a3, void *a4)
{
    void *v1;

    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, 0x64156488)   != 0 ? a4 : NULL;
    }
    return sub_14363ac30(a2, this, a3, v1);
}

struct class_1464810d0 *class_1464810d0::ctor(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, struct class_14647fbf0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t local_18;

    local_18 = ((uint128_t)a6 << 64) | a5;
    this->ctor_2(a2, a3, a4, __unset(stack_28), __unset(stack_30));
    this->vt = ((struct class_1464810d0_vtbl *)((void *)&g_1464810d0));
    return this;
}

int8_t sub_143639800(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa2e57123 && a2 != 0x46c0fa09 && a2 != 0x64156488) {
        v1 = (a2 == 0xbb7ff49) | (a2 == 0x30141933);
    }
    return v1;
}

void *sub_143639830(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x46c0fa09;
    return a2;
}

struct class_14647f260 *class_14647f260::vf3(uint32_t a2)
{
    void *v1;
    struct s_143639840_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_14647f260));
    v1 = (void *)this->f0x120_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    ((struct class_14647ffc0 *)((struct class_14647ffc0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_1464818d0::vf11()
{
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->vf11();
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x118_64 + 72))); return;
}

uint64_t sub_143639970(struct s_143639970_0 *a1, struct s_143639970_1 *a2)
{
    struct s_143639970_32 *v1;
    uint32_t v2, v3, v4, v6, v12, v15, v16;
    void *v5, *v8, *v14;
    uint64_t v7, v9, v10, v11, v13, v17;

    v1 = (struct s_143639970_32 *)a1->f0x118_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143639970_32 *)a1->f0x118_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        return ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf20(a2);
    }
    v8 = (void *)v1->f0x90_64;
    v9 = (uint64_t)v4 << 3;
    v10 = 0;
    do {
        v11 = *(uint64_u *)(((char *)(v8)) + v10);
        v12 = a2->f0x4_32;
        if (v12 != a2->f0x0_32) {
            v13 = v12;
            v14 = (void *)a2->f0x8_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = a2->f0x4_32;
            if (v16 != 0) {
                memcpy(v14, ((void *)(a2->f0x8_64)), (uint64_t)v16 << 3);
            }
            v17 = a2->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a2->f0x8_64 = (uint64_t)v14;
            a2->f0x0_32 = v15;
            v13 = a2->f0x4_32;
        }
        v10 = v10 + 8;
        a2->f0x4_32 = v13 + 1;
        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
    } while (v9 != v10);
    return ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf20(a2);
}

uint64_t sub_143639aa0(struct s_143639aa0_0 *a1, struct s_143639aa0_1 *a2, struct s_143639aa0_2 *a3)
{
    struct s_143639aa0_32 *v1;
    uint32_t v2, v10, v13, v14;
    void *v3, *v12;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v15;
    struct class_14647c600 *v16;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_143639aa0_32 *)a1->f0x118_64;
    local_70 = (uint64_t)a1;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + v5);
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 == 0) goto continue_b14;
            v10 = a2->f0x4_32;
            if (v10 != a2->f0x0_32) {
                v11 = v10;
                v12 = (void *)a2->f0x8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a2->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
                }
                v15 = a2->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a2->f0x8_64 = (uint64_t)v12;
                a2->f0x0_32 = v13;
                v11 = a2->f0x4_32;
            }
            a2->f0x4_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v6;
        continue_b14:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v16 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    return ((struct class_14647c600 *)(v16))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
}

uint64_t sub_143639bb0(struct s_143639bb0_0 *a1, struct s_143639bb0_1 *a2)
{
    struct s_143639bb0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7, v8;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (struct s_143639bb0_32 *)a1->f0x118_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        v6 = 0;
        do {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(v5, *(uint64_u *)(((char *)(v3)) + v6))   != 0) goto L_b3;
            v6 = v6 + 8;
        } while (v4 != v6);
    }
    v7 = a2->f0x58_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        ((fn_t)v7)((uint64_t)local_89 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_89[65] = a2->f0x50_64;
    *(uint64_u *)&local_89[73] = v7;
    *(uint64_u *)&local_89[81] = a2->f0x60_64;
    ((struct class_14647c600 *)((struct class_14647c600 *)a1))->vf23(((struct s_1402432d0_32 *)(local_98)));
L_b3:
    v8 = a2->f0x60_64;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v8 = ((fn_t)v8)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v8;
}

void sub_143639c70(struct s_143639c70_0 *a1, struct s_143639c70_1 *a2)
{
    void *v1;
    struct s_140558e40_0 *v2;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf49(a2);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x46c0fa09)   == 0), 0)) {
        return;
    }
    a1->f0x110_64 = a2->f0x110_64;
    v1 = (void *)a1->f0xe0_64;
    v2 = (struct s_140558e40_0 *)a1->f0x108_64;
    if (v1 == NULL) {
        sub_140558e80(((struct s_14049f7d0_32 *)(v2))); return;
    }
    sub_140558e40(v2, v1); return;
}

uint64_t sub_143639ce0(struct s_143639ce0_0 *a1)
{
    struct s_143639ce0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143639ce0_32 *)a1->f0x118_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x5b6a4971)   == 0 || v1->f0xa4_32 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 160;
    }
    return v2;
}

uint64_t sub_143639d20(struct s_143639d20_0 *a1, uint64_t a2)
{
    struct s_143639d20_32 *v1;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_143639d20_32 *)a1->f0x108_64;
        if ((uint8_t)sub_1436344d0(((struct s_1400095e0_32 *)(v1->f0x10_64)), a2) == 0) {
            return sub_143634450(((struct s_143634450_0 *)(a1)), a2);
        }
    }
    return (uint64_t)v1;
}

int8_t sub_143639d70(struct s_143639d70_0 *a1, uint32_t a2)
{
    struct s_143639d70_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143639d70_33 *v6;

    v1 = (struct s_143639d70_32 *)a1->f0x8_64;
    v2 = v1->f0x124_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x128_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL && v6->f0x18_32 == a2) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            return 0;
        }
    }
    return 1;
}

struct class_1464818d0 *class_1464818d0::vf3(uint32_t a2)
{
    struct s_143639db0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647ffc0 *)((struct class_14647ffc0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

struct class_146480ed0 *class_146480ed0::vf3(uint32_t a2)
{
    struct s_143639e80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647f260 *)((struct class_14647f260 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

void sub_143639f50(struct s_143639f50_0 *a1)
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(a1->f0x20_64)));
    ((struct class_1464818d0 *)((struct class_1464818d0 *)a1))->vf11(); return;
}

struct class_1464810d0 *class_1464810d0::ctor_2(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, struct class_14647fbf0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_68;

    v1 = ((uint128_t)a6 << 64) | a5;
    this->vt = ((struct class_1464810d0_vtbl *)((void *)&g_1464810d0));
    v2 = sub_1402d8170(a2);
    v3 = (uint8_t)sub_1402d81b0(a2);
    local_68 = v1;
    this->ctor_3(a2, a3, a4, __unset(stack_28), __unset(stack_30), v3, (uint8_t)v2);
    this->vt = ((struct class_1464810d0_vtbl *)((void *)&g_1464810d0));
    return this;
}

struct class_1464810d0 *class_1464810d0::vf3(uint32_t a2)
{
    struct s_143639ff0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647f260 *)((struct class_14647f260 *)this))->ctor_3();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

uint64_t class_1464810d0::vf5(struct s_140558c40_1 *a2)
{
    this->sub_14363a4f0(a2);
    return ((struct class_1464828d0 *)((struct class_1464828d0 *)this))->vf5(a2);
}

int32_t sub_14363a0f0(struct s_14363a0f0_0 *a1)
{
    struct s_14363a0f0_32 *v1, *v7;
    uint32_t v2, v8;
    void *v3, *v9;
    uint64_t v4, v5, v10, v11;
    struct s_14363a0f0_33 *v6;
    struct s_14363a0f0_34 *v12;
    struct s_14363a0f0_35 *v13;

    v1 = (struct s_14363a0f0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   != 0) {
                sub_143637710(((struct s_140019090_34 *)(v6)), ((struct class_146482c70 *)(a1)));
                goto break_b9;
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363a0f0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b9:
    v7 = (struct s_14363a0f0_32 *)a1->f0x20_64;
    for (;;) {
        v8 = v7->f0xc_32;
        if (v8 == 0) goto continue_b15;
        v9 = (void *)v7->f0x10_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
            if (v12 == NULL) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x735ae28c)   != 0) {
                sub_1436378a0(((struct s_14000bb80_33 *)(v12)), a1);
                goto break_b18;
            }
        continue_b14:
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_b15:
        v7 = (struct s_14363a0f0_32 *)v7->f0x28_64;
        if (v7 == NULL) break;
    }
break_b18:
    a1->f0x12c_32 = 0;
    a1->f0x138_8 = 0;
    v13 = (struct s_14363a0f0_35 *)a1->f0x118_64;
    sub_140828ac0(a1, v13->f0x8c_32, ((void *)(v13->f0x90_64)));
    return sub_14203ba10(a1);
}

void class_1464810d0::vf8()
{
    sub_140b0a100(((struct s_140804ee0_0 *)(this->f0x20_64)));
    ((struct class_1464828d0 *)((struct class_1464828d0 *)this))->vf8(); return;
}

void class_1464810d0::vf10()
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(this->f0x20_64)));
    ((struct class_1464828d0 *)((struct class_1464828d0 *)this))->vf10(); return;
}

int32_t sub_14363a230(struct s_14363a230_0 *a1)
{
    struct s_14363a230_32 *v1;
    uint32_t v2, v7, v9;
    void *v3, *v8;
    uint64_t v4, v5, v10;
    struct s_14363a230_33 *v6;

    v1 = (struct s_14363a230_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = v6->f0x20_32;
            v8 = (void *)v6->f0x28_64;
            if ((uint8_t)sub_143636d80(v7, v8, ((struct class_14647fdc0 *)(a1))) == 0) {
                v9 = 0;
            } else {
                v10 = sub_143636e30(v7, v8, ((struct s_140001140_32 *)(a1->f0x8_64)));
                if ((uint8_t)v10 == 0) {
                    return sub_1402122d0(a1);
                }
                v9 = (v10 & 0xffffffffffffff00) | 1;
            }
            return v9;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363a230_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return sub_1402122d0(a1);
}

void class_1464828d0::vf10()
{
    struct s_14363a2e0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14363a2e0_33 *v6;
    struct s_14363a2e0_35 *v7;
    struct s_14363a2e0_34 *v8;

    v1 = (struct s_14363a2e0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            sub_143637110(v6, ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(this->f0x8_64))) == 0) {
                ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->vf10(); return;
            }
            sub_140cb1a90(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 296)));
            this->f0x12c_32 = 0;
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x118_64 + 120)));
            v7 = (struct s_14363a2e0_35 *)this->f0x118_64;
            sub_14055a4f0(this, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            v8 = (struct s_14363a2e0_34 *)this->f0x8_64;
            sub_14055a4f0(this, v8->f0x8c_32, ((void *)(v8->f0x90_64)));
            sub_143634170(((struct s_143634170_0 *)(this))); return;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363a2e0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->vf10(); return;
}

void class_1464828d0::vf8()
{
    struct s_14363a3f0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14363a3f0_33 *v6;
    struct s_14363a3f0_34 *v7;
    struct s_14363a3f0_35 *v8;

    this->f0x138_8 = 1;
    v1 = (struct s_14363a3f0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            sub_1436375e0(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(this->f0x8_64))) == 0) {
                ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->vf8(); return;
            }
            sub_140bdc8f0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 296)));
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x118_64 + 88)));
            v7 = (struct s_14363a3f0_34 *)this->f0x8_64;
            sub_140559e70(this, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            v8 = (struct s_14363a3f0_35 *)this->f0x118_64;
            sub_140559e70(this, v8->f0x8c_32, ((void *)(v8->f0x90_64))); return;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363a3f0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->vf8(); return;
}

void class_1464810d0::sub_14363a4f0(struct s_140558c40_1 *a2)
{
    void *v1, *v6;
    uint64_t v2, v7, v8;
    struct s_14363a4f0_32 *v3;
    struct s_14363a4f0_33 *v4;
    uint32_t v5;
    struct s_14363a4f0_34 *v9;
    uint8_t local_71[17];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_71;
    *(ptr_u *)&local_60[8] = (void *)sub_14020c9a0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (void *)this->vt->vf22(this, local_60, sub_140004380, sub_140004380);
    if (v1 == NULL) {
        v2 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x8be601eb)   == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14363a4f0_32 *)this->f0x18_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_14363a4f0_33 *)v3->f0x20_64;
            do {
                v5 = v4->f0xc_32;
                if (v5 == 0) goto continue_b9;
                v7 = (uint64_t)v5 << 3;
                v6 = (void *)v4->f0x10_64;
                *(ptr_u *)&local_71[9] = v4;
                *(ptr_u *)&local_71[1] = v6;
                v8 = 0;
                do {
                    v9 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (v9 == NULL) goto continue_b8;
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x24e7293a)   != 0), 0)) {
                        sub_145304c50(v9, this);
                        sub_145304c60(v9, v3);
                        v2 = VCALL(v1, 10)(v1, v9);
                        goto L_b12;
                    }
                continue_b8:
                    v8 = v8 + 8;
                    v6 = *(ptr_u *)&local_71[1];
                } while (v7 != v8);
                v4 = ((struct s_14363a4f0_33 *)(*(ptr_u *)&local_71[9]));
            continue_b9:
                v4 = (struct s_14363a4f0_33 *)v4->f0x28_64;
            } while (v4 != NULL);
            v2 = 0;
        }
    }
L_b12:
    sub_1411356a0(((struct s_140804ee0_0 *)(this->f0x20_64)), ((struct s_1400095e0_32 *)(this->f0x140_64 + 24)), a2->f0x8_64, a2->f0x10_64, v2);
    return;
}

uint64_t class_1464828d0::vf5(struct s_140558c40_1 *a2)
{
    struct s_14363a620_32 *v1, *v7;
    uint32_t v2, v8, v14, v15, v17;
    void *v3, *v6, *v9, *v16, *v18;
    uint64_t v4, v5, v10, v11, v19;
    struct s_14363a620_33 *v12;
    struct s_14363a620_34 *v13, *v21;
    struct s_14363a620_35 *v20;
    v256_t v22;
    uint8_t local_80[32];
    uint8_t local_60[40];

    v1 = (struct s_14363a620_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = (struct s_14363a620_32 *)this->f0x20_64;
            for (;;) {
                v8 = v7->f0xc_32;
                if (v8 == 0) goto continue_b14;
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (v12 == NULL) goto continue_b13;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x735ae28c)   == 0) goto continue_b13;
                    ((struct class_14656a520 *)((struct class_14656a520 *)this))->vf5(a2->f0x0_32);
                    sub_143633ee0(((struct class_14647f7a0 *)(this)), a2->f0x8_64);
                    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x118_64 + 56)));
                    v13 = (struct s_14363a620_34 *)this->f0x118_64;
                    v14 = v13->f0x1c_32;
                    if (this->f0x128_32 >= v14) {
                        v15 = v14;
                    } else {
                        v16 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                        v17 = this->f0x12c_32;
                        if (__builtin_expect(!!(v17 != 0), 0)) {
                            v18 = (void *)this->f0x130_64;
                            if (v17 != 1) {
                                memcpy(v16, v18, (uint64_t)v17 << 3);
                            } else {
                                *(uint64_u *)v16 = *(uint64_u *)v18;
                            }
                        }
                        v19 = this->f0x130_64;
                        if (__builtin_expect(!!(v19 != 0), 0)) {
                            sub_144d9c130(v19);
                        }
                        this->f0x130_64 = (uint64_t)v16;
                        this->f0x128_32 = v14;
                        v13 = (struct s_14363a620_34 *)this->f0x118_64;
                        v15 = v13->f0x1c_32;
                    }
                    sub_1408e3980(((struct class_1464801c0 *)(this)), v15, ((void *)(v13->f0x20_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 296)));
                    v20 = (struct s_14363a620_35 *)this->f0x8_64;
                    sub_1408e1b00(this, v20->f0x8c_32, ((void *)(v20->f0x90_64)));
                    v21 = (struct s_14363a620_34 *)this->f0x118_64;
                    sub_1408e1b00(this, v21->f0x8c_32, ((void *)(v21->f0x90_64)));
                    *(ptr_u *)local_60 = this;
                    v22 = *(v256_u *)a2;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[8] = (void *)sub_14363a850;
                    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    *(v256_u *)&local_60[8] = v22;
                    return sub_143637d40(((struct s_14016e410_0 *)(v12)), ((struct class_1464801c0 *)(this)), ((struct s_140007b80_0 *)(local_80)));
                continue_b13:
                    v11 = v11 + 8;
                } while (v10 != v11);
            continue_b14:
                v7 = (struct s_14363a620_32 *)v7->f0x28_64;
                if (v7 == NULL) {
                    return sub_140ef08e0(((struct class_14647f7a0 *)(this)), a2);
                }
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363a620_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return sub_140ef08e0(((struct class_14647f7a0 *)(this)), a2);
}

int32_t sub_14363a850(void *a1)
{
    struct s_14363a860_0 *v1;

    v1 = ((struct s_1402122d0_0 *)(*(ptr_u *)a1));
    return sub_14363a860(v1, ((struct s_140558c40_1 *)(((char *)(a1)) + 8)));
}

int32_t sub_14363a860(struct s_14363a860_0 *a1, struct s_1408e1a40_1 *a2)
{
    struct s_14363a860_32 *v1, *v11;
    uint32_t v2, v12;
    void *v3, *v13;
    uint64_t v4, v5, v8, v9, v14, v15, v17;
    struct s_14363a860_33 *v6;
    struct s_14363a860_34 *v7;
    struct s_14363a860_35 *v10;
    struct s_14363a860_36 *v16;
    uint64_t local_48;

    v1 = (struct s_14363a860_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_143637f60_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = (struct s_14363a860_34 *)a1->f0x118_64;
            v8 = VCALL(v7, 5)(v7, 0xacbda95a);
            v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v8 != 0) {
                v10 = (struct s_14363a860_35 *)v7->f0xb0_64;
                if (v10 != NULL) {
                    if (v10->f0x18_64 != 0) {
                        v11 = (struct s_14363a860_32 *)a1->f0x20_64;
                        do {
                            v12 = v11->f0xc_32;
                            if (v12 == 0) goto continue_b17;
                            v13 = (void *)v11->f0x10_64;
                            v14 = (uint64_t)v12 << 3;
                            local_48 = (uint64_t)v13;
                            v15 = 0;
                            do {
                                v16 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                                if (v16 == NULL) goto continue_b16;
                                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x24e7293a)   != 0), 1)) {
                                    v9 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(v7->f0xb0_64 + 24))), ((struct s_1400704c0_1 *)(v16->f0x20_64)));
                                    goto L_b20;
                                }
                            continue_b16:
                                v15 = v15 + 8;
                            } while (v14 != v15);
                        continue_b17:
                            v11 = (struct s_14363a860_32 *)v11->f0x28_64;
                        } while (v11 != NULL);
                        v9 = 0;
                    }
                }
            }
        L_b20:
            sub_1436380b0(v6, ((struct class_14647fdc0 *)(a1)), v9);
            v17 = sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(a1->f0x8_64)));
            if ((uint8_t)v17 == 0) {
                ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf5(a2);
                return sub_1402122d0(a1);
            }
            return (v17 & 0xffffffffffffff00) | 1;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363a860_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf5(a2);
    return sub_1402122d0(a1);
}

void class_14647f260::ctor_3()
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_1464810d0));
    sub_140d60000(((struct s_140d60000_0 *)(this->f0x20_64)));
    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_1464828d0));
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_14647f260));
    v2 = (void *)this->f0x120_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647ffc0 *)((struct class_14647ffc0 *)this))->ctor_2(); return;
}

struct class_1464828d0 *class_1464828d0::vf3(uint32_t a2)
{
    uint64_t v1, v7, v9, v11;
    void *v2;
    struct s_14363aa40_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    this->vt = ((struct class_1464828d0_vtbl *)((void *)&g_1464828d0));
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->vt = ((struct class_1464828d0_vtbl *)((void *)&g_14647f260));
    v2 = (void *)this->f0x120_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_14647ffc0 *)((struct class_14647ffc0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

struct class_1464810d0 *class_1464810d0::ctor_3(void *a2, struct s_140001830_35 *a3, struct class_14647fbf0 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1;
    uint8_t v2, v3;
    struct s_1402d8270_1 *v4;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = (struct s_1402d8270_1 *)a5;
    this->vt = ((struct class_1464810d0_vtbl *)((void *)&g_1464810d0));
    ((struct class_1464828d0 *)((struct class_1464828d0 *)this))->ctor(a2, a4, ((struct s_140212fd0_33 *)(sub_1402d8270(a3->f0x10_64, v4, v3, v2))), v1);
    this->vt = ((struct class_1464810d0_vtbl *)((void *)&g_1464810d0));
    this->f0x140_64 = (uint64_t)a3;
    return this;
}

struct class_1464828d0 *class_1464828d0::ctor(void *a2, struct class_14647fbf0 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    ((struct class_14647f260 *)((struct class_14647f260 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464828d0_vtbl *)((void *)&g_1464828d0));
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x138_8 = 0;
    return this;
}

uint64_t sub_14363ac30(struct s_14363ac30_0 *a1, struct class_14647fbf0 *a2, struct s_1408058a0_1 *a3, void *a4)
{
    struct s_14363ac30_32 *v1;
    struct s_14363ac30_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v11, *v20;
    struct s_14363ac30_34 *v12;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0xacbda95a)   != 0) {
        v1 = (struct s_14363ac30_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            if (v1->f0x10_8 == 1) {
                v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
                v3 = v2->f0x20_64;
                for (;;) {
                    if ((uint32_t)v3 == 0x1fffe) {
                        __trap("bp");
                    }
                    v4 = (uint64_t)(uint32_t)v3 << 2;
                    v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                    v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                    v7 = v3 == v6;
                    if (v3 != v6) {
                        v3 = v7 ? v3 : v6;
                    } else {
                        break;
                    }
                }
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) {
                    __trap("bp");
                }
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_1464828d0 *)((struct class_1464828d0 *)v11))->ctor(a1, a2, a3, ((uint64_t)(a4)));
                return (uint64_t)v11;
            }
        }
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) {
            __trap("bp");
        }
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 != v16) {
            v13 = v17 ? v13 : v16;
        } else {
            break;
        }
    }
    v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
    v19 = v12->f0x28_64 + v14;
    *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
    v20 = (void *)v12->f0x0_64;
    if (v20 == NULL) {
        __trap("bp");
    }
    v11 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
    if (v12->f0x18_64 != 0) {
        sub_14004c030(v12, v11);
    }
    ((struct class_14647f260 *)((struct class_14647f260 *)v11))->ctor(a1, a2, a3, ((uint64_t)(a4)));
    return (uint64_t)v11;
}
