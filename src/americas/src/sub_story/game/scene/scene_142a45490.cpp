#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a45490.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/animation/animation_141fbd8b0.h"
#include "americas/src/sub_story/game/stats/stats_14230a590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void *sub_142a45490(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    *(ptr_u *)v1 = (void *)&g_14631a8c0;
    *(ptr_u *)(((char *)(a1)) - 24) = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)(a1)) - 8))));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    return v1;
}

struct class_14631a8c0 *class_14631a8c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631a8c0_vtbl *)((void *)&g_14631a8c0));
    this->f0x8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x18_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14631a8c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146972f78));
}

struct class_14631a880 *class_14631a880::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631a880_vtbl *)((void *)&g_14631a8c0));
    this->f0x8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x18_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_14631a880::vf1(void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_c;

    v1 = *(uint32_u *)a2;
    if (v1 == 0x32c18355) {
        v2 = (void *)((struct class_14631a8c0 *)(this))->sub_142a455f0();
        if (v2 == NULL) {
            v3 = 0;
        } else {
            local_c = *(uint32_u *)a2;
            v3 = VCALL(v2, 1)(v2, &local_c);
        }
    } else if (v1 != 0xcbf1c808) {
        v3 = v1 != 0xcc79c11d ? 0 : (uint64_t)this;
    } else {
        v3 = (uint64_t)this + 32;
    }
    return v3;
}

void *class_14631a8c0::sub_142a455f0()
{
    struct s_142a455f0_32 *v1, *v2;
    uint128_t v3;
    uint8_t local_30[24];

    v1 = (struct s_142a455f0_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return NULL;
    }
    *(uint32_u *)&local_30[8] = this->f0x10_32;
    *(uint64_u *)&local_30[16] = sub_144fb5bf0(((void *)(this->f0x18_64)), 0xffffffff);
    *(ptr_u *)local_30 = (void *)&g_146317120;
    v2 = (struct s_142a455f0_32 *)sub_1411cf280(v1, local_30);
    *(ptr_u *)local_30 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_30[16])));
    if (v2 == NULL) {
        v2 = (struct s_142a455f0_32 *)this->f0x28_64;
    }
    if (v2->f0x155_8 == 1) {
        v3 = sub_1410db630(((struct s_140591b00_0 *)(v2)));
        if (as_f32((uint32_t)v3) > this->f0x30_f32) {
            return (void *)v2;
        }
    }
    if (this->f0x34_8 == 1) {
        return (void *)v2;
    }
    return NULL;
}

struct class_14659e650 *class_14631a840__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146972ef8));
}

struct class_14631a840 *sub_142a45690(void)
{
    struct class_14631a840 *v1;

    v1 = (struct class_14631a840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x8_64 = (uint64_t)&g_146317120;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x34_8 = 0;
        v1->vt = ((struct class_14631a840_vtbl *)((void *)&g_14631a840));
        v1->f0x20_64 = (uint64_t)&g_14631a860;
        v1->f0x38_32 = 0;
    }
    return v1;
}

void sub_142a456f0(uint64_t a1, struct class_14631a840 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x8_64 = (uint64_t)&g_146317120;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x34_8 = 0;
        a2->vt = ((struct class_14631a840_vtbl *)((void *)&g_14631a840));
        a2->f0x20_64 = (uint64_t)&g_14631a860;
        a2->f0x38_32 = 0;
    }
    return;
}

void sub_142a45730(uint64_t a1, struct class_14631a8c0 *a2)
{
    a2->vt = ((struct class_14631a8c0_vtbl *)((void *)&g_14631a8c0));
    a2->f0x8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x18_64))); return;
}

void *sub_142a45750(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    *(ptr_u *)v1 = (void *)&g_14631a8c0;
    *(ptr_u *)(((char *)(a1)) - 24) = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)(a1)) - 8))));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    return v1;
}

struct class_14631a840 *class_14631a840::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631a840_vtbl *)((void *)&g_14631a8c0));
    this->f0x8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x18_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14631a840::vf1(void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_142a457f0_32 *v4;
    void *v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x32c18355) {
        local_18 = v1;
        v2 = ((struct class_14631a880 *)((struct class_14631a880 *)this))->vf1(&local_18);
    } else {
        v3 = this->f0x38_32;
        v4 = (struct s_142a457f0_32 *)((struct class_14631a8c0 *)(this))->sub_142a455f0();
        if (v4 != NULL) {
            v5 = (void *)sub_142a45850(((struct s_140040120_33 *)(v4->f0x78_64)), v3);
            if (v5 != NULL) {
                local_14 = *(uint32_u *)a2;
                v2 = VCALL(v5, 1)(v5, &local_14);
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_142a45850(struct s_142a45850_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_14230a590(((void *)(a1->f0x0_64)), a1->f0x8_16, a2)));
}
