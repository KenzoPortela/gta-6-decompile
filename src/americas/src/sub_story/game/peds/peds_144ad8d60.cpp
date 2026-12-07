#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad8d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405debc0.h"
#include "americas/src/sub_story/game/physics/physics_1409862a0.h"

struct class_1466d1530 *class_1466d1530::ctor()
{
    this->vt = ((struct class_1466d1530_vtbl *)((void *)&g_1466d1530));
    this->f0x22_16 = 0;
    sub_1405debc0(((char *)((void *)this)) + 48);
    return this;
}
