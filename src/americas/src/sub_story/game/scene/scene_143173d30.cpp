#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143173d30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d09c0 *sub_143173d30(void)
{
    struct class_1463d09c0 *v1;

    v1 = (struct class_1463d09c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463d09c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143173d60(uint64_t a1, struct class_1463d09c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d09c0 *)(a2))->ctor(); return;
}

struct class_1463d09c0 *class_1463d09c0::ctor()
{
    this->vt = ((struct class_1463d09c0_vtbl *)((void *)&g_1463d09c0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_1463d09c0 *class_1463d09c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_1463d09c0::vf3(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    v1 = a5;
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        if (this->f0x10_64 != 0) {
            v3 = VCALL(v2, 3)(v2, a2, a3, a4, v1);
            v4 = (void *)this->f0x10_64;
            v5 = VCALL(v4, 3)(v4, a2, a3, a4, v1);
            return (uint8_t)v5 & (uint8_t)v3;
        }
    }
    return 0;
}

struct class_14659e650 *class_1463d09c0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abe180));
}

void class_1463d09c0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463d09c0_vtbl *)((void *)&g_1463d09c0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x8_64 = 0;
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x10_64 = 0;
    }
    return;
}
