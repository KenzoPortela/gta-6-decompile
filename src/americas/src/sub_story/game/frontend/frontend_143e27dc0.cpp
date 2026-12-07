#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465599c0 *class_1465599c0::vf3()
{
    struct class_1465599c0 *v1;

    v1 = (struct class_1465599c0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465599c0_vtbl *)((void *)&g_1465599c0));
        v1->f0x8_8 = this->f0x8_8;
    }
    return v1;
}
