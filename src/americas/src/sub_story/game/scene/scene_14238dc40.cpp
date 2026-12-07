#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238dc40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14238dc40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688665c : 0;
}

uint64_t sub_14238dc60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886658 : 0;
}

struct class_1461cc0d0 *sub_14238dc80(void)
{
    struct class_1461cc0d0 *v1;

    v1 = (struct class_1461cc0d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc0d0_vtbl *)((void *)&g_1461cc0d0));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_14238dcc0(uint64_t a1, struct class_1461cc0d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1461cc0d0_vtbl *)((void *)&g_1461cc0d0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

struct class_1461cc0d0 *class_1461cc0d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc0d0_vtbl *)((void *)&g_1461cc0d0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1461cc0d0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874810));
}

uint64_t sub_14238dd40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886654 : 0;
}

struct class_1461cc0c0 *sub_14238dd60(void)
{
    struct class_1461cc0c0 *v1;

    v1 = (struct class_1461cc0c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1461cc0c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14238dd90(uint64_t a1, struct class_1461cc0c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461cc0c0 *)(a2))->ctor(); return;
}

struct class_1461cc0c0 *class_1461cc0c0::ctor()
{
    this->vt = ((struct class_1461cc0c0_vtbl *)((void *)&g_1461cc0c0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)), 0, 0);
    return this;
}

struct class_1461cc0c0 *class_1461cc0c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc0c0_vtbl *)((void *)&g_1461cc0c0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_1461cc0c0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468747a8));
}

uint64_t sub_14238de70(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886650 : 0;
}

uint64_t sub_14238de90(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688664c : 0;
}

uint64_t sub_14238deb0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886648 : 0;
}

uint64_t sub_14238ded0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886644 : 0;
}

struct class_1461c1d28 *sub_14238def0(void)
{
    struct class_1461c1d28 *v1;

    v1 = (struct class_1461c1d28 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461c1d28 *)(v1))->ctor();
    }
    return v1;
}

void sub_14238df20(uint64_t a1, struct class_1461c1d28 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c1d28 *)(a2))->ctor(); return;
}

uint64_t sub_14238df30(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886640 : 0;
}

uint64_t sub_14238df50(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688663c : 0;
}

struct class_1461c1d28 *class_1461c1d28::ctor()
{
    this->vt = ((struct class_1461c1d28_vtbl *)((void *)&g_1461c1d28));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->f0x18_32 = 0x6f77286;
    return this;
}

struct class_1461c1d28 *class_1461c1d28::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461c1d28_vtbl *)((void *)&g_1461c1d28));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1461c1d28__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468746b0));
}

struct class_1461cc0b0 *sub_14238dff0(void)
{
    struct class_1461cc0b0 *v1;

    v1 = (struct class_1461cc0b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc0b0_vtbl *)((void *)&g_1461cc0b0));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_14238e030(uint64_t a1, struct class_1461cc0b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1461cc0b0_vtbl *)((void *)&g_1461cc0b0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

struct class_1461cc0b0 *class_1461cc0b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc0b0_vtbl *)((void *)&g_1461cc0b0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1461cc0b0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874628));
}

uint64_t sub_14238e0b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886638 : 0;
}

struct class_1461cc0a0 *sub_14238e0d0(void)
{
    struct class_1461cc0a0 *v1;

    v1 = (struct class_1461cc0a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc0a0_vtbl *)((void *)&g_1461cc0a0));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_14238e110(uint64_t a1, struct class_1461cc0a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1461cc0a0_vtbl *)((void *)&g_1461cc0a0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

struct class_1461cc0a0 *class_1461cc0a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc0a0_vtbl *)((void *)&g_1461cc0a0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1461cc0a0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468745d0));
}

uint64_t sub_14238e190(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886634 : 0;
}

struct class_1461cc090 *sub_14238e1b0(void)
{
    struct class_1461cc090 *v1;

    v1 = (struct class_1461cc090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc090_vtbl *)((void *)&g_1461cc090));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_14238e1f0(uint64_t a1, struct class_1461cc090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1461cc090_vtbl *)((void *)&g_1461cc090));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

struct class_1461cc090 *class_1461cc090::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc090_vtbl *)((void *)&g_1461cc090));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1461cc090__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874578));
}

uint64_t sub_14238e270(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886630 : 0;
}

struct class_1461cc080 *sub_14238e290(void)
{
    struct class_1461cc080 *v1;

    v1 = (struct class_1461cc080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc080_vtbl *)((void *)&g_1461cc080));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_14238e2d0(uint64_t a1, struct class_1461cc080 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1461cc080_vtbl *)((void *)&g_1461cc080));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

struct class_1461cc080 *class_1461cc080::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc080_vtbl *)((void *)&g_1461cc080));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1461cc080__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874520));
}

uint64_t sub_14238e350(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688662c : 0;
}
