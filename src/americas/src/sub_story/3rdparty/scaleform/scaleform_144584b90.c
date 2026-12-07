#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144584b90.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/scene/scene_141555b60.h"

uint64_t sub_144584b90(struct s_144584b90_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if (a2 != NULL) {
        *(uint32_u *)a2 = 1;
    }
    v1 = a1->f0x38_64;
    v2 = VCALL(a1, 4)(a1);
    return sub_141555b60((uint32_t)v2, (uint32_t)v1, v1 >> 32);
}
