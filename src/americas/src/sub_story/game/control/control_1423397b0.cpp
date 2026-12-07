#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423397b0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/audio/audio_142a80480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

struct class_1461b7bf0 *sub_1423397b0(void)
{
    struct class_1461b7bf0 *v1;

    v1 = (struct class_1461b7bf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1461b7bf0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423397e0(uint64_t a1, struct class_1461b7bf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b7bf0 *)(a2))->ctor(); return;
}

uint64_t sub_1423397f0(uint64_t a1, struct class_1461be020 *a2)
{
    return ((struct class_1461be020 *)(a2))->dtor();
}

uint64_t class_1461be020::dtor()
{
    this->vt = ((struct class_1461be020_vtbl *)((void *)&g_1461be020));
    this->f0x8_64 = (uint64_t)&g_1461be0b8;
    this->f0x10_64 = (uint64_t)&g_1461be0c8;
    this->f0x18_64 = (uint64_t)&g_1461be0d8;
    this->f0x20_64 = (uint64_t)&g_1461be0e8;
    this->f0x28_64 = (uint64_t)&g_1461be0f8;
    this->f0x50_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x60_64)));
    return ((struct class_1461b7a00 *)((struct class_1461b7a00 *)this))->dtor();
}

uint64_t class_1461b7a00::dtor()
{
    void *v1;

    this->vt = ((struct class_1461b7a00_vtbl *)((void *)&g_1461b7a00));
    this->f0x8_64 = (uint64_t)&g_1461b7a98;
    this->f0x10_64 = (uint64_t)&g_1461b7aa8;
    this->f0x18_64 = (uint64_t)&g_1461b7ab8;
    this->f0x20_64 = (uint64_t)&g_1461b7ac8;
    this->f0x28_64 = (uint64_t)&g_1461b7ad8;
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
}

uint64_t sub_1423398e0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7a00 *)((struct class_1461b7a00 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b7a00 *class_1461b7a00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t sub_142339920(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7a00 *)((struct class_1461b7a00 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_142339930(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7a00 *)((struct class_1461b7a00 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_142339940(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7a00 *)((struct class_1461b7a00 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_142339950(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7a00 *)((struct class_1461b7a00 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

struct class_14659e650 *class_1461b7a00__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146866730));
}

int8_t class_1461b7a00__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423399d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b7a00__vf4(uint64_t a1, void *a2)
{
    sub_1423399d0(a2);
    return a2;
}

void sub_1423399d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866740;
    return;
}

struct class_1461b7a00 *class_1461be0f8::vf0(uint32_t a2)
{
    struct class_1461b7a00 *v1;

    v1 = ((struct class_1461b7a00 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461b7a00_vtbl *)((void *)&g_1461be020));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461be0b8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461be0c8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461be0d8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be0e8;
    this->vt = ((struct class_1461be0f8_vtbl *)((void *)&g_1461be0f8));
    this->f0x28_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x38_64)));
    ((struct class_1461b7a00 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_1461b7a00 *class_1461be0e8::vf0(uint32_t a2)
{
    struct class_1461b7a00 *v1;

    v1 = ((struct class_1461b7a00 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_1461b7a00_vtbl *)((void *)&g_1461be020));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461be0b8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461be0c8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be0d8;
    this->vt = ((struct class_1461be0e8_vtbl *)((void *)&g_1461be0e8));
    this->f0x8_64 = (uint64_t)&g_1461be0f8;
    this->f0x30_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x40_64)));
    ((struct class_1461b7a00 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_1461b7a00 *class_1461be0d8::vf0(uint32_t a2)
{
    struct class_1461b7a00 *v1;

    v1 = ((struct class_1461b7a00 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_1461b7a00_vtbl *)((void *)&g_1461be020));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461be0b8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be0c8;
    this->vt = ((struct class_1461be0d8_vtbl *)((void *)&g_1461be0d8));
    this->f0x8_64 = (uint64_t)&g_1461be0e8;
    this->f0x10_64 = (uint64_t)&g_1461be0f8;
    this->f0x38_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x48_64)));
    ((struct class_1461b7a00 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_1461b7a00 *class_1461be0c8::vf0(uint32_t a2)
{
    struct class_1461b7a00 *v1;

    v1 = ((struct class_1461b7a00 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_1461b7a00_vtbl *)((void *)&g_1461be020));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be0b8;
    this->vt = ((struct class_1461be0c8_vtbl *)((void *)&g_1461be0c8));
    this->f0x8_64 = (uint64_t)&g_1461be0d8;
    this->f0x10_64 = (uint64_t)&g_1461be0e8;
    this->f0x18_64 = (uint64_t)&g_1461be0f8;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    ((struct class_1461b7a00 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_1461b7a00 *class_1461be0b8::vf0(uint32_t a2)
{
    struct class_1461b7a00 *v1;

    v1 = ((struct class_1461b7a00 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_1461b7a00_vtbl *)((void *)&g_1461be020));
    this->vt = ((struct class_1461be0b8_vtbl *)((void *)&g_1461be0b8));
    this->f0x8_64 = (uint64_t)&g_1461be0c8;
    this->f0x10_64 = (uint64_t)&g_1461be0d8;
    this->f0x18_64 = (uint64_t)&g_1461be0e8;
    this->f0x20_64 = (uint64_t)&g_1461be0f8;
    this->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x58_64)));
    ((struct class_1461b7a00 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_1461be020 *class_1461be020::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461be020_vtbl *)((void *)&g_1461be020));
    this->f0x8_64 = (uint64_t)&g_1461be0b8;
    this->f0x10_64 = (uint64_t)&g_1461be0c8;
    this->f0x18_64 = (uint64_t)&g_1461be0d8;
    this->f0x20_64 = (uint64_t)&g_1461be0e8;
    this->f0x28_64 = (uint64_t)&g_1461be0f8;
    this->f0x50_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x60_64)));
    ((struct class_1461b7a00 *)((struct class_1461b7a00 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_14659e650 *class_1461be020__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468667b8));
}

struct class_1461b7bf0 *class_1461b7bf0::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b7a00 *)((struct class_1461b7a00 *)this))->ctor();
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x50_64 = (uint64_t)&g_146317120;
    this->f0x68_8 = 0;
    this->f0x6c_32 = 0;
    this->vt = ((struct class_1461b7bf0_vtbl *)((void *)&g_1461b7bf0));
    this->f0x8_64 = (uint64_t)&g_1461b7c98;
    this->f0x10_64 = (uint64_t)&g_1461b7ca8;
    this->f0x18_64 = (uint64_t)&g_1461b7cb8;
    this->f0x20_64 = (uint64_t)&g_1461b7cc8;
    this->f0x28_64 = (uint64_t)&g_1461b7cd8;
    return this;
}

struct class_1461b7a00 *class_1461b7a00::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b7a00_vtbl *)((void *)&g_1461b7a00));
    this->f0x8_64 = (uint64_t)&g_1461b7a98;
    this->f0x10_64 = (uint64_t)&g_1461b7aa8;
    this->f0x18_64 = (uint64_t)&g_1461b7ab8;
    this->f0x20_64 = (uint64_t)&g_1461b7ac8;
    this->f0x28_64 = (uint64_t)&g_1461b7ad8;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}

uint64_t sub_142339e50(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7bf0 *)((struct class_1461b7bf0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b7bf0 *class_1461b7bf0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461be020 *)((struct class_1461be020 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t sub_142339e90(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7bf0 *)((struct class_1461b7bf0 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_142339ea0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7bf0 *)((struct class_1461b7bf0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_142339eb0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7bf0 *)((struct class_1461b7bf0 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_142339ec0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7bf0 *)((struct class_1461b7bf0 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

int8_t class_1461b7bf0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233a140)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b7a00__vf3(((uint64_t)((struct class_1461b7a00 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b7bf0__vf4(uint64_t a1, void *a2)
{
    sub_14233a140(a2);
    return a2;
}

void *sub_142339f30(uint64_t a1, void *a2)
{
    class_1461b7a00__vf4(((uint64_t)((struct class_1461b7a00 *)__noarg)), a2);
    return a2;
}

void class_1461b7bf0::vf8(struct class_1463178b0 *a2)
{
    void *v1;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_2c);
    sub_140f2c1b0(&local_24);
    if (local_2c != local_24) {
        a2->vt->vf1(a2, &local_2c);
        sub_140f2c1c0(&local_28);
        if (local_2c != local_28) {
            return;
        }
        if (this->f0x68_8 != 1) {
            return;
        }
        this->f0x68_8 = 0;
        if (__builtin_expect(!!(this->f0x6c_32 - 1 > 1), 1)) {
            return;
        }
        v1 = ((char *)((void *)this)) + 106;
    } else {
        this->f0x68_8 = 1;
        if ((this->f0x6c_32 & 0xfffffffd) != 0) {
            return;
        }
        v1 = ((char *)((void *)this)) + 105;
    }
    this->sub_14233a020(v1);
    return;
}

void class_1461b7bf0::vf14()
{
    if (__builtin_expect(!!(this->f0x6c_32 - 1 > 1), 0)) {
        return;
    }
    this->sub_14233a020(((char *)((void *)this)) + 106); return;
}

struct s_14233a010_1 *sub_14233a010(uint64_t a1, struct s_14233a010_1 *a2)
{
    a2->f0x0_32 = 0;
    a2->f0x4_16 = 0xff01;
    return a2;
}

void class_1461b7bf0::sub_14233a020(void *a2)
{
    struct s_1411cf320_0 *v1;
    struct s_14066a890_0 *v2;
    uint8_t v3;
    uint8_t local_40[8];
    uint8_t local_38[24];

    v1 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64)));
    *(uint32_u *)&local_38[8] = this->f0x58_32;
    *(uint64_u *)&local_38[16] = sub_144fb5bf0(((void *)(this->f0x60_64)), 0xffffffff);
    *(ptr_u *)local_38 = (void *)&g_146317120;
    v2 = (struct s_14066a890_0 *)sub_1411cf280(v1, local_38);
    *(ptr_u *)local_38 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_38[16])));
    if (v2 != NULL) {
        this->vt->vf20(this, local_40);
        v3 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this);
        sub_14233a0e0(this->f0x40_64, this->f0x48_32, v2, ((uint64_t)(a2)), 1, v3, ((uint64_t)(local_40)));
    }
    return;
}

void sub_14233a0e0(uint64_t a1, uint32_t a2, struct s_14066a890_0 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    struct s_14233a0e0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_20[6];

    v1 = (struct s_14233a0e0_32 *)a7;
    v2 = a5;
    v3 = a6;
    *(uint32_u *)local_20 = v1->f0x0_32;
    *(uint8_t *)&local_20[4] = v1->f0x4_8;
    *(uint8_t *)&local_20[5] = v1->f0x5_8;
    sub_142a80480(a3, a2, a4, v2, v3, ((uint64_t)(local_20)), a1);
    return;
}

void sub_14233a140(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866980;
    return;
}

struct class_14659e650 *class_1461b7af0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146866890));
}

struct class_1461b7af0 *sub_14233a160(void)
{
    struct class_1461b7af0 *v1;

    v1 = (struct class_1461b7af0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1461b7af0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233a190(uint64_t a1, struct class_1461b7af0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b7af0 *)(a2))->ctor(); return;
}

struct class_1461b7af0 *class_1461b7af0::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b7a00 *)((struct class_1461b7a00 *)this))->ctor();
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x50_64 = (uint64_t)&g_146317120;
    this->f0x68_8 = 0;
    this->f0x6c_64 = 0;
    this->f0x74_32 = 0;
    this->vt = ((struct class_1461b7af0_vtbl *)((void *)&g_1461b7af0));
    this->f0x8_64 = (uint64_t)&g_1461b7b98;
    this->f0x10_64 = (uint64_t)&g_1461b7ba8;
    this->f0x18_64 = (uint64_t)&g_1461b7bb8;
    this->f0x20_64 = (uint64_t)&g_1461b7bc8;
    this->f0x28_64 = (uint64_t)&g_1461b7bd8;
    return this;
}

uint64_t sub_14233a230(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7af0 *)((struct class_1461b7af0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b7af0 *class_1461b7af0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461be020 *)((struct class_1461be020 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

uint64_t sub_14233a270(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7af0 *)((struct class_1461b7af0 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_14233a280(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7af0 *)((struct class_1461b7af0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_14233a290(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7af0 *)((struct class_1461b7af0 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_14233a2a0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7af0 *)((struct class_1461b7af0 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

int8_t class_1461b7af0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233a4a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b7a00__vf3(((uint64_t)((struct class_1461b7a00 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b7af0__vf4(uint64_t a1, void *a2)
{
    sub_14233a4a0(a2);
    return a2;
}

void class_1461b7af0::vf8(struct class_1463178b0 *a2)
{
    void *v1;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_2c);
    sub_140f2c1b0(&local_24);
    if (local_2c != local_24) {
        a2->vt->vf1(a2, &local_2c);
        sub_140f2c1c0(&local_28);
        if (local_2c != local_28) {
            return;
        }
        if (this->f0x68_8 != 1) {
            return;
        }
        this->f0x68_8 = 0;
        if (__builtin_expect(!!(this->f0x74_32 - 1 > 1), 1)) {
            return;
        }
        v1 = ((char *)((void *)this)) + 112;
    } else {
        this->f0x68_8 = 1;
        if ((this->f0x74_32 & 0xfffffffd) != 0) {
            return;
        }
        v1 = ((char *)((void *)this)) + 108;
    }
    this->sub_14233a3e0(v1);
    return;
}

void class_1461b7af0::vf14()
{
    if (__builtin_expect(!!(this->f0x74_32 - 1 > 1), 0)) {
        return;
    }
    this->sub_14233a3e0(((char *)((void *)this)) + 112); return;
}

struct s_14233a3d0_1 *sub_14233a3d0(uint64_t a1, struct s_14233a3d0_1 *a2)
{
    a2->f0x0_32 = 9;
    a2->f0x4_16 = 0xff01;
    return a2;
}

void class_1461b7af0::sub_14233a3e0(void *a2)
{
    struct s_1411cf320_0 *v1;
    struct s_14066a890_0 *v2;
    uint8_t v3;
    uint8_t local_40[8];
    uint8_t local_38[24];

    v1 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64)));
    *(uint32_u *)&local_38[8] = this->f0x58_32;
    *(uint64_u *)&local_38[16] = sub_144fb5bf0(((void *)(this->f0x60_64)), 0xffffffff);
    *(ptr_u *)local_38 = (void *)&g_146317120;
    v2 = (struct s_14066a890_0 *)sub_1411cf280(v1, local_38);
    *(ptr_u *)local_38 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_38[16])));
    if (v2 != NULL) {
        this->vt->vf20(this, local_40);
        v3 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this);
        sub_14233a0e0(this->f0x40_64, this->f0x48_32, v2, ((uint64_t)(a2)), 4, v3, ((uint64_t)(local_40)));
    }
    return;
}

void sub_14233a4a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468668a0;
    return;
}
