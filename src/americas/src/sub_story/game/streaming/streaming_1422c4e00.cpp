#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4e00.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_1419e9490.h"
#include "americas/src/sub_story/game/task/ai_141ac4dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4d00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14233c370.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/network/network_1458e9ae0.h"

int8_t class_14619f590__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422c4e60)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619f590__vf4(uint64_t a1, void *a2)
{
    sub_1422c4e60(a2);
    return a2;
}

void sub_1422c4e60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146852f58;
    return;
}

struct class_146310470 *sub_1422c4e70(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 464));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619f590));
    *(ptr_u *)(((char *)(a1)) - 456) = (void *)&g_14619f8e8;
    *(ptr_u *)(((char *)(a1)) - 448) = (void *)&g_14619f8f8;
    *(ptr_u *)(((char *)(a1)) - 440) = (void *)&g_14619f908;
    *(ptr_u *)(((char *)(a1)) - 432) = (void *)&g_14619f918;
    *(ptr_u *)(((char *)(a1)) - 424) = (void *)&g_14619f928;
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)(a1)) - 16))));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 216);
    }
    return v1;
}

uint64_t sub_1422c4f00(void *a1, void *a2)
{
    return sub_1422c4f20(((struct class_14630f060 *)(((char *)(a1)) - 464)), a2);
}

uint64_t class_146209ce0__vf113_thunk(void *a1)
{
    return ((uint64_t)(((struct class_146209ce0 *)((struct class_146209ce0 *)((uint64_t)a1 - 464)))->vf113()));
}

uint64_t sub_1422c4f20(struct class_14630f060 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct class_1461b4fa0 *v3;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x2ff3fad5) {
        local_1c = v1;
        v2 = sub_142a2c580(a1, &local_1c);
    } else {
        sub_1419c3690(&local_14);
        v3 = (struct class_1461b4fa0 *)sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), local_14);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            local_18 = 0x2ff3fad5;
            v2 = ((struct class_1461b4fa0 *)(v3))->vf1(&local_18);
        }
    }
    return v2;
}

struct class_146310470 *class_14619f928::ctor(uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619f590));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_14619f8e8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619f8f8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619f908;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619f918;
    this->vt = ((struct class_14619f928_vtbl *)((void *)&g_14619f928));
    sub_144fb0750(((void *)(this->f0x198_64)));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 216);
    }
    return v1;
}

struct class_146310470 *class_14619f918::ctor(uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619f590));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619f8e8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619f8f8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619f908;
    this->vt = ((struct class_14619f918_vtbl *)((void *)&g_14619f918));
    this->f0x8_64 = (uint64_t)&g_14619f928;
    sub_144fb0750(((void *)(this->f0x1a0_64)));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 216);
    }
    return v1;
}

struct class_146310470 *class_14619f908::ctor(uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619f590));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619f8e8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619f8f8;
    this->vt = ((struct class_14619f908_vtbl *)((void *)&g_14619f908));
    this->f0x8_64 = (uint64_t)&g_14619f918;
    this->f0x10_64 = (uint64_t)&g_14619f928;
    sub_144fb0750(((void *)(this->f0x1a8_64)));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 216);
    }
    return v1;
}

struct class_146310470 *class_14619f8f8::ctor(uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619f590));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619f8e8;
    this->vt = ((struct class_14619f8f8_vtbl *)((void *)&g_14619f8f8));
    this->f0x8_64 = (uint64_t)&g_14619f908;
    this->f0x10_64 = (uint64_t)&g_14619f918;
    this->f0x18_64 = (uint64_t)&g_14619f928;
    sub_144fb0750(((void *)(this->f0x1b0_64)));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 216);
    }
    return v1;
}

struct class_146310470 *class_14619f8e8::ctor(uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_146310470_vtbl *)((void *)&g_14619f590));
    this->vt = ((struct class_14619f8e8_vtbl *)((void *)&g_14619f8e8));
    this->f0x8_64 = (uint64_t)&g_14619f8f8;
    this->f0x10_64 = (uint64_t)&g_14619f908;
    this->f0x18_64 = (uint64_t)&g_14619f918;
    this->f0x20_64 = (uint64_t)&g_14619f928;
    sub_144fb0750(((void *)(this->f0x1b8_64)));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 216);
    }
    return v1;
}

struct class_14619f590 *sub_1422c5200(struct class_14619f590 *a1, uint32_t a2)
{
    a1->vt = ((struct class_14619f590_vtbl *)((void *)&g_14619f590));
    a1->f0x8_64 = (uint64_t)&g_14619f8e8;
    a1->f0x10_64 = (uint64_t)&g_14619f8f8;
    a1->f0x18_64 = (uint64_t)&g_14619f908;
    a1->f0x20_64 = (uint64_t)&g_14619f918;
    a1->f0x28_64 = (uint64_t)&g_14619f928;
    sub_144fb0750(((void *)(a1->f0x1c0_64)));
    ((struct class_146310470 *)((struct class_146310470 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 216);
    }
    return a1;
}

int8_t class_1461a81b0::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422c5380)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_14619f590__vf3(((uint64_t)((struct class_14619f590 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a81b0__vf4(uint64_t a1, void *a2)
{
    sub_1422c5380(a2);
    return a2;
}

void *sub_1422c52e0(uint64_t a1, void *a2)
{
    class_14619f590__vf4(((uint64_t)((struct class_14619f590 *)__noarg)), a2);
    return a2;
}

int32_t sub_1422c5300(void)
{
    return 472;
}

void class_1461a81b0::vf51()
{
    sub_142a73290(((struct s_1400b6b50_32 *)(sub_1458e9b40())));
    *(uint32_u *)(sub_14076bf70(((struct s_14050c330_0 *)(this))) + 4900) = 0;
    ((struct class_146310470 *)((struct class_146310470 *)this))->vf51(); return;
}

void class_1461a81b0::vf53()
{
    sub_145842420(((void *)(sub_1458e9b40())));
    sub_142a2c780(((struct class_14619f590 *)(this))); return;
}

void sub_1422c5380(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146853038;
    return;
}
