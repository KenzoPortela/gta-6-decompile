#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946310.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_144946210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146698340 *class_1466a23d0::vf1()
{
    struct class_146698340 *v1;

    v1 = (struct class_146698340 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_146698340 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1466a23d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db6a70));
}

struct class_146698340 *class_146698340::ctor(struct class_1466a23d0 *a2)
{
    this->vt = ((struct class_146698340_vtbl *)((void *)&g_146698340));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = 0;
    return this;
}
