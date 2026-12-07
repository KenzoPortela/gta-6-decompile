#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143b9b9e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_14199ee90.h"
#include "americas/src/sub_story/game/animation/animation_143b9b9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146530a00 *class_146530a00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_146530a00__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x74bc68ed) | (a2 == 0x80713bc2);
}

void *class_146530a00__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x80713bc2;
    return a2;
}

float class_146530a00::vf4(uint64_t a2)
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
        v2 = as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v3));
    }
    return as_f32(v2);
}

uint64_t sub_143b9ba90(struct s_143b9ba90_0 *a1)
{
    struct class_1465314b0 *v1, *v4;
    struct class_1465314b0 *v2;
    bool v3;

    v1 = (struct class_1465314b0 *)a1->f0x8_64;
    v2 = (struct class_1465314b0 *)a1->f0x10_64;
    v3 = v1 == NULL;
    if (__builtin_expect(!!(!v3 && v2 != NULL), 1)) {
        return (uint64_t)v1;
    }
    if (!v3) {
        v1->vt->vf0(v1, 1);
        v2 = (struct class_1465314b0 *)a1->f0x10_64;
    }
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v4 = (struct class_1465314b0 *)sub_144f97130(8);
    if (v4 != NULL) {
        v4->vt = ((struct class_1465314b0_vtbl *)((void *)&g_1465314b0));
    }
    a1->f0x8_64 = (uint64_t)v4;
    v1 = (struct class_1465314b0 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465314b0_vtbl *)((void *)&g_1465314b0));
    }
    a1->f0x10_64 = (uint64_t)v1;
    return (uint64_t)v1;
}

int8_t class_1465314b0__vf1(uint64_t a1, uint32_t a2)
{
    return a2 == 0x74bc68ed;
}

struct class_14659e650 *class_1465314b0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1d8d8));
}

void class_146530a00::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146530a00_vtbl *)((void *)&g_146530a00));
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
