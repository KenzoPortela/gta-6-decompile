#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144949c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466981c0 *class_1466a1ff0__vf2(void)
{
    struct class_1466981c0 *v1;

    v1 = (struct class_1466981c0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1466981c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14659e650 *class_1466a1ff0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db5b40));
}

struct class_1466981c0 *class_1466981c0::ctor()
{
    this->vt = ((struct class_1466981c0_vtbl *)((void *)&g_1466981c0));
    this->f0x8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
