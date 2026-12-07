#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430114a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b70d0 *sub_1430114a0(void)
{
    struct class_1463b70d0 *v1;

    v1 = (struct class_1463b70d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463b70d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1430114d0(uint64_t a1, struct class_1463b70d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b70d0 *)(a2))->ctor(); return;
}

struct class_1463b70d0 *class_1463b70d0::ctor()
{
    this->vt = ((struct class_1463b70d0_vtbl *)((void *)&g_1463b70d0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

struct class_1463b70d0 *class_1463b70d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_1463b70d0::vf1()
{
    uint64_t rax;
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        rax = VCALL(v1, 1)(v1);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    v2 = (void *)this->f0x10_64;
    if (v2 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v2, 1)(v2);
}

struct class_14659e650 *class_1463b70d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a934a8));
}

void class_1463b70d0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463b70d0_vtbl *)((void *)&g_1463b70d0));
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
