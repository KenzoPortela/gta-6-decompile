#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7f3e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393600 *sub_142e7f3e0(void)
{
    struct class_146393600 *v1;

    v1 = (struct class_146393600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146393600 *)(v1))->ctor();
    }
    return v1;
}

void sub_142e7f410(uint64_t a1, struct class_146393600 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146393600 *)(a2))->ctor(); return;
}

struct class_146393600 *class_146393600::ctor()
{
    this->vt = ((struct class_146393600_vtbl *)((void *)&g_146393600));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    return this;
}

struct class_146393600 *class_146393600::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_146393600__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd0d4c33a) | (a2 == 0x22fbfd9);
}

void *class_146393600__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x22fbfd9;
    return a2;
}

float class_146393600::vf4()
{
    void *v1, *v3, *v5, *v7;
    uint128_t v2, v4, v6, v8;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
    }
    v3 = (void *)this->f0x10_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 4)(v3);
    }
    v5 = (void *)this->f0x18_64;
    if (v5 == NULL) {
        v6 = 0x3f800000;
    } else {
        v6 = VCALL(v5, 4)(v5);
    }
    v7 = (void *)this->f0x20_64;
    if (v7 == NULL) {
        v8 = 0x3f800000;
    } else {
        v8 = VCALL(v7, 4)(v7);
    }
    return sub_140a48a40(v2, v4, v6, v8);
}

struct class_14659e650 *class_146393600__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a50868));
}

void class_146393600::dtor()
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_146393600_vtbl *)((void *)&g_146393600));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 0)(v4, 1); return;
}
