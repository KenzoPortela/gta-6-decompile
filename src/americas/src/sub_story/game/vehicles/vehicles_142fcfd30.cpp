#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a42c0.h"
#include "americas/src/sub_story/game/audio/audio_1412a8570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct class_1463b6830 *class_1463b6830::deleting_dtor(uint32_t a2)
{
    ((struct class_1463b4280 *)((struct class_1463b4280 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_1463b6830__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x68a00de3) | (a2 == 0xa992bdb);
}

void *class_1463b6830__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa992bdb;
    return a2;
}

void *sub_142fcfd90(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x68a00de3;
    return a2;
}

void class_1463b6830::vf4(struct s_1400016d0_33 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_140437e10_0 *v2;

    if (a2->f0x30_8 == 3) {
        v1 = sub_144e6ea40(a2->f0x9c_32);
        if (v1 == 0) {
            return;
        }
        v2 = (struct s_140437e10_0 *)sub_144e6e9f0(((void *)(v1)));
        sub_140437e10(v2, this->f0x8_32, 0);
        a3 = (uint32_t)a3;
    }
    ((struct class_1463b4280 *)((struct class_1463b4280 *)this))->vf4(a2, a3); return;
}

void class_1463b4280::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463b4280_vtbl *)((void *)&g_1463b4280));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

int8_t class_1463b4280__vf1(uint64_t a1, uint32_t a2)
{
    return a2 == 0x68a00de3;
}

struct class_14659e650 *class_1463b4280__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a81d70));
}

struct class_1463b4370 *sub_142fcfe70(void)
{
    struct class_1463b4370 *v1;

    v1 = (struct class_1463b4370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463b4370 *)(v1))->ctor();
    }
    return v1;
}

void sub_142fcfea0(uint64_t a1, struct class_1463b4370 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b4370 *)(a2))->ctor(); return;
}

struct class_1463b4370 *class_1463b4370::ctor()
{
    ((struct class_1463b4280 *)((struct class_1463b4280 *)this))->ctor();
    this->vt = ((struct class_1463b4370_vtbl *)((void *)&g_1463b4370));
    this->f0x38_32 = 0;
    return this;
}

struct class_1463b4280 *sub_142fcfee0(struct class_1463b4280 *a1, uint32_t a2)
{
    ((struct class_1463b4280 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}
