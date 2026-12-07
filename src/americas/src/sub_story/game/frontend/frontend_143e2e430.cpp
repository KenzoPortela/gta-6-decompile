#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e430.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465596a0 *class_1465596a0::vf3()
{
    struct class_1465596a0 *v1;

    v1 = (struct class_1465596a0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465596a0_vtbl *)((void *)&g_1465596a0));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}
