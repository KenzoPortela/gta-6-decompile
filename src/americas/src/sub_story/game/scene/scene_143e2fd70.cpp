#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e2fd70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465595c0 *sub_143e2fd70(void)
{
    struct class_1465595c0 *v1;

    v1 = (struct class_1465595c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465595c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e2fda0(uint64_t a1, struct class_1465595c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465595c0 *)(a2))->ctor(); return;
}

struct class_1465595c0 *class_1465595c0::ctor()
{
    this->vt = ((struct class_1465595c0_vtbl *)((void *)&g_1465595c0));
    this->f0x8_64 = 0;
    return this;
}

struct class_14659e650 *class_1465595c0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c40168));
}

struct class_1465595c0 *class_1465595c0::vf3()
{
    struct class_1465595c0 *v1;

    v1 = (struct class_1465595c0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465595c0_vtbl *)((void *)&g_1465595c0));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}
