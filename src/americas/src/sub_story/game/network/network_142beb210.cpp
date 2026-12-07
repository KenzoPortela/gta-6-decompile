#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142beb210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ed10 *sub_142beb210(void)
{
    struct class_14633ed10 *v1;

    v1 = (struct class_14633ed10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14633ed10 *)(v1))->ctor();
    }
    return v1;
}

void sub_142beb240(uint64_t a1, struct class_14633ed10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14633ed10 *)(a2))->ctor(); return;
}

struct class_14633ed10 *class_14633ed10::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14633ed10_vtbl *)((void *)&g_14633ed10));
    this->f0x10_32 = 0x3f800000;
    this->f0x18_64 = 0;
    return this;
}

struct class_14633ed10 *class_14633ed10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_14633ed10__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xd6b68fbf) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa2f59bd1) | (a2 == 0x764833d);
    }
    return v1;
}

uint64_t class_14633ed10__vf2(void)
{
    return 0xd6b68fbf;
}

struct class_14659e650 *class_14633ed10__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8d10));
}

void class_14633ed10::dtor()
{
    void *v1;

    this->vt = ((struct class_14633ed10_vtbl *)((void *)&g_14633ed10));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
