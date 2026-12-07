#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946b30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_144946a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466982e0 *class_1466a2330::vf1()
{
    struct class_1466982e0 *v1;

    v1 = (struct class_1466982e0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1466982e0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1466a2330__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db6780));
}

struct class_1466982e0 *class_1466982e0::ctor(struct class_1466a2330 *a2)
{
    this->vt = ((struct class_1466982e0_vtbl *)((void *)&g_1466982e0));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    return this;
}
