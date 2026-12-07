#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142f1c430.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463aa6f0 *sub_142f1c430(void)
{
    struct class_1463aa6f0 *v1;

    v1 = (struct class_1463aa6f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa6f0_vtbl *)((void *)&g_1463aa6f0));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142f1c460(uint64_t a1, struct class_1463aa6f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463aa6f0_vtbl *)((void *)&g_1463aa6f0));
        a2->f0x8_32 = 0;
    }
    return;
}

struct class_14639ac20 *class_1463aa6f0::vf1()
{
    struct class_14639ac20 *v1;

    v1 = (struct class_14639ac20 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14639ac20 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463aa6f0 *class_1463aa6f0::vf2()
{
    struct class_1463aa6f0 *v1;

    v1 = (struct class_1463aa6f0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa6f0_vtbl *)((void *)&g_1463aa6f0));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

struct class_14659e650 *class_1463aa6f0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a5fbe8));
}

struct class_14639ac20 *class_14639ac20::ctor(struct class_1463aa6f0 *a2)
{
    this->vt = ((struct class_14639ac20_vtbl *)((void *)&g_14639ac20));
    this->f0x8_32 = a2->f0x8_32;
    return this;
}
