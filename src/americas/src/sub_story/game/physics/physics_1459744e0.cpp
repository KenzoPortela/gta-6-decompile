#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459744e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/peds/peds_14170ee30.h"
#include "americas/src/sub_story/game/task/ai_141734500.h"
#include "americas/src/sub_story/game/animation/animation_1433f4e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_1458b8220.h"

struct class_146698410 *class_146698410::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 272);
    }
    return this;
}

struct class_146401f40 *class_146401f40::deleting_dtor(uint32_t a2)
{
    struct s_145974510_32 *v1;
    uint32_t v2, v4;
    struct s_145974510_33 *v3;

    this->vt = ((struct class_146401f40_vtbl *)((void *)&g_146401f40));
    v1 = (struct s_145974510_32 *)this->f0x128_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_145974510_33 *)this->f0x120_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->f0xac_64 = 7;
    this->f0x88_64 = 7;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        sub_1459745a0(this);
    }
    return this;
}

void sub_1459745a0(struct class_146401f40 *a1)
{
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_14875f3a0)), ((uint64_t)(a1))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1))); return;
    }
    sub_144eca860(((struct s_14033ded0_1 *)(&g_14875f3a0)), a1); return;
}

void class_146698410::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146698410_vtbl *)((void *)&g_146698410));
    if (__builtin_expect(!!(this->f0xa2_16 != 0), 0)) {
        v1 = this->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0x92_16 != 0), 0)) {
        v2 = this->f0x88_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}
