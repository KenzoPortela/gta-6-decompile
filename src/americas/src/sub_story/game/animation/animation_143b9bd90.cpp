#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143b9bd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_143b9b9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

struct class_146530940 *sub_143b9bd90(void)
{
    struct class_146530940 *v1;

    v1 = (struct class_146530940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146530940_vtbl *)((void *)&g_146530940));
    }
    return v1;
}

void sub_143b9bdc0(uint64_t a1, struct class_146530940 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146530940_vtbl *)((void *)&g_146530940));
    }
    return;
}

struct class_146530940 *class_146530940::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t class_146530940__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x74bc68ed) | (a2 == 0x8add5c6a);
}

void *class_146530940__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8add5c6a;
    return a2;
}

float class_146530940::vf4(struct s_143b9be30_1 *a2)
{
    struct s_143b9be30_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint128_t v5;

    v1 = (struct s_143b9be30_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = ((uint64_t)(sub_1450dbe50(v1->f0x9c_32)));
            v5 = VCALL(v3, 4)(v3);
            if (!(as_f32((uint32_t)v5) > 0.0f)) {
                v2 = 0;
            } else {
                v2 = as_u32(f32_max_x86(as_f32((uint32_t)v5) * *(float_u *)(((char *)(sub_144df8430(((void *)(v4))))) + 56), 0.0f));
            }
        }
    }
    return as_f32(v2);
}

void sub_143b9beb0(struct s_143b9beb0_0 *a1)
{
    struct class_1465314b0 *v1;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
        v1 = (struct class_1465314b0 *)sub_144f97130(8);
        if (v1 != NULL) {
            v1->vt = ((struct class_1465314b0_vtbl *)((void *)&g_1465314b0));
        }
        a1->f0x8_64 = (uint64_t)v1;
    }
    return;
}

struct class_14659e650 *class_146530940__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1da28));
}

void class_146530940::dtor()
{
    void *v1;

    this->vt = ((struct class_146530940_vtbl *)((void *)&g_146530940));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x8_64 = 0;
    }
    return;
}
