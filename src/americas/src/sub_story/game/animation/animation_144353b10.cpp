#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144353b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e8960 *class_1465e8960::vf4()
{
    struct class_1465e8960 *v1;

    v1 = (struct class_1465e8960 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465e8960_vtbl *)((void *)&g_1465e8960));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}
