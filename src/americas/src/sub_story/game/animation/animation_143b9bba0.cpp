#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143b9bba0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_143b9bb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465309c0 *class_1465309c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_1465309c0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x74bc68ed) | (a2 == 0x20edca0c);
}

void *class_1465309c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x20edca0c;
    return a2;
}

float class_1465309c0::vf4(uint64_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint128_t v3, v5;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (this->f0x10_64 == 0) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 4)(v1);
        v4 = (void *)this->f0x10_64;
        v5 = VCALL(v4, 4)(v4, a2);
        v2 = as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v3));
    }
    return as_f32(v2);
}

struct class_14659e650 *class_1465309c0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1db68));
}

void class_1465309c0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465309c0_vtbl *)((void *)&g_1465309c0));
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
