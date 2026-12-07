#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142339150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142339150(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a82c : 0;
}

struct class_1461b7e30 *sub_142339170(void)
{
    struct class_1461b7e30 *v1;

    v1 = (struct class_1461b7e30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1461b7e30 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423391a0(uint64_t a1, struct class_1461b7e30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b7e30 *)(a2))->ctor(); return;
}

uint64_t sub_1423391b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a828 : 0;
}

uint64_t sub_1423391d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a824 : 0;
}

uint64_t sub_1423391f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a820 : 0;
}

uint64_t sub_142339210(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a81c : 0;
}

struct class_1461b7e30 *class_1461b7e30::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->f0x40_64 = 0;
    this->vt = ((struct class_1461b7e30_vtbl *)((void *)&g_1461b7e30));
    this->f0x8_64 = (uint64_t)&g_1461b7ec8;
    this->f0x10_64 = (uint64_t)&g_1461b7ed8;
    this->f0x18_64 = (uint64_t)&g_1461b7ee8;
    this->f0x20_64 = (uint64_t)&g_1461b7ef8;
    this->f0x28_64 = (uint64_t)&g_1461b7f08;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xffffffff;
    this->f0x58_32 = 0;
    this->f0x70_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    sub_1405d1570(((char *)((void *)this)) + 120);
    return this;
}

uint64_t sub_1423392c0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b7e30 *)((struct class_1461b7e30 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b7e30 *class_1461b7e30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1461b7e30::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1461b7e30_vtbl *)((void *)&g_1461b7e30));
    this->f0x8_64 = (uint64_t)&g_1461b7ec8;
    this->f0x10_64 = (uint64_t)&g_1461b7ed8;
    this->f0x18_64 = (uint64_t)&g_1461b7ee8;
    this->f0x20_64 = (uint64_t)&g_1461b7ef8;
    this->f0x28_64 = (uint64_t)&g_1461b7f08;
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1, &g_1461b7ef8);
    }
    v2 = (void *)this->f0x68_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)this->f0x70_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}
