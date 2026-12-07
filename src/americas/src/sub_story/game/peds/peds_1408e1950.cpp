#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215620.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7fd0.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_14082a000.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/peds/peds_1408e6150.h"
#include "americas/src/sub_story/game/peds/peds_1408e6820.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/control/control_1409eb7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07330.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/peds/peds_140dc1600.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/scene/scene_14159b490.h"
#include "americas/src/sub_story/game/camera/camera_14203adf0.h"
#include "americas/src/sub_story/game/scene/scene_142133690.h"
#include "americas/src/sub_story/game/peds/peds_1430a4870.h"
#include "americas/src/sub_story/game/weapons/weapons_1436024f0.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/peds/peds_14363ea50.h"
#include "americas/src/sub_story/game/peds/peds_14363ea60.h"
#include "americas/src/sub_story/game/scene/scene_144994e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14519ef90.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c60.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/streaming/streaming_145414d30.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456df560.h"

void sub_1408e1950(struct s_1408e1950_0 *a1)
{
    a1->f0xa9_8 = 0;
    sub_1408e1b80(((struct s_14005c700_37 *)(((char *)((void *)a1)) + 208))); return;
}

uint64_t class_14647f600::vf5(struct s_140558c40_1 *a2)
{
    uint64_t v1;
    struct s_1408e2130_0 *v2;

    v1 = ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->vf5(a2);
    v2 = (struct s_1408e2130_0 *)this->f0xc0_64;
    if (v2 == NULL) {
        return v1;
    }
    return ((uint64_t)(sub_1408e2130(v2, this)).reg[0]);
}

uint64_t class_1464801c0::vf5(struct s_140558c40_1 *a2)
{
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf5(a2);
    return this->sub_1408e19c0();
}

uint64_t class_1464801c0::sub_1408e19c0()
{
    struct s_1408e19c0_32 *v1;
    struct s_143636160_0 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_1408e19c0_32 *)this->vt->vf50(this);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_143636160_0 *)sub_143635f90(((struct s_143635f90_0 *)(this->f0x20_64)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x8_64;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            v7 = sub_143636160(v2, *(uint32_u *)(((char *)(v4)) + v6), this);
            v6 = v6 + 4;
        } while (v5 != v6);
        v2 = (struct s_143636160_0 *)v7;
    }
    this->f0xa8_8 = 1;
    return (uint64_t)v2;
}

void class_14647c600::vf5(struct s_140558c40_1 *a2)
{
    struct s_1408e1a40_32 *v1, *v2;
    uint64_t v3;
    uint8_t local_28[16];

    this->f0x48_32 = a2->f0x0_32;
    this->f0x10_64 = a2->f0x8_64;
    this->f0x4c_64 = 0;
    this->f0x54_32 = a2->f0x1c_32;
    *(uint128_t *)local_28 = 0;
    this->vt->vf4(this, local_28);
    v1 = (struct s_1408e1a40_32 *)this->f0x8_64;
    if (__builtin_expect(!!(*(uint32_u *)&local_28[4] != 0), 0)) {
        sub_1408e5730(this, v1->f0x1c_32, ((void *)(v1->f0x20_64)), ((struct s_1400095e0_32 *)(local_28)));
    } else {
        sub_1408e1bc0(this, ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 24)));
    }
    v2 = (struct s_1408e1a40_32 *)this->f0x8_64;
    sub_1408e1b00(this, v2->f0x8c_32, ((void *)(v2->f0x90_64)));
    sub_1408e1b00(this, this->f0x3c_32, ((void *)(this->f0x40_64)));
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x8_64 + 56)));
    *(uint32_u *)&local_28[4] = 0;
    v3 = *(uint64_u *)&local_28[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_1408e1b00(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(((char *)(a3)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 5)(v3, a1);
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}

uint64_t class_146480360::vf5(struct s_140558c40_1 *a2)
{
    ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->vf5(a2);
    sub_1408e2060(this);
    return sub_1408e2410(this);
}

void sub_1408e1b80(struct s_1408e1b80_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 33)(v1);
    }
    v2 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 33)(v2); return;
    }
    return;
}

void sub_1408e1bc0(struct s_1408e1bc0_0 *a1, struct s_1408e1bc0_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    void *v4, *v6, *v8, *v11;
    uint64_t v7, v9, v10, v12;

    v1 = a2->f0x4_32;
    v2 = a1->f0x2c_32 + v1;
    if (a1->f0x28_32 >= v2) {
        v3 = v1;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = a1->f0x2c_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0x30_64;
            if (v5 != 1) {
                memcpy(v4, v6, (uint64_t)v5 << 3);
            } else {
                *(uint64_u *)v4 = *(uint64_u *)v6;
            }
        }
        v7 = a1->f0x30_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x30_64 = (uint64_t)v4;
        a1->f0x28_32 = v2;
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        return;
    }
    v8 = (void *)a2->f0x8_64;
    v9 = (uint64_t)v3 << 3;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(((char *)(v8)) + v10);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1, v11)   == 0) goto continue_b9;
        v12 = ((uint64_t)(sub_1408e1cc0(a1, v11)));
        if (v12 != 0) {
            sub_1408e1ca0(a1, v12);
        }
    continue_b9:
        v10 = v10 + 8;
    } while (v9 != v10);
    return;
}

void sub_1408e1ca0(struct s_1408e1ca0_0 *a1, uint64_t a2)
{
    sub_1408e1d10(a1, a2, ((void *)(((uint64_t)a1->f0x2c_32 << 3) + a1->f0x30_64))); return;
}

void *sub_1408e1cc0(void *a1, void *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)VCALL(a2, 1)(a2, a1);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2, v1)   != 0) {
            return v1;
        }
    }
    return NULL;
}

int8_t sub_1408e1d00(uint64_t a1, uint64_t a2)
{
    return a2 != 0;
}

void sub_1408e1d10(struct s_1408e1d10_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2, v3, v9;
    uint64_t v5, v8, v10;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    v3 = a1->f0x28_32;
    if (__builtin_expect(!!((uint64_t)v1 + ((uint64_t)v2 << 3) != (uint64_t)a3), 1)) {
        if (__builtin_expect(!!(v2 == v3), 0)) {
            sub_14203adf0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), (v2 > 1 ? v2 >> 1 : 1) + v2);
            v4 = (void *)a1->f0x30_64;
            v5 = a1->f0x2c_32;
        } else {
            v4 = v1;
            v5 = v2;
        }
        v6 = ((char *)(v4)) + (v5 << 3);
        v7 = ((char *)(v4)) + (((uint64_t)a3 - (uint64_t)v1) & 0x7fffffff8);
        v8 = (uint64_t)v6 - (uint64_t)v7 - 8;
        *(uint64_u *)v6 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v5 - 1) << 3));
        memmove(((char *)(v6)) - v8, v7, v8);
        a1->f0x2c_32 = a1->f0x2c_32 + 1;
    } else {
        if (v2 == v3) {
            v9 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            sub_14203adf0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), v9);
            v10 = a1->f0x2c_32;
            v1 = (void *)a1->f0x30_64;
        } else {
            v10 = v2;
        }
        a1->f0x2c_32 = (uint32_t)v10 + 1;
        v7 = ((char *)(v1)) + (v10 << 3);
    }
    *(uint64_u *)v7 = a2;
    return;
}

uint64_t class_14647f7a0::vf5(struct s_140558c40_1 *a2)
{
    struct s_1408e2cb0_0 *v1;
    struct s_1408e2cb0_1 *v2;
    uint64_t v3;
    void *v4;

    sub_1408e2310(this);
    ((struct class_14647f600 *)((struct class_14647f600 *)this))->vf5(a2);
    if (this->f0x100_8 == 1) {
        v1 = (struct s_1408e2cb0_0 *)this->f0xc0_64;
        if (v1 != NULL) {
            v2 = (struct s_1408e2cb0_1 *)this->vt->vf31__purecall(this);
            sub_1408e2cb0(v1, v2);
        }
    }
    v3 = this->vt->vf55__purecall(this);
    v4 = (void *)this->f0xf8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        return VCALL(v4, 4)(v4, a2);
    }
    return v3;
}

struct class_146477030 *class_1464774b0::vf1(uint64_t a2)
{
    struct s_1408e1ea0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146477030 *v10;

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
            v10 = ((struct class_146477030 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146477030 *)(v10))->ctor_2(a2, this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146477030 *class_146477030::ctor_2(uint64_t a2, struct class_1464774b0 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, ((void *)(a2)));
    this->vt = ((struct class_146477030_vtbl *)((void *)&g_146477030));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}

struct class_14647bb40 *class_146482e10::vf1(uint64_t a2)
{
    struct s_1408e1f80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14647bb40 *v10;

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
            v10 = ((struct class_14647bb40 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14647bb40 *)(v10))->ctor(a2, this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14647bb40 *class_14647bb40::ctor(uint64_t a2, struct class_146482e10 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, ((void *)(a2)));
    this->vt = ((struct class_14647bb40_vtbl *)((void *)&g_14647bb40));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}

uint64_t sub_1408e2060(struct class_146480360 *a1)
{
    uint64_t v1, v3, v6, v7;
    struct s_1408e2060_32 *v2;
    uint32_t v4;
    void *v5;
    struct s_1408e2060_33 *v8;

    v1 = ((uint64_t)(sub_1408e2120(((struct s_140075fa0_32 *)(a1->f0x8_64)))));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_1408e2060_32 *)a1->f0x20_64;
    v3 = v1;
    do {
        v4 = v2->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v2->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            v3 = VCALL(v8, 0)(v8, 0x24e7293a);
            if ((uint8_t)v3 != 0) {
                sub_145304c50(((struct class_1465c6350 *)(v8)), a1);
                sub_145304c60(((struct class_1465c6350 *)(v8)), ((void *)(a1->f0x18_64)));
                return VCALL(v1, 3)(v1, v8, ((char *)((void *)a1)) + 192);
            }
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v2 = (struct s_1408e2060_32 *)v2->f0x28_64;
    } while (v2 != NULL);
    return v3;
}

void *sub_1408e2120(struct s_1408e2120_0 *a1)
{
    return (void *)a1->f0xe0_64;
}

__regs_t sub_1408e2130(struct s_1408e2130_0 *a1, struct class_14647f600 *a2)
{
    void *v1, *v6;
    uint64_t v2, v7, v8, v10;
    uint128_t v3;
    struct s_1408e2130_32 *v4;
    uint32_t v5;
    struct s_1408e2130_33 *v9;

    v1 = (void *)a2->f0x8_64;
    v2 = VCALL(v1, 5)(v1, 0x4825bad8,   &v3);
    if ((uint8_t)v2 == 0) {
        return __regs(  v2,   v3);
    }
    v4 = (struct s_1408e2130_32 *)a2->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b11;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b10;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x24e7293a)   != 0), 1)) {
                sub_145304c50(((struct class_1465c6350 *)(v9)), a2);
                sub_145304c60(((struct class_1465c6350 *)(v9)), ((void *)(a2->f0x18_64)));
                sub_1408e2270(((struct s_1408e2270_0 *)(((char *)((void *)a1)) + 128)), ((char *)(v1)) + 176, ((struct s_1402d8960_1 *)(v9)));
                goto break_b7;
            }
        continue_b10:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b11:
        v4 = (struct s_1408e2130_32 *)v4->f0x28_64;
        if (v4 == NULL) break;
    }
break_b7:
    if (a1->f0x158_32 != 0) {
        v10 = a1->f0x70_64;
        sub_1408e2260(((void *)(v10 != 0 ? v10 : (uint64_t)a1 + 16)), ((char *)((void *)a1)) + 344);
    }
    sub_1408e2250(((struct s_14002cd70_41 *)(((char *)((void *)a1)) + 944)), a2);
    return __tailcall(sub_1408e2250(((struct s_14002cd70_41 *)(((char *)((void *)a1)) + 1016)), a2));
}

void sub_1408e2250(struct s_1408e2250_0 *a1, void *a2)
{
    a1->f0x40_64 = (uint64_t)a2;
    return;
}

void sub_1408e2260(void *a1, void *a2)
{
    sub_140dc1770(((struct s_1400554e0_0 *)(((char *)(a1)) + 8)), a2); return;
}

uint64_t sub_1408e2270(struct s_1408e2270_0 *a1, void *a2, struct s_1408e2270_2 *a3)
{
    void *v1;
    uint32_t v2;
    struct s_1436360f0_0 *v3;
    uint64_t v4;

    sub_1450e0be0(((struct s_1400763f0_34 *)(a3->f0x20_64)), ((char *)((void *)a1)) + 40);
    a1->f0xd8_32 = *(uint32_u *)a2;
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, a3, ((char *)((void *)a1)) + 128);
    }
    sub_1402d89b0(a1);
    v2 = a1->f0x314_32;
    if (v2 != 0) {
        v3 = (struct s_1436360f0_0 *)a1->f0x318_64;
        v4 = (uint64_t)v2 * 704;
        do {
            sub_1436360f0(v3);
            v3 = ((struct s_1436360f0_0 *)(((char *)((void *)v3)) + 704));
            v4 = v4 - 704;
        } while (v4 != 0);
    }
    a1->f0x320_32 = *(uint32_u *)&g_14abbef40;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1450e0bd0)(((struct s_1400763f0_34 *)(a3->f0x20_64)))));
}

void sub_1408e2310(struct class_14647f7a0 *a1)
{
    struct s_1408e2310_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7, v8, v9, v10, v11;
    struct s_1408e2310_33 *v6;
    uint8_t local_f1[89];
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (struct s_1408e2310_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x10_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
                if (v6 == NULL) goto continue_b5;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x645ca269)   == 0) goto continue_b5;
                v7 = (uint64_t)local_f1 & 0xfffffffffffffff0;
                if (v7 != 0) {
                    *(ptr_u *)v7 = a1;
                }
                v8 = (uint64_t)local_89 & 0xfffffffffffffff0;
                *(ptr_u *)&local_f1[65] = (void *)sub_1400702a0;
                *(ptr_u *)&local_f1[73] = (void *)sub_1401167b0;
                *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
                if (v8 == 0) {
                    v9 = (uint64_t)sub_1400702a0;
                    v10 = (uint64_t)sub_140004380;
                } else {
                    *(uint64_u *)v8 = *(uint64_u *)v7;
                    v9 = *(uint64_u *)&local_f1[65];
                    v10 = *(uint64_u *)&local_f1[81];
                }
                *(uint64_u *)&local_89[65] = v9;
                *(ptr_u *)&local_89[73] = (void *)sub_1401167b0;
                *(uint64_u *)&local_89[81] = v10;
                sub_1408e3c50(((struct s_14055fa30_33 *)(v6)), ((uint64_t)(a1)), ((struct s_14006be10_32 *)(local_98)));
                v11 = *(uint64_u *)&local_f1[81];
                if (v11 == 0) {
                    return;
                }
                ((fn_t)v11)(v7);
                return;
            continue_b5:
                v5 = v5 + 8;
            } while (v4 != v5);
        }
        v1 = (struct s_1408e2310_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return;
}

uint64_t sub_1408e2410(struct class_146480360 *a1)
{
    uint64_t v1, v5, v6, v10;
    struct s_1408e2410_32 *v2;
    uint32_t v3;
    void *v4, *v7, *v9;
    struct s_1408e2410_33 *v8;

    v1 = sub_140299090(((void *)(a1->f0x108_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1408e2410_32 *)a1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b9;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   != 0) {
                sub_1408e24e0(((struct s_140198c50_33 *)(a1->f0x108_64)));
                v8 = (struct s_1408e2410_33 *)a1->f0x108_64;
                v9 = ((char *)(v7)) + 40;
                v10 = ((uint64_t)(sub_14020cc20(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
                VCALL(v8, 152)(v8, v10, v9);
                return sub_1408e24f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            }
        continue_b8:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b9:
        v2 = (struct s_1408e2410_32 *)v2->f0x28_64;
        if (v2 == NULL) break;
    }
    return sub_1408e24f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
}

void sub_1408e24e0(struct s_1408e24e0_0 *a1)
{
    a1->f0x200_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_1408e24f0(struct s_14020cc20_0 *a1)
{
    struct s_1408e24f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1408e24f0_32 *)sub_14020cc20(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_1408e24f0_32 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(((char *)((void *)v1)) + 374) & 4) != 0) {
        v1 = (struct s_1408e24f0_32 *)sub_144e371c0(v2);
        if (v1 != NULL && (*(uint8_t *)(((char *)((void *)v1)) + 99) & 2) == 0) {
            *(uint8_t *)(((char *)((void *)v1)) + 98) = 1;
        }
    }
    return (uint64_t)v1;
}

uint64_t class_1463c1d50::vf152(uint64_t a2)
{
    this->f0x10_64 = a2;
    this->vt->vf41(this);
    return this->vt->vf39(this);
}

struct class_146480360 *class_14647fa30::vf14(uint64_t a2, void *a3)
{
    void *v1, *v10;
    struct s_1408e2570_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    struct class_146480360 *v11;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x64156488)   != 0 ? a3 : NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_146480360 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146480360 *)(v11))->ctor(this, a2, v1);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_146480360 *class_146480360::ctor(struct class_14647fa30 *a2, uint64_t a3, void *a4)
{
    ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->ctor_2(((struct class_14647f9a0 *)(a2)), ((void *)(a3)), ((uint64_t)(a4)));
    this->vt = ((struct class_146480360_vtbl *)((void *)&g_146480360));
    this->f0xc8_8 = 0;
    this->f0xd0_64 = 0;
    sub_140805b00(((struct s_1403c7870_36 *)(((char *)((void *)this)) + 216)));
    this->f0xc0_64 = (uint64_t)&g_14647d0d8;
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    this->f0x128_8 = 0;
    this->f0x130_64 = 0;
    this->f0x136_64 = 0;
    return this;
}

int32_t sub_1408e26b0(struct s_1408e26b0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1408e35e0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_14519ef90(a1);
    v2 = (void *)a1->f0x108_64;
    return sub_1402d7080(((struct s_1402d7080_0 *)(a1)), ((struct s_1400189b0_35 *)(VCALL(v2, 15)(v2))));
}

uint64_t class_1466a5d10::vf15()
{
    uint8_t local_1;

    local_1 = 0;
    return this->vt->vf16__purecall(this, &local_1);
}

uint64_t class_14647fac0::vf14(struct s_140212fd0_33 *a2, void *a3)
{
    struct s_1408e2710_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_14647f600 *v10;

    if (a3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x64156488)   != 0) {
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
            v2 = v1->f0x20_64;
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) break;
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
                v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                v6 = v2 == v5;
                if (__builtin_expect(!!(v2 == v5), 0)) {
                    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                    v8 = v1->f0x28_64 + v3;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                    v9 = (void *)v1->f0x0_64;
                    if (v9 == NULL) break;
                    v10 = ((struct class_14647f600 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                    if (v1->f0x18_64 != 0) {
                        sub_14004c030(v1, v10);
                    }
                    v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x64156488)   != 0 ? a3 : NULL;
                    v12 = (uint64_t)v10;
                    ((struct class_14647f600 *)(v10))->ctor_2(this, a2, v11);
                    return v12;
                }
                v2 = v6 ? v2 : v5;
            }
            __trap("bp");
        }
    }
    v10 = (struct class_14647f600 *)sub_1408e6820();
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return 0;
    }
    v11 = NULL;
    v12 = (uint64_t)v10;
    ((struct class_14647f600 *)(v10))->ctor_2(this, a2, v11);
    return v12;
}

void class_146481d30::vf4(struct s_140003fc0_0 *a2)
{
    struct s_1408e2810_32 *v1, *v2;

    v1 = (struct s_1408e2810_32 *)this->f0x98_64;
    sub_1408e3b20(this, v1->f0x1c_32, ((void *)(v1->f0x20_64)), a2);
    v2 = (struct s_1408e2810_32 *)this->f0x98_64;
    sub_1408e1b00(this, v2->f0x8c_32, ((void *)(v2->f0x90_64)));
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x98_64 + 56))); return;
}

void sub_1408e2870(struct s_1408e2870_0 *a1, struct s_1408e3980_3 *a2)
{
    struct s_1408e2870_32 *v1, *v2;

    v1 = (struct s_1408e2870_32 *)a1->f0x118_64;
    sub_1408e3980(((struct class_1464801c0 *)(a1)), v1->f0x1c_32, ((void *)(v1->f0x20_64)), a2);
    v2 = (struct s_1408e2870_32 *)a1->f0x118_64;
    sub_1408e1b00(a1, v2->f0x8c_32, ((void *)(v2->f0x90_64)));
    sub_145301fc0(((struct class_146481ad0 *)(a1)), ((struct s_1400095e0_32 *)(a1->f0x118_64 + 56))); return;
}

void class_1465d26b0__vf3(uint64_t a1, struct s_1408e28d0_1 *a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    struct s_1408e28d0_33 *v5;
    uint32_t local_24;

    local_24 = 0;
    if ((uint8_t)sub_1408e2980(((struct s_140214ba0_0 *)(a2->f0x40_64)), &local_24) != 0) {
        v1 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0))) + 156);
        v2 = ((uint64_t)(sub_144d9f7c0(v1)));
        v3 = local_24;
        v4 = (void *)(v2 + 8144);
        v5 = (struct s_1408e28d0_33 *)sub_1408e3690(((struct s_1408e3690_0 *)(v4)), v3);
        if (v5 != NULL) {
            v5->f0x434_8 = 1;
            sub_1408e2970(v4, v3);
            sub_1408e2990(((char *)(a3)) + 72, ((struct s_1400016d0_33 *)(v5))); return;
        }
    }
    return;
}

void sub_1408e2970(void *a1, uint32_t a2)
{
    *(uint8_t *)(((char *)(a1)) + a2 + 0x2ff8) = 1;
    return;
}

int32_t sub_1408e2980(struct s_140214ba0_0 *a1, void *a2)
{
    if (a1 != NULL) {
        return sub_140214b50(a1, a2);
    }
    return 0;
}

void sub_1408e2990(void *a1, struct s_1408e2990_1 *a2)
{
    struct s_1408e2990_1 *v1;
    struct s_1408e2990_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_1408e2990_33 *v12;
    uint16_t v15, v16;

    if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a2), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (v3 == v5) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v11, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v11)), a1, a2->f0x8_16);
            v12 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (__builtin_expect(!!(v16 != 0xffff), 0)) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

int8_t class_146483380::vf2(uint64_t a2)
{
    uint32_t v1, v6;
    uint8_t v2;
    void *v3, *v8;
    uint64_t v4, v5, v7;
    uint32_t local_48;
    uint32_t local_44;

    v1 = this->f0x14_32;
    v2 = 1;
    if (v1 == 0) {
        return (a2 != 0) & v2;
    }
    v3 = (void *)this->f0x18_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v5 = 0;
    v6 = 0;
    do {
        v7 = (uint64_t)v3 + v5 + 16;
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) goto continue_b5;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            VCALL(v8, 6)(v8, &local_44);
            if (local_44 != v6) {
                v2 = 0;
                break;
            }
            v8 = *(ptr_u *)v7;
        }
        VCALL(v8, 6)(v8, &local_48);
        v6 = local_48;
    continue_b5:
        v5 = v5 + 24;
    } while (v4 != v5);
    return (a2 != 0) & v2;
}

uint64_t class_1464842f0::vf14(uint64_t a2, void *a3)
{
    struct s_1408e2b80_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_14647f600 *v10;

    if (a3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x64156488)   != 0) {
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
            v2 = v1->f0x20_64;
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) break;
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
                v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                v6 = v2 == v5;
                if (__builtin_expect(!!(v2 == v5), 0)) {
                    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                    v8 = v1->f0x28_64 + v3;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                    v9 = (void *)v1->f0x0_64;
                    if (v9 == NULL) break;
                    v10 = ((struct class_14647f600 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                    if (v1->f0x18_64 != 0) {
                        sub_14004c030(v1, v10);
                    }
                    v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x64156488)   != 0 ? a3 : NULL;
                    v12 = (uint64_t)v10;
                    ((struct class_14647f600 *)(v10))->ctor_3(this, a2, v11);
                    return v12;
                }
                v2 = v6 ? v2 : v5;
            }
            __trap("bp");
        }
    }
    v10 = (struct class_14647f600 *)sub_1408e6820();
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return 0;
    }
    v11 = NULL;
    v12 = (uint64_t)v10;
    ((struct class_14647f600 *)(v10))->ctor_3(this, a2, v11);
    return v12;
}

struct class_14647f600 *class_14647f600::ctor_3(struct class_1464842f0 *a2, uint64_t a3, void *a4)
{
    ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->ctor_2(((struct class_14647f9a0 *)(a2)), ((void *)(a3)), ((uint64_t)(a4)));
    this->vt = ((struct class_14647f600_vtbl *)((void *)&g_14647f600));
    this->f0xc0_64 = 0;
    return this;
}

void sub_1408e2cb0(struct s_1408e2cb0_0 *a1, struct s_1408e2cb0_1 *a2)
{
    struct s_1408e2cb0_1 *v1, *v6, *v7;
    void *v2, *v4;
    bool v3, v5;

    if (__builtin_expect(!!(a1->f0x70_64 == (uint64_t)a2), 1)) {
        return;
    }
    v1 = ((struct s_1408e2cb0_1 *)(((char *)((void *)a1)) + 16));
    if (v1 == a2) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 944;
    v3 = a1->f0x3b8_64 != 0;
    if (v3) {
        sub_140828c00(((struct class_1463b6720 *)(v2)));
    }
    v4 = ((char *)((void *)a1)) + 1016;
    v5 = a1->f0x400_64 != 0;
    if (v5) {
        sub_140828c00(((struct class_1463b6720 *)(v4)));
    }
    a1->f0x70_64 = (uint64_t)a2;
    sub_14019c380(((struct s_14019c380_0 *)(v2)), ((uint64_t)(v1)));
    sub_14019c380(((struct s_14019c380_0 *)(v4)), ((uint64_t)(v1)));
    if (v3) {
        v6 = (struct s_1408e2cb0_1 *)a1->f0x70_64;
        sub_140fea560(((struct s_140fea4a0_34 *)(*(uint64_u *)((v6 == NULL ? (uint64_t)v1 : (uint64_t)v6) + 80))), ((struct class_1463b6720 *)(v2)), 0);
    }
    if (v5) {
        v7 = (struct s_1408e2cb0_1 *)a1->f0x70_64;
        sub_140fea560(((struct s_140fea4a0_34 *)(*(uint64_u *)((v7 != NULL ? (uint64_t)v7 : (uint64_t)v1) + 80))), ((struct class_1463b6720 *)(v4)), 2); return;
    }
    return;
}

void class_1465d2680__vf3(uint64_t a1, uint64_t a2, struct s_1408e2da0_2 *a3)
{
    struct s_1408e2da0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            ((struct class_1463c1d50 *)((struct class_1463c1d50 *)v10))->ctor();
            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v10)));
            a3->f0x68_8 = 1;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146480500::vf4()
{
    struct s_1408e2e40_32 *v1;
    uint16_t v2, v3;
    void *v4, *v6, *v9, *v14, *v17;
    uint64_t v5, v11, v12, v15, v16, v18;
    uint32_t v7, v8, v10, v13;

    v1 = (struct s_1408e2e40_32 *)this->f0x18_64;
    v2 = v1->f0x30_16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = (uint64_t)v2 * 88;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + 16);
            if (v6 != NULL) {
                sub_1408e2f70(((struct class_14647c8f0 *)(this->f0x20_64)), ((char *)(v6)) + 8, v4);
            }
            v4 = ((char *)(v4)) + 88;
            v5 = v5 - 88;
        } while (v5 != 0);
        v3 = *(uint16_u *)(this->f0x18_64 + 48);
    }
    v7 = v3;
    if (this->f0x28_32 >= v7) {
        v8 = v3;
    } else {
        v9 = (void *)sub_144d9c140(8, v7 << 3);
        v10 = this->f0x2c_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            memcpy(v9, ((void *)(this->f0x30_64)), (uint64_t)v10 << 3);
        }
        v11 = this->f0x30_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        this->f0x30_64 = (uint64_t)v9;
        this->f0x28_32 = v7;
        v8 = *(uint16_u *)(this->f0x18_64 + 48);
        v3 = v8;
    }
    if (this->f0x38_32 >= v8) {
        return this->vf6();
    }
    v12 = sub_144d9c140(8, (uint32_t)v3 << 5);
    v13 = this->f0x3c_32;
    if (v13 != 0) {
        v14 = (void *)this->f0x40_64;
        v15 = (uint64_t)v13 << 5;
        v16 = 0;
        do {
            v17 = (void *)(v12 + v16);
            if (v17 != NULL) {
                *(v256_u *)v17 = *(v256_u *)(((char *)(v14)) + v16);
            }
            v16 = v16 + 32;
        } while (v15 != v16);
    }
    v18 = this->f0x40_64;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    this->f0x40_64 = v12;
    this->f0x38_32 = v8;
    return this->vf6();
}

void sub_1408e2f70(struct class_14647c8f0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v18, v20, v22, v25, v26, v27, v28, v29, v30, v31, v32,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v63, v64, v68, v69;
    uint64_t v2, v15, v16, v19, v33, v34, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v59, v65, v70;
    void *v3, *v8, *v11, *v17, *v23, *v57, *v58, *v60, *v61, *v62, *v66, *v71, *v72, *v73;
    uint128_t v5, v9, v24, v67;
    uint8_t v21;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x38_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)a2;
        v3 = (void *)a1->f0x40_64;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 784;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v11)) + v13 * 48) == v2) {
                        if ((v13 | (v7 << 4)) == -1) goto break_b6;
                        return;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b6:
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v16 = v1;
    for (;;) {
        v17 = (void *)a1->f0x40_64;
        if (__builtin_expect(!!((uint32_t)v16 == 0), 0)) {
            v18 = 0;
        } else {
            v19 = *(uint64_u *)a2;
            v20 = v16 - 1;
            v21 = (uint8_t)v19 & 0x7f;
            v22 = ((uint32_t)v19 >> 7) & v20;
            for (;;) {
                v23 = ((char *)(v17)) + (uint64_t)v22 * 784;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    for (;;) {
                        local_78 = (uint64_t)a2;
                        v27 = ctz32(v26);
                        if (*(uint64_u *)(((char *)(v23)) + v27 * 48 + 16) == v19) {
                            v29 = v27 | (v22 << 4);
                            v28 = (uint32_t)v16 << 4;
                            if (v29 == v28) {
                                v30 = v28;
                            } else {
                                v31 = v29;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v31 >> 4) * 784 + (v31 & 0xf)))) {
                                        v30 = v31;
                                        goto L_b42;
                                    }
                                    v32 = v31 + 1;
                                    v31 = v32;
                                } while (v28 != v31);
                                v30 = v28;
                            }
                        L_b42:
                            v33 = v30 >> 4;
                            v34 = v30 & 0xf;
                            goto break_b18;
                        }
                        v35 = (v26 - 1) & v26;
                        if (v35 == 0) break;
                        v26 = v35;
                    }
                }
                v36 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v36 != 0) break;
                v22 = (v22 + 1) & v20;
            }
            v37 = a1->f0x3c_32;
            if (__builtin_expect(!!(v37 != (uint32_t)v16 * 1392 / 100), 1)) {
                v38 = ctz32(v36);
                *(uint8_t *)(((char *)(v23)) + v38) = v21;
                a1->f0x3c_32 = a1->f0x3c_32 + 1;
                v39 = (v22 << 4) | v38;
                v17 = (void *)a1->f0x40_64;
                v40 = a1->f0x38_32 << 4;
                if (v39 == v40) {
                    v41 = v39;
                } else {
                    v41 = v39;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v41 >> 4) * 784 + (v41 & 0xf)))) break;
                        v42 = v41 + 1;
                        if (v40 == v42) {
                            v41 = v40;
                            break;
                        }
                        v41 = v42;
                    }
                }
                v43 = v41 & 0xf;
                v33 = v41 >> 4;
                v44 = v43 * 48 + (v33 * 784 + (uint64_t)v17);
                *(uint64_u *)(v44 + 16) = *(uint64_u *)a2;
                *(uint64_u *)(v44 + 24) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v15 != 0) {
                    v34 = v43;
                    break;
                }
                *(v256_u *)(v44 + 32) = v256(0, 0, 0, 0);
                v34 = v43;
                break;
            }
            v18 = v37;
        }
        v45 = v18 << 1;
        local_78 = (uint64_t)a2;
        v46 = (uint32_t)v16;
        local_80 = v46;
        v47 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
        v48 = (v47 >> 1) | v47;
        v49 = (v48 >> 2) | v48;
        v50 = (v49 >> 4) | v49;
        v51 = (v50 >> 8) | v50;
        v52 = ((v51 >> 16) | v51) + 1;
        v53 = (v52 >> 4) * 784;
        v54 = sub_144d9c140(16, v53);
        a1->f0x40_64 = v54;
        a1->f0x38_32 = (uint32_t)(v52 >> 4);
        v55 = 0;
        do {
            *(uint64_u *)(v54 + v55) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v54 + v55))) + 8) = 0x8080808080808080;
            v55 = v55 + 784;
        } while (v53 != v55);
        if (__builtin_expect(!!((uint32_t)v16 != 0), 0)) {
            v56 = v46 * 784 + (uint64_t)v17;
            local_68 = v56;
            v57 = v17;
            for (;;) {
                v58 = ((char *)(v57)) + 16;
                local_70 = (uint64_t)v58;
                v59 = 0;
                do {
                    v60 = ((char *)(v57)) + v59;
                    if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b54;
                    v61 = (void *)a1->f0x40_64;
                    v62 = ((char *)(v58)) + v59 * 48;
                    v63 = *(uint64_u *)v62;
                    v64 = a1->f0x38_32 - 1;
                    v65 = (v63 >> 7) & v64;
                    for (;;) {
                        v66 = ((char *)(v61)) + v65 * 784;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        if (v68 != 0) break;
                        v65 = ((uint32_t)v65 + 1) & v64;
                    }
                    v69 = ctz32(v68);
                    *(uint8_t *)(((char *)(v66)) + v69) = (uint8_t)v63 & 0x7f;
                    v70 = *(uint64_u *)v62;
                    local_60 = (uint64_t)v62;
                    v71 = ((char *)(v66)) + v69 * 48;
                    *(uint64_u *)(((char *)(v71)) + 16) = v70;
                    *(uint64_u *)(((char *)(v71)) + 24) = *(uint64_u *)(((char *)(v62)) + 8);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v72 = ((char *)(v71)) + 32;
                    if (*(uint64_u *)v15 == 0) {
                        *(v256_u *)v72 = v256(0, 0, 0, 0);
                    }
                    *(v256_u *)v72 = *(v256_u *)(((char *)(v62)) + 16);
                    *(uint8_t *)v60 = 128;
                continue_b54:
                    v59 = v59 + 1;
                } while (v59 != 16);
                v57 = ((char *)(v57)) + 784;
                local_80 = (uint64_t)v57;
                if ((uint64_t)v57 == v56) break;
            }
        }
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        v16 = a1->f0x38_32;
    }
break_b18:
    v73 = ((char *)(v17)) + v33 * 784 + ((uint32_t)(v34 * 3) << 4) + 24;
    sub_145414d30(v73, 0);
    *(ptr_u *)v73 = a3;
    a1->f0x48_64 = (uint64_t)v73;
    a1->vt->vf6__purecall(a1);
    a1->f0x48_64 = 0;
    return;
}

void class_14647c8f0::vf6()
{
    void *v1, *v2, *v5, *v8;
    struct s_1408e3480_32 *v3;
    struct s_14519fa20_0 *v4;
    uint64_t v6, v7;

    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) + 8;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)v1));
        if (v3->f0x4_32 != 0) {
            v4 = (struct s_14519fa20_0 *)this->f0x10_64;
            v5 = (void *)(v3->f0x8_64 + 16);
            v6 = 0;
            do {
                v7 = sub_14519fa20(v4, ((void *)(*(uint64_u *)v5)));
                v6 = v6 + 1;
                v8 = ((char *)(v2)) + ((uint64_t)((uint32_t)v7 >> 5) << 2);
                *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
                v5 = ((char *)(v5)) + 32;
            } while (v6 < v3->f0x4_32);
        }
    }
    return;
}

void sub_1408e3500(struct s_1408e3500_0 *a1, void *a2)
{
    uint32_t v1, v4, v11;
    int32_t v2;
    uint64_t v3, v5;
    int64_t v6, v12;
    void *v7, *v8, *v10;
    struct s_140558f50_0 *v9;

    v1 = a1->f0x1c_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 << 4;
    v4 = v1;
    v5 = v3 ^ 0xfffffffffffffff0;
    v6 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v7 = (void *)a1->f0x20_64;
        v8 = ((char *)(v7)) + v3;
        if (*(uint64_u *)v8 == (uint64_t)a2) {
            v9 = ((struct s_140558f50_0 *)(*(ptr_u *)(((char *)(v8)) + 8)));
            if (v9 != NULL) {
                sub_140558f40(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                v4 = a1->f0x1c_32;
                v7 = (void *)a1->f0x20_64;
            }
            v10 = ((char *)(v7)) + v3;
            memmove(v10, ((char *)(v10)) + 16, ((uint64_t)v4 << 4) + v5);
            v11 = a1->f0x1c_32 - 1;
            a1->f0x1c_32 = v11;
            v4 = v11;
        }
        v3 = v3 - 16;
        v5 = v5 + 16;
        v12 = v6 - 1;
        if (v6 < 2) break;
        v6 = v12;
    }
    return;
}

uint64_t class_1466a5990::vf15()
{
    struct s_1402d7320_0 *v1;
    uint64_t v2;
    uint32_t local_10;
    uint32_t local_c;

    v1 = ((struct s_1402d7320_0 *)(*(ptr_u *)(this->f0x30_64 + 8)));
    local_c = this->f0x3c_32;
    v2 = ((uint64_t)(sub_1402d7320(v1, &local_c)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        local_10 = 0x994edfe1;
        v2 = ((uint64_t)(sub_1402d7320(v1, &local_10)));
    }
    return v2;
}

int32_t sub_1408e35e0(struct s_1408e35e0_0 *a1)
{
    uint64_t rsi;
    void *v1, *v3, *v5, *v7, *v8;
    uint32_t v2;
    uint64_t v4, v6;

    v1 = *(ptr_u *)(a1->f0x8_64 + 272);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x108_64 != 0) {
        return v2;
    }
    v3 = (void *)VCALL(v1, 1)(v1, a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = VCALL(v3, 0)(v3, 0xbe97a82b);
    v5 = *(ptr_u *)v3;
    if ((uint8_t)v4 != 0) {
        v6 = VTCALL(v5, 0)(v3, 0xbe97a82b);
        v8 = (uint8_t)v6 != 0 ? v3 : NULL;
        v7 = (void *)a1->f0x108_64;
        if (v7 != NULL) {
            VCALL(v7, 3)(v7, 1);
        }
        a1->f0x108_64 = (uint64_t)v8;
        VCALL(v8, 13)(v8);
        return v2;
    }
    VTCALL(v5, 3)(v3, 1);
    return 0;
}

void *sub_1408e3690(struct s_1408e3690_0 *a1, uint32_t a2)
{
    void *v1, *v8;
    struct s_1408e3690_32 *v2;
    uint32_t v3, v7;
    struct s_1408e3690_33 *v4;
    uint8_t v5;
    uint64_t v6, v9;

    if (a1->f0x2ff0_32 <= a2) {
        return NULL;
    }
    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 184;
    v2 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)(v1)) + 0x2bb0)));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x30_32;
    if (__builtin_expect(!!(v3 == 0x20000), 1)) {
        return NULL;
    }
    if ((v3 & 0x7e0000) == 0) {
        return NULL;
    }
    v4 = (struct s_1408e3690_33 *)VCALL(v2, 6)(v2, v2, *(uint64_u *)(((char *)(v1)) + 0x2ba8));
    if (v4 == NULL) {
        return NULL;
    }
    v5 = *(uint8_t *)(((char *)(v1)) + 0x2bc8) & 1;
    v6 = v5 == 0 ? (uint64_t)a1 + 904 : (uint64_t)a1 + 1304;
    v4->f0x10_64 = a1->f0x0_64;
    VCALL(v4, 41)(v4);
    VCALL(v4, 39)(v4);
    if ((uint64_t)&v4->f0x630_32 != v6) {
        v4->f0x634_32 = 0;
        v7 = *(uint32_u *)(v6 + 4);
        if (v7 != 0) {
            v8 = (void *)(v6 + 8);
            v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
            if (__builtin_expect(!!(v4->f0x630_32 < v7), 0)) {
                v4->f0x630_32 = v7;
            }
            memcpy(((char *)((void *)v4)) + 1592, v8, v9);
            v4->f0x634_32 = v7;
        }
    }
    v4->f0x704_32 = *(uint32_u *)(((char *)(v1)) + 0x2be8);
    v4->f0x6f8_64 = *(uint64_u *)(((char *)(v1)) + 0x2bc0);
    sub_1408e4320(v4);
    return (void *)v4;
}

uint64_t class_1465c9790::vf1(void *a2)
{
    uint32_t v1, v8, v18;
    struct s_1408e37c0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    bool v7, v17;
    void *v10, *v11, *v20;
    struct s_1408e37c0_32 *v12;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0), 1)) {
        return 0;
    }
    v1 = this->f0x10_32;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        v3 = v2->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v3 == 0x1fffe), 1)) {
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
        if (v10 != NULL) {
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c80a0 *)((struct class_1465c80a0 *)v11))->ctor(this, a2);
            return (uint64_t)v11;
        }
    } else {
        if (__builtin_expect(!!(v1 == 2), 0)) {
            v11 = (void *)sub_1408e6090();
            if (v11 == NULL) {
                return 0;
            }
            ((struct class_1465c8020 *)((struct class_1465c8020 *)v11))->ctor(this, a2);
            return (uint64_t)v11;
        }
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        v13 = v12->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v13 == 0x1fffe), 1)) {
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
        if (v20 != NULL) {
            v11 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v11);
            }
            ((struct class_1465c7fa0 *)((struct class_1465c7fa0 *)v11))->ctor(this, a2);
            return (uint64_t)v11;
        }
    }
    __trap("bp");
}

struct class_1465c7fa0 *class_1465c7fa0::ctor(struct class_1465c9790 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c7fa0_vtbl *)((void *)&g_1465c7fa0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_16 = 0;
    return this;
}

void sub_1408e3980(struct s_1408e4190_0 *a1, uint32_t a2, void *a3, struct s_1408e3980_3 *a4)
{
    uint64_t v1, v2, v5, v10;
    void *v3, *v6, *v9;
    uint32_t v4, v7, v8;
    uint64_t local_48;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    do {
        v3 = (void *)sub_1408e1cc0(a1, ((void *)(*(uint64_u *)(((char *)(a3)) + v2))));
        if (v3 == NULL) goto continue_b8;
        sub_1408e4190(a1, v3);
        v4 = a4->f0x4_32;
        if (__builtin_expect(!!(v4 != a4->f0x0_32), 1)) {
            v5 = v4;
            v6 = (void *)a4->f0x8_64;
        } else {
            v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = a4->f0x4_32;
            if (v8 != 0) {
                v9 = (void *)a4->f0x8_64;
                if (v8 != 1) {
                    local_48 = (uint64_t)v6;
                    memcpy(v6, v9, (uint64_t)v8 << 3);
                } else {
                    *(uint64_u *)v6 = *(uint64_u *)v9;
                }
            }
            v10 = a4->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a4->f0x8_64 = (uint64_t)v6;
            a4->f0x0_32 = v7;
            v5 = a4->f0x4_32;
        }
        a4->f0x4_32 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    continue_b8:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

struct class_1463c7440 *class_1463d8720__vf6(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1408e3a80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463c7440 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_1463c7440 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463c7440 *)(v10))->ctor(a2, a3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1408e3b20(struct class_146481d30 *a1, uint32_t a2, void *a3, struct s_1408e3b20_3 *a4)
{
    uint64_t v1, v2, v5, v10;
    void *v3, *v6, *v9;
    uint32_t v4, v7, v8;
    uint64_t local_48;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = (void *)sub_1408e1cc0(a1, ((void *)(*(uint64_u *)(((char *)(a3)) + v2))));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1408e4190(((struct class_1464801c0 *)(a1)), v3);
            v4 = a4->f0x4_32;
            if (__builtin_expect(!!(v4 != a4->f0x0_32), 1)) {
                v5 = v4;
                v6 = (void *)a4->f0x8_64;
            } else {
                v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
                v8 = a4->f0x4_32;
                if (v8 != 0) {
                    v9 = (void *)a4->f0x8_64;
                    if (v8 != 1) {
                        local_48 = (uint64_t)v6;
                        memcpy(v6, v9, (uint64_t)v8 << 3);
                    } else {
                        *(uint64_u *)v6 = *(uint64_u *)v9;
                    }
                }
                v10 = a4->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                a4->f0x8_64 = (uint64_t)v6;
                a4->f0x0_32 = v7;
                v5 = a4->f0x4_32;
            }
            a4->f0x4_32 = v5 + 1;
            *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}

void sub_1408e3c50(struct s_1408e3c50_0 *a1, uint64_t a2, struct s_1408e3c50_2 *a3)
{
    uint32_t v1, v4, v5, v9, v10, v11, v14, v16, v17, v19, v22, v23, v24, v25, v28, v30, v31, v32, v33,
        v34, v36, v37, v38, v39, v40, v42, v43, v45, v49, v69, v70, v74;
    uint64_t v2, v3, v18, v20, v35, v44, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v62, v65, v66, v67, v71, v75, v77, v79;
    uint8_t v6;
    uint128_t v7, v13, v27, v73;
    void *v8, *v12, *v15, *v21, *v26, *v29, *v41, *v60, *v61, *v63, *v64, *v68, *v72, *v76, *v78;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x30_32;
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v7 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v9 = v1 - 1;
        v8 = (void *)a1->f0x38_64;
        v7 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v10 = v5;
        for (;;) {
            v11 = v10 & v9;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 1808;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v7));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v15)) + (uint64_t)v17 * 112) == a2) {
                        if ((v17 | (v11 << 4)) == -1) goto break_b6;
                        v18 = a3->f0x60_64;
                        if (v18 == 0) {
                            return;
                        }
                        ((fn_t)v18)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
                    }
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b6:
    v20 = v1;
    for (;;) {
        v21 = (void *)a1->f0x38_64;
        if (__builtin_expect(!!((uint32_t)v20 == 0), 0)) {
            v22 = 0;
        } else {
            v23 = v20 - 1;
            v24 = v5;
            for (;;) {
                v25 = v24 & v23;
                v26 = ((char *)(v21)) + (uint64_t)v25 * 1808;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v7));
                if (__builtin_expect(!!(v28 != 0), 0)) {
                    v29 = ((char *)(v26)) + 16;
                    v30 = (uint16_t)v28;
                    for (;;) {
                        v31 = ctz32(v30);
                        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v29)) + (uint64_t)v31 * 112) == a2), 1)) {
                            v32 = (uint32_t)v20 << 4;
                            v33 = v31 | (v25 << 4);
                            if (__builtin_expect(!!(v33 == v32), 1)) {
                                v18 = a3->f0x60_64;
                                if (v18 == 0) {
                                    return;
                                }
                                ((fn_t)v18)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
                            }
                            v34 = v32 - 1;
                            v35 = v33;
                            for (;;) {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)((uint32_t)v35 >> 4) * 1808 + ((uint32_t)v35 & 0xf)))) goto continue_1408e3ffa;
                                v18 = a3->f0x60_64;
                                if (v18 == 0) {
                                    return;
                                }
                                ((fn_t)v18)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
                            continue_1408e3ffa:
                                if (v34 != (uint32_t)v35) {
                                    v35 = (uint32_t)(v35 + 1);
                                } else {
                                    break;
                                }
                            }
                            v18 = a3->f0x60_64;
                            if (v18 == 0) {
                                return;
                            }
                            ((fn_t)v18)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
                        }
                        v36 = (v30 - 1) & v30;
                        if (v36 == 0) break;
                        v30 = v36;
                    }
                }
                v37 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v37 != 0) break;
                v24 = v25 + 1;
            }
            v38 = a1->f0x34_32;
            if (__builtin_expect(!!(v38 != (uint32_t)v20 * 1392 / 100), 1)) {
                v39 = ctz32(v37);
                *(uint8_t *)(((char *)(v26)) + v39) = v6;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v40 = (v25 << 4) | v39;
                v41 = (void *)a1->f0x38_64;
                v42 = a1->f0x30_32 << 4;
                if (v40 == v42) {
                    v43 = v40;
                    v44 = v39;
                } else {
                    v43 = v40;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v43 >> 4) * 1808 + (v43 & 0xf)))) {
                            v44 = 0;
                            break;
                        }
                        v45 = v43 + 1;
                        if (v42 == v45) {
                            v43 = v42;
                            v44 = 0;
                            break;
                        }
                        v43 = v45;
                    }
                }
                v46 = (uint64_t)(v43 >> 4) * 1808;
                v47 = (uint64_t)(v43 & 0xf) * 112 + ((uint64_t)v41 + v46);
                *(uint64_u *)(v47 + 16) = a2;
                v48 = a3->f0x58_64;
                if (v48 != 0) {
                    ((fn_t)v48)((v47 + 39) & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0, v46, v44);
                }
                *(uint64_u *)(v47 + 104) = a3->f0x50_64;
                *(uint64_u *)(v47 + 112) = v48;
                *(uint64_u *)(v47 + 120) = a3->f0x60_64;
                v18 = a3->f0x60_64;
                if (v18 == 0) {
                    return;
                }
                ((fn_t)v18)(((uint64_t)a3 + 15) & 0xfffffffffffffff0); return;
            }
            v22 = v38;
        }
        v49 = v22 << 1;
        local_78 = a2;
        local_88 = (uint64_t)a1;
        v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
        v51 = (v50 >> 1) | v50;
        v52 = (v51 >> 2) | v51;
        v53 = (v52 >> 4) | v52;
        v54 = (v53 >> 8) | v53;
        v55 = ((v54 >> 16) | v54) + 1;
        v56 = (v55 >> 4) * 1808;
        v57 = sub_144d9c140(16, v56);
        a1->f0x38_64 = v57;
        a1->f0x30_32 = (uint32_t)(v55 >> 4);
        v58 = 0;
        do {
            *(uint64_u *)(v57 + v58) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v57 + v58))) + 8) = 0x8080808080808080;
            v58 = v58 + 1808;
        } while (v56 != v58);
        if (__builtin_expect(!!((uint32_t)v20 != 0), 0)) {
            v59 = (uint64_t)(uint32_t)v20 * 1808 + (uint64_t)v21;
            local_70 = v59;
            v60 = v21;
            for (;;) {
                v61 = ((char *)(v60)) + 16;
                local_80 = (uint64_t)v61;
                v62 = 0;
                do {
                    v63 = ((char *)(v60)) + v62;
                    if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b45;
                    v64 = ((char *)(v61)) + v62 * 112;
                    v65 = *(uint64_u *)v64;
                    v66 = ((v65 >> 33) ^ v65) * 0xff51afd7ed558ccd;
                    v67 = ((v66 >> 33) ^ v66) * 0xc4ceb9fe1a85ec53;
                    v68 = (void *)a1->f0x38_64;
                    v69 = (v67 >> 33) ^ v67;
                    v70 = a1->f0x30_32 - 1;
                    v71 = (v69 >> 7) & v70;
                    for (;;) {
                        v72 = ((char *)(v68)) + v71 * 1808;
                        v73 = *(uint128_t *)v72;
                        v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                        if (v74 != 0) break;
                        v71 = ((uint32_t)v71 + 1) & v70;
                    }
                    v75 = ctz32(v74);
                    *(uint8_t *)(((char *)(v72)) + v75) = (uint8_t)v69 & 0x7f;
                    v76 = ((char *)(v72)) + v75 * 112;
                    *(uint64_u *)(((char *)(v76)) + 16) = *(uint64_u *)v64;
                    v77 = *(uint64_u *)(((char *)(v64)) + 96);
                    if (v77 != 0) {
                        ((fn_t)v77)(((uint64_t)v76 + 39) & 0xfffffffffffffff0, ((uint64_t)v64 + 23) & 0xfffffffffffffff0, v70, v74);
                    }
                    *(uint64_u *)(((char *)(v76)) + 104) = *(uint64_u *)(((char *)(v64)) + 88);
                    *(uint64_u *)(((char *)(v76)) + 112) = v77;
                    v78 = ((char *)(v64)) + 104;
                    *(uint64_u *)(((char *)(v76)) + 120) = *(uint64_u *)v78;
                    *(uint8_t *)v63 = 128;
                    v79 = *(uint64_u *)v78;
                    if (v79 != 0) {
                        ((fn_t)v79)(((uint64_t)v64 + 23) & 0xfffffffffffffff0);
                    }
                continue_b45:
                    v62 = v62 + 1;
                } while (v62 != 16);
                v60 = ((char *)(v60)) + 1808;
                local_90 = (uint64_t)v60;
                if ((uint64_t)v60 == v59) break;
            }
        }
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        v20 = a1->f0x30_32;
    }
}

void sub_1408e4190(struct s_1408e4190_0 *a1, void *a2)
{
    void *v1, *v4, *v6, *v7, *v11, *v13;
    uint32_t v2, v9, v10;
    uint64_t v3, v5, v8, v12;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_3c);
            VCALL(a2, 1)(a2, &local_40);
            if (local_3c == local_40) break;
            if (__builtin_expect(!!(v5 == 8), 1)) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x2c_32;
        v4 = v1;
        v1 = (void *)a1->f0x30_64;
    }
    v8 = (uint32_t)v3;
    if ((uint64_t)v4 == (uint64_t)v1 + (v8 << 3)) {
        if ((uint32_t)v3 == a1->f0x28_32) {
            v9 = ((uint32_t)v3 > 1 ? (uint32_t)v3 >> 1 : 1) + (uint32_t)v3;
            v1 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = a1->f0x2c_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (void *)a1->f0x30_64;
                if (v10 != 1) {
                    memcpy(v1, v11, (uint64_t)v10 << 3);
                } else {
                    *(uint64_u *)v1 = *(uint64_u *)v11;
                }
            }
            v12 = a1->f0x30_64;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                sub_144d9c130(v12);
            }
            a1->f0x30_64 = (uint64_t)v1;
            a1->f0x28_32 = v9;
            v3 = a1->f0x2c_32;
            v8 = v3;
        }
        a1->f0x2c_32 = (uint32_t)v3 + 1;
        *(ptr_u *)(((char *)(v1)) + (v8 << 3)) = a2;
    } else {
        v13 = *(ptr_u *)v4;
        if (v13 != NULL) {
            VCALL(v13, 3)(v13, 1);
        }
        *(ptr_u *)v4 = a2;
    }
    return;
}

uint64_t class_1465d8330__vf1(uint64_t a1, struct s_1408e42c0_1 *a2)
{
    struct s_1408e42c0_33 *v1;
    uint32_t v2;

    v1 = (struct s_1408e42c0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))) + 156);
        v1 = (struct s_1408e42c0_33 *)sub_144d9f7c0(v2);
        if (v1 != NULL) {
            v1 = (struct s_1408e42c0_33 *)v1->f0x1eb0_64;
            if (v1 != NULL) {
                *(uint8_t *)(((char *)((void *)v1)) + 1166) = 1;
                *(uint32_u *)(((char *)((void *)v1)) + 256) = 0;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1408e4320(struct s_1408e4320_0 *a1)
{
    uint64_t r12;
    uint64_t v1, v6, v7, v8;
    struct s_1455b9fd0_0 *v2;
    struct s_1408e4320_34 *v3;
    uint8_t v4, v11, v12, v13, v16, v17;
    void *v5, *v10, *v14;
    struct s_1408e4320_36 *v9;
    uint32_t v15;
    uint8_t local_49[9];

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = (struct s_1408e4320_34 *)a1->f0x290_64;
    v4 = v3->f0x14a_8;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return;
    }
    v5 = (void *)v3->f0xa8_64;
    v6 = (uint32_t)v4 << 3;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (__builtin_expect(!!(v9->f0x8_8 == 0), 0)) {
            *(ptr_u *)&local_49[1] = v2;
            sub_1455db994();
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint32_u *)(((char *)(v5)) + v8 + 4);
            v12 = *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v12 != 0) {
                v13 = v12;
            } else {
                sub_1455db994();
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                v13 = *(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v2 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_49[1]));
        } else {
            v13 = 1;
            v11 = *(uint32_u *)(((char *)(v5)) + v8 + 4);
        }
        v15 = *(uint64_u *)v7 == 0 ? 0 : (uint32_t)(uint8_t)r12;
        if (v13 == 0) {
            *(ptr_u *)&local_49[1] = v2;
            sub_1455db994();
            v2 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_49[1]));
        }
        v16 = (uint8_t)v15 ^ v11;
        v17 = (v16 & 0x80) ^ ((v16 & 0x40) ^ ((v16 & 0x20) ^ (v16 & 0x10)) ^ ((v16 & 8) ^ (v16 & 4) ^ ((v16 & 2) ^ (((uint8_t)v15 & 0xfe) | (v11 & 1)))));
        r12 = ((uint64_t)v15 & 0xffffffffffffff00) | v17;
        *(uint8_t *)local_49 = v17;
        sub_1409e5a90(v2, *(uint32_u *)(((char *)(v5)) + v8), ((uint64_t)(sub_1430a4870)), a1, ((uint64_t)(local_49)));
        v8 = v8 + 8;
        if (v6 == v8) break;
    }
    return;
}

int32_t sub_1408e44d0(struct s_1408e44d0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint8_t local_31[1];
    uint8_t local_30[32];

    v1 = VCALL(a1, 28)(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_143635c10;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v3 = (void *)VCALL(a1, 22)(a1, local_30, sub_140004380);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xc9634099)   != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1408e5cf0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_1408e4560(struct s_1408e4560_0 *a1)
{
    struct s_1408e4560_32 *v1, *v3;
    uint64_t v2, v6;
    float v4;
    uint32_t v5;
    uint8_t local_49[1];
    uint8_t local_48[32];

    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_143635c30;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v1 = (struct s_1408e4560_32 *)VCALL(a1, 22)(a1, local_48, sub_140004380, sub_140004380);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
    }
    v3 = (struct s_1408e4560_32 *)VCALL(v1, 1)(v1, 0x9b664710);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = v1->f0x8_f32;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (!(0.0f >= v4)) {
            v5 = *(uint32_u *)(((char *)(sub_1401bcff0(a1))) + 928);
            v6 = sub_1402d93c0(v5, v4);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1)));
        }
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(((uint64_t)v3 & 0xffffffffffffff00) | 1));
    }
    v1 = v3;
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
}

uint64_t class_146543000::vf1(void *a2)
{
    struct s_1408e4610_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x9f8addf9)   == 0) {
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
            ((struct class_1466a5dc0 *)((struct class_1466a5dc0 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1466a5dc0 *class_1466a5dc0::ctor(struct class_146543000 *a2, void *a3)
{
    ((struct class_14647e460 *)((struct class_14647e460 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_1466a5dc0_vtbl *)((void *)&g_1466a5dc0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x38_32 = 0xffffffff;
    this->f0x3c_16 = 0;
    return this;
}

struct class_14647e460 *class_14647e460::ctor(void *a2, uint64_t a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, ((void *)(a3)));
    this->vt = ((struct class_14647e460_vtbl *)((void *)&g_14647e460));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = a3;
    return this;
}

uint64_t class_1463d5d60::vf6(uint64_t a2, uint64_t a3)
{
    struct s_1408e4750_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v13, v16;
    bool v6, v14;
    uint32_t v7, v15;
    void *v9, *v10, *v17;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if (__builtin_expect(!!(this->f0x1c8_8 == 0), 0)) {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 != v5) {
                v2 = v6 ? v2 : v5;
            } else {
                break;
            }
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v8 = v1->f0x28_64 + v3;
        *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
        v9 = (void *)v1->f0x0_64;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        ((struct class_1463c79e0 *)((struct class_1463c79e0 *)v10))->ctor(a2, a3);
    } else {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v11 = (uint64_t)(uint32_t)v2 << 2;
            v12 = (*(uint32_u *)(v1->f0x28_64 + v11) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v12);
            v14 = v2 == v13;
            if (v2 != v13) {
                v2 = v14 ? v2 : v13;
            } else {
                break;
            }
        }
        v15 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v16 = v1->f0x28_64 + v11;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v1->f0x30_32;
        v17 = (void *)v1->f0x0_64;
        if (v17 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v17)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        ((struct class_1463c7440 *)((struct class_1463c7440 *)v10))->ctor(a2, a3);
    }
    return (uint64_t)v10;
}

struct class_1463c7440 *class_1463c7440::ctor(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->ctor(a2, a3, 0);
    this->vt = ((struct class_1463c7440_vtbl *)((void *)&g_1463c7440));
    this->f0x738_8 = (this->f0x738_8 & 0xfc) | 2;
    this->f0x740_64 = 0x1cf8c4600000000;
    this->f0x730_64 = (uint64_t)&g_1463d5980;
    this->f0x748_32 = 0;
    this->f0x74c_64 = 0xbf800000;
    this->f0x754_32 = 0;
    this->f0x7b0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1930) = v256(0, 0, 0, 0);
    this->f0x7b8_64 = 0x7f8000007f800000;
    this->f0x7c0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2016) = v256(0, 0, 0, 0);
    this->f0x800_64 = 0;
    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 2056)));
    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 2068)));
    this->f0x820_32 = 0;
    this->f0x828_8 = 0;
    this->f0x82c_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x11b;
    if ((*(uint8_t *)&g_14a955033 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x8000000);
    }
    if ((*(uint8_t *)&g_14a9550b3 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x8000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct s_1408e49b0_0 *sub_1408e49b0(struct s_1408e49b0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x1000000000000;
    return a1;
}

struct class_1463c2af0 *class_1463c2af0::ctor(uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_1408e49d0_32 *v1;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463c2af0_vtbl *)((void *)&g_1463c2af0));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 560)))->ctor();
    this->f0x290_64 = a2;
    this->f0x298_64 = a3;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 672)));
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_64 = (uint64_t)this + 704;
    this->f0x2b0_32 = 4;
    this->f0x2e8_64 = (uint64_t)this + 752;
    this->f0x2e0_64 = 4;
    this->f0x310_64 = 0x600000000;
    sub_1408e4e90(((struct s_1408e4e90_0 *)(((char *)((void *)this)) + 800)));
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    this->f0x3f0_64 = 0;
    this->f0x3f8_64 = (uint64_t)this + 1024;
    this->f0x3f0_32 = 8;
    this->f0x428_32 = 0x3f800000;
    this->f0x42c_8 = 0;
    this->f0x42d_8 = a4;
    this->f0x42e_64 = 0;
    this->f0x436_16 = 0;
    this->f0x438_8 = 1;
    this->f0x440_32 = 0;
    this->f0x444_8 = 0;
    this->f0x448_8 = 0;
    this->f0x439_32 = 0;
    this->f0x43d_16 = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1104)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1128)));
    this->f0x480_64 = 0;
    this->f0x487_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1164) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1188) = v256(0, 0, 0, 0);
    this->f0x4c4_32 = 0x3f000000;
    this->f0x4c8_8 = 2;
    this->f0x4d0_64 = 0;
    this->f0x4e0_64 = 0;
    sub_140457090(((struct s_1403de2c0_0 *)(((char *)((void *)this)) + 1264)));
    this->f0x630_64 = 16;
    *(uint64_u *)(((char *)((void *)this)) + 1784) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1792) = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 1808) = 0;
    this->f0x708_32 = 0;
    this->f0x720_64 = 0xbf800000;
    this->f0x728_32 = *(uint32_u *)&g_14abbef40;
    this->f0x424_8 = 0;
    this->f0x420_32 = 0;
    v1 = (struct s_1408e49d0_32 *)this->f0x290_64;
    if (v1 != NULL) {
        this->f0x43d_8 = v1->f0x88_64 != 0;
    }
    return this;
}

struct s_1408e4be0_0 *sub_1408e4be0(struct s_1408e4be0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0xffffffff;
    return a1;
}

struct class_1466503a0 *class_1466503a0::ctor()
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466503a0_vtbl *)((void *)&g_1466503a0));
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 256)), 0.0f, 0.0f, 0.0f);
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408e4e50(((struct s_14000b810_32 *)(((char *)((void *)this)) + 288)), &local_48, &local_38, &local_28);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 368)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 392)), 0.0f, 0.0f, 0.0f);
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 429) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 461) = 0;
    this->f0x1e0_64 = 0x7f7fffff;
    this->f0x1e8_32 = *(uint32_u *)&g_14abbef40;
    this->f0x1ec_8 = (this->f0x1ec_8 & 0xe0) + 1;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_32 = 0;
    sub_1403d5590(((struct s_140038110_0 *)(((char *)((void *)this)) + 520)));
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    return this;
}

struct s_1408e4d10_0 *sub_1408e4d10(struct s_1408e4d10_0 *a1, float a2, float a3, float a4)
{
    a1->f0x0_32 = as_u32(a4);
    a1->f0x4_32 = 0;
    a1->f0x8_32 = as_u32(a2);
    a1->f0xc_32 = 0x3f800000;
    a1->f0x10_32 = as_u32(a3);
    a1->f0x14_8 = 0;
    return a1;
}

struct class_1463fa7c0 *class_1463fa7c0::ctor()
{
    ((struct class_1461fcaf0 *)((struct class_1461fcaf0 *)this))->ctor_2();
    this->vt = ((struct class_1463fa7c0_vtbl *)((void *)&g_1463fa7c0));
    this->f0xe0_64 = 2;
    return this;
}

struct class_1461fcaf0 *class_1461fcaf0::ctor_2()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1461fcaf0_vtbl *)((void *)&g_1461fcaf0));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 76) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 156) = v256(0, 0, 0, 0);
    sub_1408e4df0(((struct s_1408e4df0_0 *)(((char *)((void *)this)) + 192)));
    this->f0xd0_32 = 0x3ffff;
    this->f0xd4_64 = 0;
    this->f0xdc_8 = 0;
    return this;
}

struct s_1408e4df0_0 *sub_1408e4df0(struct s_1408e4df0_0 *a1)
{
    a1->f0x0_64 = 16;
    a1->f0x8_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xa_32 = 0;
    }
    return a1;
}

struct s_1408e4e50_0 *sub_1408e4e50(struct s_1408e4e50_0 *a1, void *a2, void *a3, void *a4)
{
    *(uint128_t *)a1 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a4;
    a1->f0x40_64 = 0x3f80000000000000;
    return a1;
}

struct s_1408e4e90_0 *sub_1408e4e90(struct s_1408e4e90_0 *a1)
{
    v256_t v1;

    *(uint128_t *)a1 = 0;
    v1 = *(v256_t *)&g_14616b1e0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x7f8000007f800000;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x7f8000007f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 112) = v1;
    a1->f0x98_64 = 0xbf800000;
    a1->f0x90_64 = 0x6e013f396e013f39;
    a1->f0xa0_64 = 0x7f7fffff00000000;
    sub_1408e4f50(((struct s_140004550_1 *)(((char *)((void *)a1)) + 168)));
    sub_14068df40(((char *)((void *)a1)) + 180);
    a1->f0xb8_32 = (uint32_t)a1->f0xbb_8 << 24;
    a1->f0xbc_8 = 17;
    a1->f0xbd_8 = (a1->f0xbd_8 & 0xc0) | 0x11;
    return a1;
}

struct s_1408e4f50_0 *sub_1408e4f50(struct s_1408e4f50_0 *a1)
{
    a1->f0x0_64 = 0x3e99999a3f19999a;
    a1->f0x8_8 = a1->f0x8_8 & 0xc0;
    return a1;
}

uint64_t class_1466a5990::vf18()
{
    uint64_t v1, v18, v24;
    struct s_1408e4f70_33 *v2;
    struct s_1408e4f70_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v14, v16, v17, v27, v28;
    void *v9, *v13, *v15;
    uint128_t v10;
    struct s_1408e4f70_35 *v19;
    struct s_1408e4f70_36 *v20, *v23;
    float v21;
    struct s_1408e4f70_37 *v22;
    struct s_1408e4f70_39 *v25;
    struct s_1408e4f70_40 *v26;
    uint32_t local_40;
    uint32_t local_3c;

    this->f0x40_8 = 0;
    v1 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156));
    v2 = (struct s_1408e4f70_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    v3 = (struct s_1408e4f70_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = this->f0x38_32;
    *(uint8_t *)(((char *)((void *)v3)) + ((uint64_t)(v4 != 0x12110fe4) << 1) + 1153) = 1;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = v3->f0x4f0_32 - 1;
    v7 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x4f8_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v6;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 400;
        v14 = movemask8x16(v_eq8x16(v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v13));
        if (v14 == 0) goto continue_1408e5274;
        v15 = ((char *)(v13)) + 16;
        v16 = (uint16_t)v14;
        do {
            v17 = ctz32(v16);
            if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != v4) goto continue_1408e5269;
            v18 = v17 & 0xf;
            v19 = ((struct s_1408e4f70_35 *)(*(ptr_u *)(((char *)(v9)) + (uint64_t)(((v12 << 4) | v17) >> 4) * 400 + v18 * 24 + 24)));
            if (__builtin_expect(!!(v19 == NULL), 1)) {
                v2 = (struct s_1408e4f70_33 *)(v18 * 3);
            } else {
                v20 = (struct s_1408e4f70_36 *)v19->f0x2a0_64;
                if (v20 != NULL) {
                    v21 = v20->f0x30_f32;
                    v3->f0x398_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v21), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v21));
                }
                v22 = (struct s_1408e4f70_37 *)v19->f0x2b8_64;
                sub_1408e5280(((struct s_140455620_36 *)(v19)), v22);
                v23 = (struct s_1408e4f70_36 *)v19->f0x2a0_64;
                sub_1408e5290(((struct s_1408e5290_0 *)(v19)), v23);
                if (v23 != NULL) {
                    sub_1408e52a0(((struct s_1400ff730_0 *)(v23)), &local_3c);
                    if (__builtin_expect(!!(local_3c == 0), 1)) {
                        v20 = (struct s_1408e4f70_36 *)sub_1408e52f0(((struct s_1400ff730_0 *)(v23)), &local_40);
                        if (local_40 == 0) goto L_b8;
                    }
                    v2 = NULL;
                    goto L_b10;
                }
            L_b8:
                if (v22 == NULL) {
                    v2 = (struct s_1408e4f70_33 *)(((uint64_t)v20 & 0xffffffffffffff00) | 1);
                } else {
                    v2 = (struct s_1408e4f70_33 *)(((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)(v22->f0x10_64 == 0));
                }
            L_b10:
                v19->f0x292_8 = (uint8_t)(uint64_t)v2;
            }
            if (__builtin_expect(!!(this->f0x42_8 == 0 && v3->f0xe0_32 == 0x438acf8c), 0)) {
                v2 = (struct s_1408e4f70_33 *)sub_1408e5ee0(*(uint32_u *)v1);
                if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
                    v2 = (struct s_1408e4f70_33 *)sub_1451cada0(*(uint32_u *)v1);
                    if (v2 != NULL) {
                        v2 = ((struct s_1408e4f70_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 1632)));
                        if (v2 != NULL) {
                            *(uint32_u *)(((char *)((void *)v2)) + 336) = *(uint32_u *)(((char *)((void *)v2)) + 336) + 1;
                            this->f0x42_8 = 1;
                        }
                    }
                }
            }
            if (__builtin_expect(!!(this->f0x43_8 != 0), 0)) {
                return (uint64_t)v2;
            }
            v2 = (struct s_1408e4f70_33 *)sub_144f3a1d0(*(uint32_u *)v1);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v2 = (struct s_1408e4f70_33 *)sub_144f3a100(v2, 0, 0);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v24 = sub_1450aae20(*(uint32_u *)(((char *)((void *)v2)) + 196));
            if (__builtin_expect(!!((uint8_t)v24 == 0), 1)) {
                return v24;
            }
            v25 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 40)));
            if (v25 == NULL) {
                return (uint64_t)v25;
            }
            v26 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 16)));
            if (v26 == NULL) {
                return (uint64_t)v25;
            }
            if (v25->f0x4_32 != 15 && v26->f0x4_32 != 15) {
                return (uint64_t)v25;
            }
            v2 = (struct s_1408e4f70_33 *)sub_1450903f0(*(uint32_u *)(((char *)((void *)v2)) + 336));
            if ((uint8_t)(uint64_t)v2 == 0) {
                return (uint64_t)v2;
            }
            v27 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
            v2 = (struct s_1408e4f70_33 *)sub_1450e1520(v27);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v2 = ((struct s_1408e4f70_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 136)));
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v2 = (struct s_1408e4f70_33 *)sub_1403c7fd0(*(uint32_u *)(((char *)((void *)v2)) + 24));
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v2 = ((struct s_1408e4f70_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 1920)));
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            *(uint32_u *)(((char *)((void *)v2)) + 336) = *(uint32_u *)(((char *)((void *)v2)) + 336) + 1;
            this->f0x43_8 = 1;
            return (uint64_t)v2;
        continue_1408e5269:
            v28 = (v16 - 1) & v16;
            v16 = v28;
        } while (v16 != 0);
    continue_1408e5274:
        v11 = v12 + 1;
    }
}

void sub_1408e5280(struct s_1408e5280_0 *a1, void *a2)
{
    a1->f0x2c0_64 = (uint64_t)a2;
    return;
}

void sub_1408e5290(struct s_1408e5290_0 *a1, void *a2)
{
    a1->f0x2a8_64 = (uint64_t)a2;
    return;
}

void sub_1408e52a0(struct s_1408e52a0_0 *a1, void *a2)
{
    struct s_1408e52a0_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_1408e52a0_33 *v4;

    v1 = (struct s_1408e52a0_32 *)sub_144fdddd0(a1->f0x48_32, a1->f0x4c_32);
    if (v1 == NULL) {
        v2 = ((char *)((void *)a1)) + 20;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)a2 = v3;
        return;
    }
    v4 = (struct s_1408e52a0_33 *)v1->f0x10_64;
    if (v4 != NULL) {
        if (v4->f0x10_16 == 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return;
        }
        v2 = (void *)(v4->f0x8_64 + 4);
        v3 = *(uint32_u *)v2;
        *(uint32_u *)a2 = v3;
        return;
    }
    v2 = ((char *)((void *)a1)) + 20;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)a2 = v3;
    return;
}

int32_t sub_1408e52f0(struct s_1408e52f0_0 *a1, void *a2)
{
    struct s_1408e52f0_32 *v1;
    struct s_1408e52f0_33 *v2;
    void *v3, *v4;
    uint32_t v5;

    v1 = (struct s_1408e52f0_32 *)sub_144fdddd0(a1->f0x48_32, a1->f0x4c_32);
    if (v1 != NULL) {
        v2 = (struct s_1408e52f0_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x70_64;
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + 4;
                v5 = *(uint32_u *)v4;
                *(uint32_u *)a2 = v5;
                return v5;
            }
        }
    }
    v4 = ((char *)((void *)a1)) + 28;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)a2 = v5;
    return v5;
}

struct class_1463c1d50 *class_1463c1d50::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463c1d50_vtbl *)((void *)&g_1463c1d50));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 560)))->ctor();
    this->f0x290_32 = 0xffffffff;
    this->f0x298_64 = 0;
    this->f0x2ac_32 = 0;
    this->f0x2af_32 = 0;
    this->f0x2b4_32 = 0x3f800000;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0x1d632ba11d632ba1;
    this->f0x2d8_32 = 4;
    this->f0x2ec_32 = 4;
    this->f0x300_32 = 4;
    this->f0x314_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 732) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 772) = 0;
    this->f0x318_16 = 0;
    this->f0x31a_8 = 1;
    this->f0x31c_32 = 0x3f800000;
    this->f0x320_8 = 0;
    this->f0x324_64 = 2;
    this->f0x32c_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x10d;
    if ((*(uint8_t *)&g_14a955031 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 8192);
    }
    if ((*(uint8_t *)&g_14a9550b1 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 8192);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

int32_t sub_1408e5470(struct s_1408e5470_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v5, *v6;
    uint32_t v4;
    uint64_t v7;

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x20_64;
    if (v2 != v1) {
        a1->f0x18_64 = 0;
        a1->f0x20_64 = (uint64_t)v1;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            VCALL(v2, 3)(v2, 1);
            a3 = (uint32_t)a3;
        }
    }
    v3 = *(ptr_u *)a2;
    if ((uint8_t)a3 == 0) {
        v4 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v3, 52))(a2);
    } else {
        VTCALL(v3, 55)(a2);
        v4 = 0;
    }
    if (__builtin_expect(!!(a1->f0x18_64 != 0), 0)) {
        VCALL(a2, 33)(a2);
        v5 = (void *)a1->f0x20_64;
        if (v5 != NULL) {
            VCALL(v5, 6)(v5);
            v6 = (void *)a1->f0x20_64;
            if (v6 != NULL) {
                VCALL(v6, 3)(v6, 1);
            }
            a1->f0x20_64 = 0;
        }
    } else {
        v7 = a1->f0x20_64;
        if (v7 != 0) {
            a1->f0x20_64 = 0;
            a1->f0x18_64 = v7;
        }
    }
    return v4;
}

__regs_t class_1466a5dc0::vf13()
{
    uint128_t v1;
    struct s_144db7a60_0 *v2;
    uint32_t v3, v6, v7;
    struct s_1408e5530_33 *v4;
    struct s_1408e5530_34 *v5;
    void *v8;
    struct s_1408e5530_36 *v9;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    local_28 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_144994e50)), 0, &local_20)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_28);
    local_30 = 0;
    local_38 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140a07330)), 0, &local_30)));
    ((uint64_t (*)(FD_ANYARGS))sub_140bdcb10)(this->f0x10_64, &local_38,   &v1);
    v2 = (struct s_144db7a60_0 *)this->f0x10_64;
    v3 = *(uint32_u *)(((char *)(sub_144db7a60(v2))) + 156);
    v4 = (struct s_1408e5530_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return __regs(  (uint64_t)v4,   v1);
    }
    v5 = (struct s_1408e5530_34 *)v4->f0x1eb0_64;
    if (v5 == NULL) {
        return __regs(  (uint64_t)v4,   v1);
    }
    v6 = v5->f0x104_32;
    this->f0x38_32 = v6;
    if (v6 == -1) {
        return __regs(  v6,   v1);
    }
    v7 = *(uint32_u *)(((char *)(sub_144db7a60(v2))) + 156);
    v8 = (void *)sub_1451cada0(v7);
    if (v8 != NULL) {
        v9 = (struct s_1408e5530_36 *)sub_144f3a0f0(v8, 0, 0);
        if (v9 != NULL) {
            if ((uint8_t)sub_142133690(((struct s_140214df0_32 *)(this->f0x10_64))) != 0) {
                v9->f0x150_32 = v9->f0x150_32 + 1;
                this->f0x3d_8 = 1;
            }
        }
    }
    return __tailcall(sub_14159b490(((struct s_1403c2530_0 *)(v5)), ((void *)(v5->f0x78_64))));
}

uint64_t class_146542cc0::vf1(void *a2)
{
    struct s_1408e5630_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x9f8addf9)   == 0) {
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
            ((struct class_1466a5990 *)((struct class_1466a5990 *)v10))->ctor_2(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1466a5990 *class_1466a5990::ctor_2(struct class_146542cc0 *a2, void *a3)
{
    ((struct class_14647e460 *)((struct class_14647e460 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_1466a5990_vtbl *)((void *)&g_1466a5990));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x38_32 = a2->f0x10_32;
    this->f0x3c_64 = 0x994edfe1;
    return this;
}

void sub_1408e5730(struct s_1408e5730_0 *a1, uint32_t a2, void *a3, struct s_1408e5730_3 *a4)
{
    void *v1, *v2, *v5, *v8, *v12, *v15;
    uint32_t v3, v4, v10, v13, v14;
    uint64_t v6, v9, v11, v16;
    struct s_1408e5730_32 *v7;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[20];

    if (a2 == 0) {
        return;
    }
    local_60 = (uint64_t)a1;
    *(ptr_u *)&local_54[12] = ((char *)(a3)) + ((uint64_t)a2 << 3);
    do {
        v1 = *(ptr_u *)a3;
        v2 = (void *)a4->f0x8_64;
        v3 = a4->f0x4_32;
        if (v3 == 0) {
            v4 = 0;
            v5 = v2;
        } else {
            v6 = (uint64_t)v3 << 3;
            *(ptr_u *)&local_54[4] = ((char *)(v2)) + v6;
            for (;;) {
                v7 = ((struct s_140001140_32 *)(*(ptr_u *)v2));
                VCALL(v1, 6)(v1, local_54);
                v8 = (void *)v7->f0x8_64;
                VCALL(v8, 6)(v8, &local_58);
                if (*(uint32_u *)local_54 == local_58) break;
                if (__builtin_expect(!!(v6 == 8), 1)) {
                    v2 = *(ptr_u *)&local_54[4];
                    break;
                }
                v2 = ((char *)(v2)) + 8;
                v6 = v6 - 8;
            }
            v4 = a4->f0x4_32;
            v5 = v2;
            a1 = (struct s_1408e5730_0 *)local_60;
            v2 = (void *)a4->f0x8_64;
        }
        if ((uint64_t)v5 != (uint64_t)v2 + ((uint64_t)v4 << 3)) goto continue_b18;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1, v1)   == 0) goto continue_b18;
        v9 = ((uint64_t)(sub_1408e1cc0(a1, v1)));
        if (v9 == 0) goto continue_b18;
        v10 = a1->f0x2c_32;
        if (v10 != a1->f0x28_32) {
            v11 = v10;
            v12 = (void *)a1->f0x30_64;
        } else {
            v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
            v14 = a1->f0x2c_32;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = (void *)a1->f0x30_64;
                if (v14 != 1) {
                    memcpy(v12, v15, (uint64_t)v14 << 3);
                    a1 = (struct s_1408e5730_0 *)local_60;
                } else {
                    *(uint64_u *)v12 = *(uint64_u *)v15;
                }
            }
            v16 = a1->f0x30_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
                a1 = (struct s_1408e5730_0 *)local_60;
            }
            a1->f0x30_64 = (uint64_t)v12;
            a1->f0x28_32 = v13;
            v11 = a1->f0x2c_32;
        }
        a1->f0x2c_32 = v11 + 1;
        *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
    continue_b18:
        a3 = ((char *)(a3)) + 8;
    } while ((uint64_t)a3 != *(uint64_u *)&local_54[12]);
    return;
}

void class_1464787b0::vf3(struct s_14002cd70_41 *a2, struct s_1408e58e0_2 *a3)
{
    void *v1, *v2, *v7, *v25, *v26, *v29, *v32, *v34;
    struct s_1408e58e0_32 *v3;
    struct s_1408e58e0_33 *v4;
    struct s_1408e58e0_34 *v5;
    uint32_t v6, v8, v12, v14, v15, v16, v23, v27, v28, v33, v35, v37, v38, v39, v40, v41;
    uint64_t v9, v18, v19, v20, v21, v24, v30, v31, v36;
    struct s_1408e58e0_35 *v10, *v13;
    bool v11, v22;
    struct s_1408e58e0_36 *v17;
    uint8_t local_69[9];
    uint8_t local_60[32];

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_60 = local_69;
    *(ptr_u *)&local_60[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = (void *)VCALL(v1, 22)(v1, local_60, sub_140004380, sub_140004380);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xf02f1891)   == 0) {
        return;
    }
    v3 = (struct s_1408e58e0_32 *)VCALL(v2, 10)(v2, a2);
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x33ed16e4)   == 0) {
        return;
    }
    v4 = (struct s_1408e58e0_33 *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1408e58e0_34 *)v3->f0x8_64;
    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
    if ((int32_t)v4->f0x8_32 < 1) {
        v7 = ((char *)((void *)v4)) + 12;
    } else {
        v8 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        if (v5 != NULL) {
            v9 = v5->f0x8_64;
            v10 = (struct s_1408e58e0_35 *)v5->f0x10_64;
            *(ptr_u *)&local_69[1] = ((char *)((void *)v4)) + 12;
            v11 = v10 == NULL;
            if (!v11) {
                v12 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
            }
            if (__builtin_expect(!!(a3->f0x50_64 != v9), 0)) {
                v13 = (struct s_1408e58e0_35 *)a3->f0x58_64;
                if (v13 != NULL) {
                    v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                    if (v14 == 1) {
                        VCALL(v13, 1)(v13);
                        v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                        if (v15 == 1) {
                            VCALL(v13, 2)(v13);
                        }
                    }
                }
                a3->f0x50_64 = v9;
                a3->f0x58_64 = (uint64_t)v10;
                if (!v11) {
                    v16 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
                }
            }
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v18 = v17->f0x20_64;
            for (;;) {
                if ((uint32_t)v18 == 0x1fffe) break;
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                v22 = v18 == v21;
                if (v18 == v21) {
                    v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                    v24 = v17->f0x28_64 + v19;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                    v25 = (void *)v17->f0x0_64;
                    if (v25 == NULL) break;
                    v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
                    if (v17->f0x18_64 != 0) {
                        sub_14004c030(v17, v26);
                    }
                    v27 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
                    ((struct class_1466503a0 *)((struct class_1466503a0 *)v26))->ctor();
                    *(ptr_u *)v26 = (void *)&g_1465d15b0;
                    *(uint128_t *)(((char *)(v26)) + 560) = 0;
                    *(uint8_t *)(((char *)(v26)) + 576) = 0;
                    *(ptr_u *)(((char *)(v26)) + 584) = v5;
                    *(ptr_u *)(((char *)(v26)) + 592) = v4;
                    v28 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
                    v29 = ((char *)(v26)) + 208;
                    *(uint32_u *)v29 = (*(uint32_u *)v29 & 0xfffff800) | 0xa3;
                    if ((*(uint8_t *)&g_14a955024 & 8) == 0) {
                        v30 = atomic_or64((uint64_t)&g_14a955020, 0x800000000);
                    }
                    if ((*(uint64_u *)&g_14a9550a0 & 0x800000000) == 0) {
                        v31 = atomic_or64((uint64_t)&g_14a9550a0, 0x800000000);
                    }
                    v32 = ((char *)(v26)) + 197;
                    *(uint8_t *)v32 = *(uint8_t *)v32 | 1;
                    v33 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                    if (v33 == 1) {
                        VCALL(v4, 1)(v4);
                        v34 = *(ptr_u *)&local_69[1];
                        v35 = atomic_add32((uint64_t)v34, 0xffffffff);
                        if (__builtin_expect(!!(v35 == 1), 0)) {
                            VCALL(v4, 2)(v4);
                        }
                    }
                    sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v26)));
                    v7 = *(ptr_u *)&local_69[1];
                    v36 = a3->f0x48_64 + 196;
                    *(uint32_u *)v36 = *(uint32_u *)v36 | 0x800;
                    a3->f0x68_8 = this->f0x8_8;
                    if (v11) goto L_b28;
                    v37 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                    if (v37 != 1) goto L_b28;
                    VCALL(v10, 1)(v10);
                    v38 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                    if (v38 != 1) goto L_b28;
                    VCALL(v10, 2)(v10);
                    goto L_b28;
                }
                v18 = v22 ? v18 : v21;
            }
            __trap("bp");
        }
        v7 = ((char *)((void *)v4)) + 12;
    L_b28:
        v39 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v39 == 1), 0)) {
            VCALL(v4, 1)(v4);
            v40 = atomic_add32((uint64_t)v7, 0xffffffff);
            if (v40 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v41 = atomic_add32((uint64_t)v7, 0xffffffff);
    if (__builtin_expect(!!(v41 == 1), 0)) {
        VCALL(v4, 2)(v4);
    }
    return;
}

uint64_t class_14647e950::vf10(struct s_140210fd0_1 *a2)
{
    uint32_t v1, v5;
    struct s_1408e5c00_33 *v2;
    struct s_1408e5c00_34 *v3;
    uint8_t v4;
    uint64_t local_20;
    uint8_t local_14[4];

    v1 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a2->f0x8_64))))) + 156);
    v2 = (struct s_1408e5c00_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1408e5c00_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x10_8;
    if (__builtin_expect(!!(this->f0x8_32 != 0), 0)) {
        if (v4 != 0) {
            if ((uint8_t)sub_1408e6000(v3->f0x44_32, ((void *)(v3->f0x48_64)), this->f0xc_32, &local_20) != 0) {
                return local_20;
            }
        }
        if ((uint8_t)sub_1408e6040(v3->f0x44_32, ((void *)(v3->f0x48_64)), this->f0xc_32, &local_20) == 0) {
            return 0;
        }
    } else {
        v5 = this->f0xc_32;
        if (v4 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1406d3bd0(v3->f0x30_32, v5) != 0), 0)) {
                sub_14363ea50(v3, local_14, &local_20);
                return local_20;
            }
        }
        if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, v5) == 0) {
            return 0;
        }
        sub_140c6fa00(v3, local_14, &local_20);
    }
    return local_20;
}

int8_t sub_1408e5cd0(struct s_1408e5cd0_0 *a1, uint64_t a2)
{
    return (a1->f0x8_64 == a2) | (a1->f0x118_64 == a2);
}

int8_t sub_1408e5cf0(struct s_14020cc20_0 *a1)
{
    struct s_1408e5cf0_32 *v1;
    struct s_1408e5cf0_33 *v2;

    v1 = (struct s_1408e5cf0_32 *)sub_14020cc20(a1);
    if (v1 != NULL) {
        v2 = (struct s_1408e5cf0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0x3d_8 & 8) >> 3;
        }
    }
    return 0;
}

int8_t class_1466a5990::vf13()
{
    uint64_t v1;
    struct s_1408e5d20_33 *v2;
    struct s_1408e5d20_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v14, v16, v17, v21;
    void *v9, *v13, *v15;
    uint128_t v10;
    struct s_1408e5d20_35 *v18;
    struct s_1408e5d20_36 *v19;
    struct s_1408e5d20_37 *v20;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0;
    local_30 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1409eb7c0)), 0, &local_28)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_30);
    local_38 = 0;
    local_40 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1409eb7b0)), 0, &local_38)));
    sub_140bdcb10(((void *)(this->f0x10_64)), &local_40);
    v1 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156));
    v2 = (struct s_1408e5d20_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return sub_1409eb7c0(this);
    }
    v3 = (struct s_1408e5d20_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return sub_1409eb7c0(this);
    }
    v5 = v3->f0x4f0_32 - 1;
    v4 = this->f0x38_32;
    v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x4f8_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v5;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 400;
        v14 = movemask8x16(v_eq8x16(v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v13));
        if (v14 == 0) goto continue_1408e5ed7;
        v15 = ((char *)(v13)) + 16;
        v16 = (uint16_t)v14;
        do {
            v17 = ctz32(v16);
            if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != v4) goto continue_1408e5ecc;
            v18 = ((struct s_1408e5d20_35 *)(*(ptr_u *)(((char *)(v9)) + (uint64_t)(((v12 << 4) | v17) >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 24)));
            if (__builtin_expect(!!(v18 == NULL), 1)) {
                return sub_1409eb7c0(this);
            }
            if (v18->f0x2b8_64 != 0) {
                v18->f0x295_8 = 1;
            }
            if (v3->f0xe0_32 != 0x438acf8c) {
                return sub_1409eb7c0(this);
            }
            if ((uint8_t)sub_1408e5ee0(*(uint32_u *)v1) == 0) {
                return sub_1409eb7c0(this);
            }
            v19 = (struct s_1408e5d20_36 *)sub_1451cada0(*(uint32_u *)v1);
            if (v19 == NULL) {
                return sub_1409eb7c0(this);
            }
            v20 = (struct s_1408e5d20_37 *)v19->f0x660_64;
            if (v20 == NULL) {
                return sub_1409eb7c0(this);
            }
            v20->f0x150_32 = v20->f0x150_32 + 1;
            this->f0x42_8 = 1;
            return sub_1409eb7c0(this);
        continue_1408e5ecc:
            v21 = (v16 - 1) & v16;
            v16 = v21;
        } while (v16 != 0);
    continue_1408e5ed7:
        v11 = v12 + 1;
    }
}

int8_t sub_1408e5ee0(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1) != 0), 0)) {
        return sub_1408e5f80();
    }
    return sub_1408e5f00();
}

int8_t sub_1408e5f00(void)
{
    sub_1408e5f20();
    return *(uint8_t *)&g_147647d58;
}

void sub_1408e5f20(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147647d5c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147647d5c);
        if (*(uint32_u *)&g_147647d5c == -1) {
            *(uint8_t *)&g_147647d58 = 1;
            sub_1455db934(&g_147647d5c); return;
        }
    }
    return;
}

int8_t sub_1408e5f80(void)
{
    sub_1408e5fa0();
    return *(uint8_t *)&g_147647d60;
}

void sub_1408e5fa0(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147647d64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147647d64);
        if (*(uint32_u *)&g_147647d64 == -1) {
            *(uint8_t *)&g_147647d60 = 1;
            sub_1455db934(&g_147647d64); return;
        }
    }
    return;
}

int8_t sub_1408e6000(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    struct s_1408e6000_32 *v3;
    uint8_t local_4[4];

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_14014bcc0_33 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3->f0x30_32 == a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    sub_14363ea60(v3, local_4, a4);
    return 1;
}

int8_t sub_1408e6040(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    struct s_1408e6040_32 *v3;
    uint8_t local_4[4];

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_14014bcc0_33 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 != NULL && v3->f0x24_32 == a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    sub_143632490(v3, local_4, a4);
    return 1;
}

void *sub_1408e6090(void)
{
    struct s_1408e6090_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465c80a0 *class_1465c80a0::ctor(struct class_1465c9790 *a2, void *a3)
{
    ((struct class_1465c7fa0 *)((struct class_1465c7fa0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c80a0_vtbl *)((void *)&g_1465c80a0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x38_8 = 0;
    return this;
}
