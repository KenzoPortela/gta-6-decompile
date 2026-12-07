#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277c470.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ea3f0 *sub_14277c470(void)
{
    struct class_1462ea3f0 *v1;

    v1 = (struct class_1462ea3f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462ea3f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14277c4a0(uint64_t a1, struct class_1462ea3f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ea3f0 *)(a2))->ctor(); return;
}

struct class_1462ea3f0 *class_1462ea3f0::ctor()
{
    this->vt = ((struct class_1462ea3f0_vtbl *)((void *)&g_1462ea3f0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_1462ea3f0 *class_1462ea3f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1462ea3f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14690dba0));
}

void class_1462ea3f0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1462ea3f0_vtbl *)((void *)&g_1462ea3f0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
