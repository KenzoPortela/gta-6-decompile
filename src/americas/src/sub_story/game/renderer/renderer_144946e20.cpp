#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946e20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_144946d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146698260 *class_1466a22d0::vf1()
{
    struct class_146698260 *v1;

    v1 = (struct class_146698260 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146698260 *)(v1))->ctor(this->f0x30_8);
    }
    return v1;
}

struct class_14659e650 *class_1466a22d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db6610));
}

struct class_146698260 *class_146698260::ctor(uint8_t a2)
{
    this->vt = ((struct class_146698260_vtbl *)((void *)&g_146698260));
    this->f0x8_8 = a2;
    return this;
}
