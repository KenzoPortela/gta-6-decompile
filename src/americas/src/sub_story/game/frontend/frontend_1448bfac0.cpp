#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bfac0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146692210 *sub_1448bfac0(void)
{
    struct class_146692210 *v1;

    v1 = (struct class_146692210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146692210_vtbl *)((void *)&g_146692210));
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return v1;
}

void sub_1448bfb00(uint64_t a1, struct class_146692210 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146692210_vtbl *)((void *)&g_146692210));
        *(uint128_u *)(((char *)((void *)a2)) + 56) = 0;
    }
    return;
}

struct class_146692210 *class_146692210::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_146692210__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea640;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8730 + 104));
        *(uint64_u *)&g_149fea640 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692210__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8730));
}

uint64_t class_146692210__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea648;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8730 + 104));
        *(uint64_u *)&g_149fea648 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692210__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea650;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8730 + 104));
        *(uint64_u *)&g_149fea650 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146692210::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146692210_vtbl *)((void *)&g_146692210));
    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x40_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x3c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x3c_32 = 0;
    v5 = this->f0x40_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

struct class_1466921e0 *sub_1448bfce0(void)
{
    struct class_1466921e0 *v1;

    v1 = (struct class_1466921e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1466921e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bfd10(uint64_t a1, struct class_1466921e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466921e0 *)(a2))->ctor(); return;
}

struct class_1466921e0 *class_1466921e0::ctor()
{
    this->vt = ((struct class_1466921e0_vtbl *)((void *)&g_1466921e0));
    this->f0x8_8 = 0;
    return this;
}

uint64_t class_1466921e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea628;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd86b8 + 104));
        *(uint64_u *)&g_149fea628 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466921e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd86b8));
}

uint64_t class_1466921e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea630;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd86b8 + 104));
        *(uint64_u *)&g_149fea630 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466921e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea638;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd86b8 + 104));
        *(uint64_u *)&g_149fea638 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_1466921b0 *sub_1448bfe40(void)
{
    struct class_1466921b0 *v1;

    v1 = (struct class_1466921b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1466921b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bfe70(uint64_t a1, struct class_1466921b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466921b0 *)(a2))->ctor(); return;
}

struct class_1466921b0 *class_1466921b0::ctor()
{
    this->vt = ((struct class_1466921b0_vtbl *)((void *)&g_1466921b0));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 8)))->ctor();
    this->f0x20_8 = 0;
    this->f0x24_64 = 0x3f80000000000000;
    return this;
}

struct class_1466921b0 *class_1466921b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466921b0_vtbl *)((void *)&g_1466921b0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_1466921b0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea610;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8700 + 104));
        *(uint64_u *)&g_149fea610 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466921b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8700));
}

uint64_t class_1466921b0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea618;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8700 + 104));
        *(uint64_u *)&g_149fea618 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466921b0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea620;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8700 + 104));
        *(uint64_u *)&g_149fea620 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146692180 *sub_1448bfff0(void)
{
    struct class_146692180 *v1;

    v1 = (struct class_146692180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146692180 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c0020(uint64_t a1, struct class_146692180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692180 *)(a2))->ctor(); return;
}

struct class_146692180 *class_146692180::ctor()
{
    this->vt = ((struct class_146692180_vtbl *)((void *)&g_146692180));
    this->f0x8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = 1;
    return this;
}

struct class_146692180 *class_146692180::deleting_dtor(uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146692180_vtbl *)((void *)&g_146692180));
    this->f0x8_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x18_64;
        a2 = (uint32_t)a2;
    }
    this->f0x14_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_146692180__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea5f8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8668 + 104));
        *(uint64_u *)&g_149fea5f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692180__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8668));
}

uint64_t class_146692180__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea600;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8668 + 104));
        *(uint64_u *)&g_149fea600 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692180__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea608;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8668 + 104));
        *(uint64_u *)&g_149fea608 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
