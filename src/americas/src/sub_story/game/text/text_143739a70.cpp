#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143739a70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ec960 *sub_143739a70(void)
{
    struct class_1464ec960 *v1;

    v1 = (struct class_1464ec960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ec960 *)(v1))->ctor();
    }
    return v1;
}

void sub_143739aa0(uint64_t a1, struct class_1464ec960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ec960 *)(a2))->ctor(); return;
}

struct class_1464ec960 *class_1464ec960::ctor()
{
    this->vt = ((struct class_1464ec960_vtbl *)((void *)&g_1464ec960));
    this->f0x10_64 = 0;
    return this;
}

struct class_1464ec960 *class_1464ec960::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_1464ec960::vf1(void *a2)
{
    struct s_143739b00_32 *v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (struct s_143739b00_32 *)VCALL(a2, 2)(a2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_143739b00_32 *)VCALL(a2, 2)(a2);
        if (v1->f0x2ab0_64 != 0) {
            v2 = *(ptr_u *)(VCALL(a2, 2)(a2)   + 0x2ab0);
            v3 = this->f0x10_64;
            v4 = this->f0x8_32;
            v5 = VCALL(a2, 2)(a2);
            return VCALL(v2, 11)(v2, v5, v4, v3);
        }
    }
    return (uint64_t)v1;
}

struct class_14659e650 *class_1464ec960__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b85050));
}

void class_1464ec960::dtor()
{
    void *v1;

    this->vt = ((struct class_1464ec960_vtbl *)((void *)&g_1464ec960));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
