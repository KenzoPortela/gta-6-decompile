#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cae840.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145cae840(void)
{
    struct class_14667b950 *v1;

    v1 = (struct class_14667b950 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_14667b950 *)(v1))->ctor(0.01f);
    }
    *(ptr_u *)&g_14763c140 = v1;
    return;
}
