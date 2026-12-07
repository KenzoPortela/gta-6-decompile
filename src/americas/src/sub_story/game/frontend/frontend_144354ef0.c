#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144354ef0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"

int8_t class_1465eae70__vf13(uint64_t a1, struct s_144354ef0_1 *a2)
{
    struct s_144354ef0_32 *v1;
    struct s_144354ef0_33 *v2;
    struct s_144354ef0_34 *v3;

    v1 = (struct s_144354ef0_32 *)a2->f0x0_64;
    v2 = (struct s_144354ef0_33 *)a2->f0x10_64;
    v3 = (struct s_144354ef0_34 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
    return v2->f0x30_32 <= v3->f0x148_32;
}
