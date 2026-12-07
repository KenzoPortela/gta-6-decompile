#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142f1c290.h"
#include "americas/src/sub_story/game/animation/animation_142f1c270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463aa710 *class_1463aa710::vf2()
{
    struct class_1463aa710 *v1;

    v1 = (struct class_1463aa710 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463aa710_vtbl *)((void *)&g_1463aa710));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}
