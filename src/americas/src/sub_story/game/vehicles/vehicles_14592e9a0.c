#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14592e9a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"

void sub_14592e9a0(void)
{
    sub_14592e9b0(1.0f); return;
}

void sub_14592e9b0(float a1)
{
    struct s_14592e9b0_32 *v1;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 != NULL) {
        v1->f0x138_32 = as_u32(a1);
    }
    return;
}
