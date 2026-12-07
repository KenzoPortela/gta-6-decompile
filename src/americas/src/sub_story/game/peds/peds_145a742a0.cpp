#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a742a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/game/peds/peds_1413daea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3550.h"
#include "americas/src/sub_story/game/control/control_1422d45d0.h"
#include "americas/src/sub_story/game/control/control_1422d64b0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1459b3900.h"
#include "americas/src/sub_story/game/peds/peds_145a74910.h"
#include "americas/src/sub_story/game/audio/audio_145ea9510.h"

void sub_145a742a0(uint32_t a1)
{
    struct class_14619ce68 *v1;

    if (*(uint64_u *)&g_149e25800 != 0) {
        sub_145a74300(a1); return;
    }
    v1 = (struct class_14619ce68 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(3984, 16);
    if (v1 != NULL) {
        ((struct class_14619ce68 *)(v1))->ctor();
        v1->vt = ((struct class_14619ce68_vtbl *)((void *)&g_14619ce68));
    }
    *(ptr_u *)&g_149e25800 = v1;
    if (a1 == 2) {
        ((struct class_14619ce68 *)(v1))->sub_145a743a0();
    }
    sub_145a74300(a1); return;
}

void sub_145a74300(uint32_t a1)
{
    sub_145a74310(a1); return;
}

void sub_145a74310(uint32_t a1)
{
    if (a1 != 2) {
        return;
    }
    sub_145a74330(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240))); return;
}

int32_t sub_145a74330(struct s_144079490_0 *a1)
{
    return sub_141795170(a1, ((void *)("common:/data/control/prompts.meta")), ((void *)(&g_14678d1bb)), ((struct class_14659e650 *)(sub_145a74370())), ((uint64_t)(&g_1474f73c0)));
}

uint64_t sub_145a74370(void)
{
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1474f73c0 + 8))(&g_1474f73c0);
}

struct class_14659e650 *class_1461a0f60__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146854600));
}

void class_14619ce68::sub_145a743a0()
{
    struct class_14619ce68 *self = this;
    struct class_146194cc0 *v1;

    *(uint128_t *)&self->f0xf0_64 = 0;
    self->sub_145a743f0(((char *)((void *)self)) + 248);
    self->f0xf0_64 = (uint64_t)self;
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf27(v1, ((char *)((void *)self)) + 240); return;
}

struct class_14619ce68 *class_14619ce68::sub_145a743f0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145ea9510;
    return this;
}

struct class_14619ce68 *class_14619ce68::ctor()
{
    struct class_14619ce68 *self = this;
    uint64_t v1, v2;
    void *v3;

    self->vt = ((struct class_14619ce68_vtbl *)((void *)&g_14619ce68));
    self->f0x8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0xd0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0xd8_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0xdc_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0xe0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0xe4_32 = 0;
    }
    self->f0xe8_8 = 1;
    self->f0x128_64 = 0;
    self->f0x130_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 260) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 324) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 343) = 0;
    self->f0x167_8 = 0;
    sub_14097cc60(((char *)((void *)self)) + 384);
    *(v256_u *)&self->f0x1e0_64 = v256(0, 0, 0, 0);
    self->f0x1e8_64 = 127;
    self->f0x1e0_64 = 0xffffffff00000000;
    self->f0x1f0_32 = 0;
    self->f0x1fc_32 = 1000;
    sub_145a74790(((struct s_1406fbe30_0 *)(((char *)((void *)self)) + 512)));
    v3 = ((char *)((void *)self)) + 3888;
    sub_145a746a0(((struct s_1422d6560_0 *)(v3)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 3920)), 0, 0);
    self->f0xf60_32 = 0;
    sub_145a74740(((struct s_1422d6560_0 *)(v3)));
    *(uint128_u *)(((char *)((void *)self)) + 3944) = 0;
    self->f0xf78_32 = 0;
    self->f0xf7f_64 = 0;
    self->f0xf87_16 = 0;
    return self;
}

struct s_145a746a0_0 *sub_145a746a0(struct s_145a746a0_0 *a1)
{
    a1->f0x0_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_145a74710(((struct s_140592830_32 *)(a1)));
    return a1;
}

void sub_145a74710(struct s_145a74710_0 *a1)
{
    sub_145a74730(((struct s_1407a6f70_0 *)(a1)));
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 0;
    return;
}

void sub_145a74730(struct s_145a74730_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return;
}

void sub_145a74740(struct s_145a74740_0 *a1)
{
    bool v1;
    void *v2;

    sub_145a74710(((struct s_140592830_32 *)(a1)));
    v1 = (int8_t)a1->f0x2f_8 < 0;
    if (__builtin_expect(!!(!v1 && a1->f0x2a_16 == 0), 1)) {
        a1->f0x30_32 = 0;
        return;
    }
    if (v1) {
        a1->f0x2f_8 = 128;
        v2 = ((char *)((void *)a1)) + 32;
    } else {
        a1->f0x28_16 = 0;
        v2 = (void *)a1->f0x20_64;
        if (v2 == NULL) {
            a1->f0x30_32 = 0;
            return;
        }
    }
    *(uint8_t *)v2 = 0;
    a1->f0x30_32 = 0;
    return;
}

struct s_145a74790_0 *sub_145a74790(struct s_145a74790_0 *a1)
{
    void *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_145a74790_32 *v3;
    uint32_t v4;
    uint64_t local_d8;
    uint64_t local_88;

    sub_145a746a0(((struct s_1422d6560_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 32;
    sub_145a74910(((struct s_145a74910_0 *)(&local_d8)));
    ((struct class_14619fa10 *)((struct class_14619fa10 *)v1))->ctor(((struct s_14050ada0_1 *)(&local_d8)));
    v2 = (struct s_1450cb0e0_0 *)local_88;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_88);
    }
    local_88 = 0;
    v3 = (struct s_145a74790_32 *)local_d8;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 3)(v3, 1);
        }
    }
    a1->f0xd20_16 = 0;
    sub_145a74820(a1);
    return a1;
}

uint64_t sub_145a74820(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 32;
    sub_145a74890(((struct s_145a74890_0 *)(v1)));
    sub_140509ff0(((struct s_140509ff0_0 *)(v1)), 0);
    sub_140508870(v1, 0, 1);
    sub_1405088f0(((struct class_14619fa10 *)(v1)), 0);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145a74870)(v1, 0)));
}

void sub_145a74870(struct s_145a74870_0 *a1)
{
    if ((a1->f0xc7c_8 & 8) == 0) {
        a1->f0x40_32 = 0;
    }
    return;
}

void sub_145a74890(struct s_145a74890_0 *a1)
{
    void *v1, *v2;
    uint8_t local_38;
    uint8_t local_28[16];

    sub_1413daf50(a1->f0xc0_64, ((struct s_14051fa70_0 *)(local_28)));
    v1 = ((char *)((void *)a1)) + 3080;
    sub_14042ceb0(a1->f0xc0_64);
    local_38 = 0;
    sub_1413daf20(((struct s_14042d0f0_0 *)(v1)));
    v2 = (void *)a1->f0xc40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 3)(v2, 1);
        a1->f0xc40_64 = 0;
    }
    return;
}
