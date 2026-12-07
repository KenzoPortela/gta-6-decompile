#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143170a80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_143170240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463d0e50 *sub_143170a80(void)
{
    struct class_1463d0e50 *v1;

    v1 = (struct class_1463d0e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463d0e50 *)(v1))->ctor();
    }
    return v1;
}

void sub_143170ab0(uint64_t a1, struct class_1463d0e50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0e50 *)(a2))->ctor(); return;
}

struct class_1463d0e50 *class_1463d0e50::ctor()
{
    ((struct class_1463d0d50 *)((struct class_1463d0d50 *)this))->ctor_2();
    this->vt = ((struct class_1463d0e50_vtbl *)((void *)&g_1463d0e50));
    this->f0x28_32 = 0;
    return this;
}

struct class_1463d0e50 *class_1463d0e50::vf6()
{
    struct class_1463d0e50 *v1;

    v1 = (struct class_1463d0e50 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463d0e50 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14659e650 *class_1463d0e50__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abfab0));
}

struct class_1463d0e50 *class_1463d0e50::ctor_2(struct class_1463d0e50 *a2)
{
    ((struct class_1463d0d50 *)((struct class_1463d0d50 *)this))->ctor(((struct s_143170440_1 *)(a2)));
    this->vt = ((struct class_1463d0e50_vtbl *)((void *)&g_1463d0e50));
    this->f0x28_32 = a2->f0x28_32;
    return this;
}
