#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ca6720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca66b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671cec0 *class_14671cec0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14671cec0_vtbl *)((void *)&g_14671d700));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void *class_14671cec0__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa187e108;
    return a2;
}

struct class_14659e650 *class_14671cec0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de9688));
}

struct class_14671d700 *class_14671d700::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14671d700_vtbl *)((void *)&g_14671d700));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14671d700__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de9460));
}

struct class_14671ce90 *sub_144ca6870(void)
{
    struct class_14671ce90 *v1;

    v1 = (struct class_14671ce90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671ce90 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca68a0(uint64_t a1, struct class_14671ce90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ce90 *)(a2))->ctor(); return;
}

struct class_14671ce90 *class_14671ce90::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_14671ce90_vtbl *)((void *)&g_14671ce90));
    this->f0x18_8 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0xbf800000bf800000;
    this->f0x30_32 = 0xbf800000;
    return this;
}

struct class_14671ce90 *class_14671ce90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void *class_14671ce90__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x77247301;
    return a2;
}

struct class_14659e650 *class_14671ce90__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de9598));
}

void class_14671ce90::dtor()
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    this->vt = ((struct class_14671ce90_vtbl *)((void *)&g_14671ce90));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    this->vt = ((struct class_14671ce90_vtbl *)((void *)&g_14671d700));
    v2 = (void *)this->f0x10_64;
    v3 = this->f0xc_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v2 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
