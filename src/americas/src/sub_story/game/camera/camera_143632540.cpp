#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143632540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140c38cc0.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14579b2d0.h"

struct class_1464806d0 *sub_143632540(void)
{
    struct class_1464806d0 *v1;

    v1 = (struct class_1464806d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1464806d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143632570(uint64_t a1, struct class_1464806d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464806d0 *)(a2))->ctor(); return;
}

struct class_1464806d0 *class_1464806d0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1464806d0_vtbl *)((void *)&g_1465d8f10));
    this->f0x8_64 = 0;
    this->f0x10_64 = (uint64_t)&g_1465d8f90;
    this->f0x18_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x20_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1464806d0_vtbl *)((void *)&g_1464806d0));
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    return this;
}

struct class_1464806d0 *class_1464806d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int8_t class_1464806d0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x63c19ebf) | (a2 == 0x91b6017b);
}

void *class_1464806d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x91b6017b;
    return a2;
}

int8_t class_1464806d0::vf6(struct s_14002dec0_36 *a2)
{
    struct s_1436326d0_32 *v1;
    struct s_1436326d0_33 *v2;
    uint64_t v3;
    struct class_146600350 *v4;
    uint32_t local_24;

    v1 = (struct s_1436326d0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1436326d0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   == 0) {
        return 0;
    }
    this->vt->vf14__purecall(this, &local_24, a2);
    v3 = sub_1436327d0(((struct s_1402d7320_0 *)(v2->f0x8_64)), local_24);
    if ((uint8_t)v3 != 0) {
        v4 = (struct class_146600350 *)this->f0x50_64;
        if (v4 != NULL) {
            v3 = sub_14519fae0(v4, ((struct s_1400704c0_1 *)(a2)));
            if ((uint8_t)v3 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void *class_1464806d0::vf14(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143632760_32 *v1;
    struct s_143632760_33 *v2;
    struct s_143632490_0 *v3;

    v1 = (struct s_143632760_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_143632760_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143632490_0 *)v2->f0x6e68_64;
        if (__builtin_expect(!!(v3 != NULL && this->f0x48_32 == 0), 0)) {
            sub_140315730(v3, a2);
            return a2;
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}

struct class_14659e650 *class_1464806d0__vf15(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b723d8));
}

int8_t sub_1436327d0(struct s_1402d7320_0 *a1, uint32_t a2)
{
    bool v1;
    uint32_t local_4;

    local_4 = a2;
    v1 = sub_1402d7320(a1, &local_4) != 0;
    return v1;
}

int8_t sub_1436327f0(struct s_1436327f0_0 *a1, struct s_1436327f0_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    void *v4;

    v1 = VCALL(a2, 5)(a2, 0xcb4d43a7);
    if ((uint8_t)v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v3 = ((uint64_t)(sub_1402d7320(((struct s_1402d7320_0 *)(a2)), ((void *)(a1->f0x8_64)))));
        v4 = (void *)a1->f0x0_64;
        *(uint64_u *)a1->f0x0_64 = v3;
        v1 = (uint32_t)v1;
        v2 = *(uint64_u *)v4 == 0;
    }
    return (~(uint8_t)v1 | v2) & 1;
}

void class_1464806d0::dtor()
{
    void *v1;

    this->vt = ((struct class_1464806d0_vtbl *)((void *)&g_1464806d0));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->dtor(); return;
}
