#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1436cb8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/system/system_140fa8730.h"
#include "americas/src/sub_story/game/control/control_141611f10.h"
#include "americas/src/sub_story/game/audio/audio_142041870.h"
#include "americas/src/sub_story/game/audio/audio_1420f4870.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be430.h"
#include "americas/src/sub_story/game/task/ai_1436cb860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"
#include "americas/src/sub_story/game/peds/peds_1457b8010.h"

uint64_t class_146625b70::vf4(struct s_1436cb920_0 *a2)
{
    return ((uint64_t)(sub_1436cb8f0(a2, this->f0x8_32)));
}

struct class_14659e650 *class_146625b70__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d319a8));
}

struct s_1436cb8f0_16 *sub_1436cb8f0(struct s_1436cb920_0 *a1, float a2)
{
    struct s_1436cb8f0_16 *v1;

    v1 = (struct s_1436cb8f0_16 *)sub_1436cb920(a1);
    if (v1 != NULL) {
        v1->f0x18_32 = as_u32(a2);
    }
    return v1;
}

void *sub_1436cb920(struct s_1436cb920_0 *a1)
{
    void *v1, *v3;
    struct s_1436cb920_32 *v2;

    v1 = (void *)a1->f0x160_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    v2 = (struct s_1436cb920_32 *)a1->f0x1e0_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0xc8_64;
        if (v3 != NULL) {
            v1 = (void *)sub_144f97130(32);
            if (v1 == NULL) {
                a1->f0x160_64 = (uint64_t)v1;
                return v1;
            }
            *(v256_u *)v1 = *(v256_u *)v3;
            a1->f0x160_64 = (uint64_t)v1;
            return v1;
        }
    }
    v1 = (void *)sub_144f97130(32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457b8010(v1);
        a1->f0x160_64 = (uint64_t)v1;
        return v1;
    }
    v1 = NULL;
    a1->f0x160_64 = (uint64_t)v1;
    return v1;
}

struct class_146625c60 *sub_1436cb9a0(void)
{
    struct class_146625c60 *v1;

    v1 = (struct class_146625c60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146625c60_vtbl *)((void *)&g_146625c60));
    }
    return v1;
}

void sub_1436cb9d0(uint64_t a1, struct class_146625c60 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146625c60_vtbl *)((void *)&g_146625c60));
    }
    return;
}

int8_t class_146625c60__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0xc3f99753);
}

void *class_146625c60__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc3f99753;
    return a2;
}

struct class_14659e650 *class_146625c60__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31a70));
}

void sub_1436cba20(uint64_t a1, struct class_1464ec4f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464ec4f0_vtbl *)((void *)&g_1464ec4f0));
    }
    return;
}

int8_t class_1464ec4f0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0x324f5328);
}

void *class_1464ec4f0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x324f5328;
    return a2;
}

uint64_t class_1464ec4f0::vf4(struct s_1436cba90_0 *a2)
{
    return ((uint64_t)(sub_1436cba70(a2, this->f0x8_32)));
}

void *sub_1436cba70(struct s_1436cba90_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1436cba90(a1);
    if (v1 != NULL) {
        *(uint32_u *)v1 = a2;
    }
    return v1;
}

void *sub_1436cba90(struct s_1436cba90_0 *a1)
{
    void *v1, *v3;
    struct s_1436cba90_32 *v2;

    v1 = (void *)a1->f0x188_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_1436cba90_32 *)a1->f0x1e0_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0xf0_64;
        if (v3 != NULL) {
            v1 = (void *)sub_144f97130(4);
            if (v1 == NULL) {
                a1->f0x188_64 = (uint64_t)v1;
                return v1;
            }
            *(uint32_u *)v1 = *(uint32_u *)v3;
            a1->f0x188_64 = (uint64_t)v1;
            return v1;
        }
    }
    v1 = (void *)sub_144f97130(4);
    if (v1 == NULL) {
        a1->f0x188_64 = (uint64_t)v1;
        return v1;
    }
    sub_1405d1570(v1);
    a1->f0x188_64 = (uint64_t)v1;
    return v1;
}

void sub_1436cbb10(uint64_t a1, struct class_1464ec4c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464ec4c0_vtbl *)((void *)&g_1464ec4c0));
        a2->f0x8_32 = 0;
    }
    return;
}

int8_t class_1464ec4c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0xb88c75c2);
}

void *class_1464ec4c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb88c75c2;
    return a2;
}

uint64_t class_1464ec4c0::vf4(struct s_1403d9b00_35 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140fa8730)(a2, this->f0x8_32)));
}

void sub_1436cbb70(uint64_t a1, struct class_1464ec490 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464ec490_vtbl *)((void *)&g_1464ec490));
    }
    return;
}

int8_t class_1464ec490__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0x8f3effe0);
}

void *class_1464ec490__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8f3effe0;
    return a2;
}

void class_1464ec490::vf4(struct s_1402cd330_0 *a2)
{
    sub_1436cbbc0(a2, this->f0x8_32); return;
}

void sub_1436cbbc0(struct s_1436cbbc0_0 *a1, float a2)
{
    a1->f0x104_32 = as_u32(a2);
    return;
}

void sub_1436cbbd0(uint64_t a1, struct class_1464ec460 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464ec460_vtbl *)((void *)&g_1464ec460));
    }
    return;
}

int8_t class_1464ec460__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0x3d056410);
}

void *class_1464ec460__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3d056410;
    return a2;
}

void class_1464ec460::vf4(struct s_1401004e0_33 *a2)
{
    sub_1436cbc20(a2, this->f0x8_32); return;
}

void sub_1436cbc20(struct s_1436cbc20_0 *a1, float a2)
{
    a1->f0x100_32 = as_u32(a2);
    return;
}

void sub_1436cbc30(uint64_t a1, struct class_1464ec430 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464ec430_vtbl *)((void *)&g_1464ec430));
    }
    return;
}

int8_t class_1464ec430__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0x88f16d4b);
}

void *class_1464ec430__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x88f16d4b;
    return a2;
}

uint64_t class_1464ec430::vf4(struct s_140596da0_50 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1436cbc80)(a2, this->f0x8_32)));
}

void sub_1436cbc80(struct s_1436cbc80_0 *a1, uint32_t a2)
{
    a1->f0x148_32 = a2;
    return;
}

void sub_1436cbc90(uint64_t a1, struct class_1464ec400 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464ec400_vtbl *)((void *)&g_1464ec400));
    }
    return;
}

int8_t class_1464ec400__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0x6a57ed89);
}

void *class_1464ec400__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6a57ed89;
    return a2;
}

void sub_1436cbcd0(uint64_t a1, struct class_1464ec3d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464ec3d0_vtbl *)((void *)&g_1464ec3d0));
    }
    return;
}

int8_t class_1464ec3d0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0x21f78e8e);
}

void *class_1464ec3d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x21f78e8e;
    return a2;
}

uint64_t class_1464ec3d0::vf4(struct s_1426be430_0 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1426be430)(a2, this->f0x8_32)));
}

void sub_1436cbd20(uint64_t a1, struct class_146625bd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146625bd0_vtbl *)((void *)&g_146625bd0));
        a2->f0x8_32 = 0;
    }
    return;
}

int8_t class_146625bd0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0xab7f7a6d);
}

void *class_146625bd0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xab7f7a6d;
    return a2;
}

uint64_t class_146625bd0::vf4(struct s_1436cbdc0_0 *a2)
{
    return ((uint64_t)(sub_1436cbd90(a2, this->f0x8_32, this->f0xc_32)));
}

struct s_1436cbd90_16 *sub_1436cbd90(struct s_1436cbdc0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1436cbd90_16 *v1;

    v1 = (struct s_1436cbd90_16 *)sub_1436cbdc0(a1);
    if (v1 != NULL) {
        v1->f0x0_32 = a2;
        v1->f0x4_32 = a3;
    }
    return v1;
}

void *sub_1436cbdc0(struct s_1436cbdc0_0 *a1)
{
    void *v1, *v3;
    struct s_1436cbdc0_32 *v2;

    v1 = (void *)a1->f0x170_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_1436cbdc0_32 *)a1->f0x1e0_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0xd8_64;
        if (v3 != NULL) {
            v1 = (void *)sub_144f97130(8);
            if (v1 == NULL) {
                a1->f0x170_64 = (uint64_t)v1;
                return v1;
            }
            *(uint64_u *)v1 = *(uint64_u *)v3;
            a1->f0x170_64 = (uint64_t)v1;
            return v1;
        }
    }
    v1 = (void *)sub_144f97130(8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14573bc70(v1);
        a1->f0x170_64 = (uint64_t)v1;
        return v1;
    }
    v1 = NULL;
    a1->f0x170_64 = (uint64_t)v1;
    return v1;
}

void sub_1436cbe40(uint64_t a1, struct class_146625c30 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146625c30_vtbl *)((void *)&g_146625c30));
    }
    return;
}

int8_t class_146625c30__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xae7767e7) | (a2 == 0x8a06bd20);
}

void *class_146625c30__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8a06bd20;
    return a2;
}

struct s_1436cbed0_16 *class_146625c30::vf4(struct s_1436cb920_0 *a2)
{
    return (struct s_1436cbed0_16 *)sub_1436cbed0(a2, this->f0x8_32, this->f0xc_32, this->f0x10_32, this->f0x14_32, this->f0x18_32, this->f0x1c_32, this->f0x20_32);
}

struct s_1436cbed0_16 *sub_1436cbed0(struct s_1436cb920_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    struct s_1436cbed0_16 *v5;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a8;
    v5 = (struct s_1436cbed0_16 *)sub_1436cb920(a1);
    if (v5 != NULL) {
        v5->f0x0_32 = a2;
        v5->f0x4_32 = as_u32(a3);
        v5->f0x8_32 = as_u32(a4);
        v5->f0xc_32 = v2;
        v5->f0x10_32 = v3;
        v5->f0x14_32 = v1;
        v5->f0x1c_32 = v4;
    }
    return v5;
}
