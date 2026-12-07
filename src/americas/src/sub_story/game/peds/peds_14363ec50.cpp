#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363ec50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1431a73b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647e850 *sub_14363ec50(void)
{
    struct class_14647e850 *v1;

    v1 = (struct class_14647e850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647e850 *)(v1))->ctor();
    }
    return v1;
}

void sub_14363ec80(uint64_t a1, struct class_14647e850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e850 *)(a2))->ctor(); return;
}

struct class_14647e850 *class_14647e850::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647e850_vtbl *)((void *)&g_14647e850));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

struct class_14647e850 *class_14647e850::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_14647e850::vf2(uint64_t a2, struct s_1403b6c00_1 *a3)
{
    void *v1;

    if (a3->f0x0_32 != 0xb82e430b) {
        return;
    }
    if ((uint8_t)sub_1431a73b0(((struct s_1400525e0_35 *)(a3->f0x8_64))) == 0) {
        v1 = (void *)this->f0x10_64;
    } else {
        v1 = (void *)this->f0x18_64;
    }
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, a2, a3); return;
    }
    return;
}

uint64_t class_14647e850::vf4()
{
    uint64_t rax;
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        rax = VCALL(v1, 4)(v1);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v2, 4)(v2);
}

void class_14647e850::vf5()
{
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 5)(v2); return;
}

struct class_14659e650 *class_14647e850__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b6fc10));
}

void class_14647e850::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14647e850_vtbl *)((void *)&g_14647e850));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
