#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422ffc50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/audio/audio_1416f8120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab960.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b5c0.h"
#include "americas/src/sub_story/game/audio/audio_141f6b620.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b640.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_145ca0c00.h"

int8_t class_1461a9300__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422ffdd0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422ffde0(v1);
    }
    return 1;
}

void *class_1461a9300__vf1(uint64_t a1, void *a2)
{
    sub_1422ffdd0(a2);
    return a2;
}

void *sub_1422ffca0(uint64_t a1, void *a2)
{
    sub_1422ffdb0(a2);
    return a2;
}

uint64_t class_1461a9300::vf8(void *a2)
{
    struct s_1422ffcc0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1422ffcc0_32 *)class_1461a9300__vf7(((uint64_t)((struct class_1461a9300 *)__noarg)), a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x8_32;
    if (__builtin_expect(!!(v2 - 1 > 1), 0)) {
        if (v2 == 3) {
            sub_1422ffd50(&local_1c);
            v3 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), local_1c)));
            return v3 == 0 ? v3 : v3 + 64;
        }
    } else {
        sub_14059c340(&local_20);
        v4 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), local_20)));
        if (v4 != 0) {
            if (__builtin_expect(!!(this->f0x8_32 != 1), 0)) {
                return v4 + 68;
            }
            return v4 + 64;
        }
    }
    return 0;
}

void sub_1422ffd50(void *a1)
{
    *(uint32_u *)a1 = 0xb3979b01;
    return;
}

uint64_t sub_1422ffd60(struct s_1422ffd60_0 *a1, float a2)
{
    a1->f0x44_32 = as_u32(a2);
    return sub_14076be40(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
}

uint64_t sub_1422ffd80(struct s_1422ffd80_0 *a1, uint32_t a2)
{
    a1->f0x40_32 = a2;
    return sub_14076c100(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))), 16);
}

void sub_1422ffdb0(void *a1)
{
    sub_1422ffdc0(a1); return;
}

void sub_1422ffdc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468599a0;
    return;
}

void sub_1422ffdd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146859a78;
    return;
}

int8_t sub_1422ffde0(uint32_t a1)
{
    uint32_t local_14;

    sub_1422ffdc0(&local_14);
    return local_14 == a1;
}

void sub_1422ffe10(uint64_t a1, struct class_1461a9290 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461a9290 *)(a2))->ctor(); return;
}

void sub_1422ffe20(uint64_t a1, struct class_146316cb0 *a2)
{
    a2->vt = ((struct class_146316cb0_vtbl *)((void *)&g_146316cb0));
    a2->f0xf0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x100_64))); return;
}

int8_t class_146316cb0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140592c30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422ffde0(v1);
    }
    return 1;
}

void *class_146316cb0__vf1(uint64_t a1, void *a2)
{
    sub_140592c30(a2);
    return a2;
}

struct class_14659e650 *class_146316cb0__vf12(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469780c0));
}

int8_t class_1461a9290__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423007e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146316cb0__vf0(((uint64_t)((struct class_146316cb0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a9290__vf1(uint64_t a1, void *a2)
{
    sub_1423007e0(a2);
    return a2;
}

void *class_1461a9290::vf2(void *a2)
{
    class_146316cb0__vf1(((uint64_t)((struct class_146316cb0 *)__noarg)), a2);
    return a2;
}

struct class_1461a9290 *class_1461a9290::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461a9290_vtbl *)((void *)&g_146316cb0));
    this->f0xf0_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x100_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int32_t sub_1422fff80(struct s_1422fff80_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    uint32_t v2, v9;
    struct s_1422fff80_32 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_24;

    sub_1422ffd50(&local_24);
    v1 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), local_24)));
    v2 = ((uint64_t)&local_24 & 0xffffffffffffff00) | 1;
    *(uint64_u *)a2 = v1;
    if (v1 != 0) {
        return v2;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9070));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1461aa540 *)((struct class_1461aa540 *)v12))->ctor();
            *(ptr_u *)a2 = v12;
            sub_1419c36b0(a1, ((struct class_1461aa0e0 *)(v12)));
            return v2;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_142300060(struct s_142300060_0 *a1)
{
    a1->f0x40_32 = 0xffffffff;
    return;
}

struct class_1461aa540 *class_1461aa540::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461aa540_vtbl *)((void *)&g_1461aa540));
    this->f0x8_64 = (uint64_t)&g_1461aa5e0;
    this->f0x10_64 = (uint64_t)&g_1461aa5f0;
    this->f0x18_64 = (uint64_t)&g_1461aa600;
    this->f0x20_64 = (uint64_t)&g_1461aa610;
    this->f0x28_64 = (uint64_t)&g_1461aa620;
    this->f0x40_32 = 0xffffffff;
    return this;
}

struct class_1461a9ca0 *sub_1423000e0(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    struct s_1423000e0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 40));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9070));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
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
        sub_140189080(v2, v1);
    }
    return v1;
}

struct class_1461a9ca0 *sub_1423001c0(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    struct s_1423001c0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 32));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9070));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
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
        sub_140189080(v2, v1);
    }
    return v1;
}

struct class_1461a9ca0 *sub_1423002a0(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    struct s_1423002a0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 24));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9070));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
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
        sub_140189080(v2, v1);
    }
    return v1;
}

struct class_1461a9ca0 *sub_142300380(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    struct s_142300380_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 16));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9070));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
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
        sub_140189080(v2, v1);
    }
    return v1;
}

struct class_1461a9ca0 *sub_142300460(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    struct s_142300460_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461a9ca0 *)(((char *)(a1)) - 8));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9070));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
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
        sub_140189080(v2, v1);
    }
    return v1;
}

struct class_1461aa540 *class_1461aa540::deleting_dtor(uint32_t a2)
{
    struct s_142300540_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9070));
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

int8_t class_1461aa540__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422ffd50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142300710(v1);
    }
    return 1;
}

void *class_1461aa540__vf4(uint64_t a1, void *a2)
{
    sub_1422ffd50(a2);
    return a2;
}

void *sub_142300660(uint64_t a1, void *a2)
{
    sub_1423006f0(a2);
    return a2;
}

uint64_t class_1461aa540::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_1416f8120(&local_28);
    v1 = local_24;
    if (v1 != local_28) {
        v2 = (void *)(uint64_t)v1;
    } else {
        v2 = (void *)a2->f0x8_64;
        *(uint32_u *)v2 = this->f0x40_32;
    }
    return (uint64_t)v2;
}

uint64_t class_1461aa540::vf19()
{
    return sub_14076c100(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), 16);
}

void sub_1423006f0(void *a1)
{
    sub_142300700(a1); return;
}

void sub_142300700(void *a1)
{
    *(uint32_u *)a1 = 0x6f7e4090;
    return;
}

int8_t sub_142300710(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_142300700(&local_14);
    if (local_14 == a1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v1 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)&local_14)), &local_18);
    }
    return v1;
}

uint64_t sub_142300740(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461aa630 *)((struct class_1461aa630 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

uint64_t sub_142300750(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461aa630 *)((struct class_1461aa630 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_142300760(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461aa630 *)((struct class_1461aa630 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_142300770(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461aa630 *)((struct class_1461aa630 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_142300780(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461aa630 *)((struct class_1461aa630 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

int8_t class_1461aa630__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14059c340(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142300710(v1);
    }
    return 1;
}

void *class_1461aa630__vf4(uint64_t a1, void *a2)
{
    sub_14059c340(a2);
    return a2;
}

void sub_1423007e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146859a20;
    return;
}
