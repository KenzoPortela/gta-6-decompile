#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142326c40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_142326140.h"
#include "americas/src/sub_story/game/scene/scene_1423261f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

struct class_1461bf540 *sub_142326c40(void)
{
    struct class_1461bf540 *v1;

    v1 = (struct class_1461bf540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1461bf540 *)(v1))->ctor();
    }
    return v1;
}

void sub_142326c70(uint64_t a1, struct class_1461bf540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bf540 *)(a2))->ctor(); return;
}

uint64_t sub_142326c80(uint64_t a1, struct class_1461baa60 *a2)
{
    return ((struct class_1461baa60 *)(a2))->dtor();
}

struct class_1461bf540 *class_1461bf540::ctor()
{
    this->f0x50_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461baa60 *)((struct class_1461baa60 *)this))->ctor();
    this->f0x50_32 = 0;
    this->f0x54_16 = 256;
    this->vt = ((struct class_1461bf540_vtbl *)((void *)&g_1461bf540));
    this->f0x8_64 = (uint64_t)&g_1461bf448;
    this->f0x10_64 = (uint64_t)&g_1461bf458;
    this->f0x18_64 = (uint64_t)&g_1461bf468;
    this->f0x20_64 = (uint64_t)&g_1461bf478;
    this->f0x28_64 = (uint64_t)&g_1461bf488;
    return this;
}

struct class_1461baa60 *sub_142326d10(void *a1, uint32_t a2)
{
    struct class_1461baa60 *v1;

    v1 = ((struct class_1461baa60 *)(((char *)(a1)) - 40));
    ((struct class_1461baa60 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    return v1;
}

struct class_1461baa60 *sub_142326d50(void *a1, uint32_t a2)
{
    struct class_1461baa60 *v1;

    v1 = ((struct class_1461baa60 *)(((char *)(a1)) - 32));
    ((struct class_1461baa60 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    return v1;
}

struct class_1461baa60 *sub_142326d90(void *a1, uint32_t a2)
{
    struct class_1461baa60 *v1;

    v1 = ((struct class_1461baa60 *)(((char *)(a1)) - 24));
    ((struct class_1461baa60 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    return v1;
}

struct class_1461baa60 *sub_142326dd0(void *a1, uint32_t a2)
{
    struct class_1461baa60 *v1;

    v1 = ((struct class_1461baa60 *)(((char *)(a1)) - 16));
    ((struct class_1461baa60 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    return v1;
}

struct class_1461baa60 *sub_142326e10(void *a1, uint32_t a2)
{
    struct class_1461baa60 *v1;

    v1 = ((struct class_1461baa60 *)(((char *)(a1)) - 8));
    ((struct class_1461baa60 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    return v1;
}

struct class_1461bf3b0 *class_1461bf3b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461baa60 *)((struct class_1461baa60 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int8_t class_1461bf540__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142326f30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461baa60__vf3(((uint64_t)((struct class_1461baa60 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bf540__vf4(uint64_t a1, void *a2)
{
    sub_142326f30(a2);
    return a2;
}

void class_1461bf4a0::vf7(uint128_t a2)
{
    uint64_t v1;
    struct s_14066a890_0 *v2;

    ((void (*)(FD_ANYARGS))sub_142326a40)(this, a2,   &v1);
    if ((uint8_t)v1 == 0) {
        return;
    }
    if (this->f0x54_8 == 0) {
        if ((this->f0x55_8 & 1) == 0) {
            return;
        }
    } else {
        this->f0x54_16 = 256;
    }
    v2 = (struct s_14066a890_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_142326a70(this->f0x40_64, 0, v2, this->f0x50_32);
    this->f0x55_8 = 0;
    return;
}

void sub_142326f30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869a40;
    return;
}

struct class_1461bf4a0 *sub_142326f40(void)
{
    struct class_1461bf4a0 *v1;

    v1 = (struct class_1461bf4a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1461bf4a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142326f70(uint64_t a1, struct class_1461bf4a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bf4a0 *)(a2))->ctor(); return;
}

struct class_1461bf4a0 *class_1461bf4a0::ctor()
{
    ((struct class_1461baa60 *)((struct class_1461baa60 *)this))->ctor();
    this->f0x50_32 = 0;
    this->f0x54_16 = 256;
    this->vt = ((struct class_1461bf4a0_vtbl *)((void *)&g_1461bf4a0));
    this->f0x8_64 = (uint64_t)&g_1461bf448;
    this->f0x10_64 = (uint64_t)&g_1461bf458;
    this->f0x18_64 = (uint64_t)&g_1461bf468;
    this->f0x20_64 = (uint64_t)&g_1461bf478;
    this->f0x28_64 = (uint64_t)&g_1461bf488;
    return this;
}

struct class_14659e650 *class_1461bf4a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146869a10));
}

struct class_1461bf3b0 *sub_142327000(void)
{
    struct class_1461bf3b0 *v1;

    v1 = (struct class_1461bf3b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1461baa60 *)((struct class_1461baa60 *)v1))->ctor();
        v1->vt = ((struct class_1461bf3b0_vtbl *)((void *)&g_1461bf3b0));
        v1->f0x8_64 = (uint64_t)&g_1461bf448;
        v1->f0x10_64 = (uint64_t)&g_1461bf458;
        v1->f0x18_64 = (uint64_t)&g_1461bf468;
        v1->f0x20_64 = (uint64_t)&g_1461bf478;
        v1->f0x28_64 = (uint64_t)&g_1461bf488;
        v1->f0x50_32 = 0;
        v1->f0x54_16 = 256;
    }
    return v1;
}

void sub_142327080(uint64_t a1, struct class_1461bf3b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461baa60 *)((struct class_1461baa60 *)a2))->ctor();
        a2->vt = ((struct class_1461bf3b0_vtbl *)((void *)&g_1461bf3b0));
        a2->f0x8_64 = (uint64_t)&g_1461bf448;
        a2->f0x10_64 = (uint64_t)&g_1461bf458;
        a2->f0x18_64 = (uint64_t)&g_1461bf468;
        a2->f0x20_64 = (uint64_t)&g_1461bf478;
        a2->f0x28_64 = (uint64_t)&g_1461bf488;
        a2->f0x50_32 = 0;
        a2->f0x54_16 = 256;
    }
    return;
}
