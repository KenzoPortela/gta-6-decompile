#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1406b9e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fa420 *sub_1406b9e50(void)
{
    struct class_1463fa420 *v1;

    v1 = (struct class_1463fa420 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1466d1120 *)((struct class_1466d1120 *)v1))->ctor();
        v1->vt = ((struct class_1463fa420_vtbl *)((void *)&g_1463fa420));
    }
    return v1;
}

struct class_1466d1120 *class_1466d1120::ctor()
{
    this->vt = ((struct class_1466d1120_vtbl *)((void *)&g_1466d1120));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_8 = 255;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x30_8 = 1;
    return this;
}
