#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142d23840.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/physics/physics_142d237b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636e620 *class_1463760d0::vf1()
{
    struct class_14636e620 *v1;

    v1 = (struct class_14636e620 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636e620 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_1463760d0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xf6e33e2f && a2 != 0xa663e33) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_1463760d0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa663e33;
    return a2;
}

struct class_14659e650 *class_1463760d0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a14868));
}

struct class_14636e620 *class_14636e620::ctor(struct class_1463760d0 *a2)
{
    ((struct class_14636d8a0 *)((struct class_14636d8a0 *)this))->ctor(a2);
    this->vt = ((struct class_14636e620_vtbl *)((void *)&g_14636e620));
    this->f0x10_32 = 0;
    return this;
}
