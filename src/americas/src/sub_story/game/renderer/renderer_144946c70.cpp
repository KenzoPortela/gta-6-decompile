#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946c70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_144946bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146698280 *class_1466a2310::vf1()
{
    struct class_146698280 *v1;

    v1 = (struct class_146698280 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_146698280 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1466a2310__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db66c0));
}

struct class_146698280 *class_146698280::ctor(struct class_1466a2310 *a2)
{
    this->vt = ((struct class_146698280_vtbl *)((void *)&g_146698280));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = a2->f0x30_32;
    return this;
}
