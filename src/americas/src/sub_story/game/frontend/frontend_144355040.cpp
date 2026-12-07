#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144355040.h"
#include "americas/src/sub_story/game/frontend/frontend_141b47fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144354fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465eadd0 *class_1465eadd0::vf4()
{
    struct class_1465eadd0 *v1;

    v1 = (struct class_1465eadd0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_1465eadd0_vtbl *)((void *)&g_1465eadd0));
    }
    return v1;
}
