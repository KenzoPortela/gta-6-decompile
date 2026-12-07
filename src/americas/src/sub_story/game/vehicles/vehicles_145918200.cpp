#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918200.h"
#include "americas/src/sub_story/game/system/system_1443c6ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146195020__vf1(void)
{
    return sub_145918210();
}

uint64_t sub_145918210(void)
{
    struct class_1465f6d90 *v1;
    struct class_1465f6d90 *v2;

    v1 = (struct class_1465f6d90 *)sub_144f97130(8);
    if (v1 == NULL) {
        v2 = (struct class_1465f6d90 *)v1;
    } else {
        v2 = (struct class_1465f6d90 *)((struct class_1465f6d90 *)(v1))->ctor();
    }
    *(ptr_u *)&g_149c4e1e0 = v1;
    return (uint64_t)v2;
}

struct class_1465f6d90 *class_1465f6d90::ctor()
{
    this->vt = ((struct class_1465f6d90_vtbl *)((void *)&g_1465f6d90));
    return this;
}
