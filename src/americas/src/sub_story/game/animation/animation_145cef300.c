#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cef300.h"
#include "americas/src/sub_story/game/physics/physics_142112d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463362e0 *sub_145cef300(void)
{
    struct class_1463362e0 *v1;

    v1 = (struct class_1463362e0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_1463362e0;
    }
    return v1;
}
