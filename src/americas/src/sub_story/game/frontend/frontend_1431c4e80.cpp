#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c4e80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

struct class_1463d5500 *sub_1431c4e80(void)
{
    struct class_1463d5500 *v1;

    v1 = (struct class_1463d5500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463d5500 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431c4eb0(uint64_t a1, struct class_1463d5500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5500 *)(a2))->ctor(); return;
}

struct class_1463d5500 *class_1463d5500::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->vt = ((struct class_1463d5500_vtbl *)((void *)&g_1463d5500));
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    return this;
}

struct class_1463d5500 *class_1463d5500::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_1463d5500__vf2(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x9da14419) | (a2 == 0x5ee2a914);
}

void *class_1463d5500__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5ee2a914;
    return a2;
}

struct class_14659e650 *class_1463d5500__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac9f40));
}

void class_1463d5500::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1463d5500_vtbl *)((void *)&g_1463d5500));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x30_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}
