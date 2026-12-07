#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1418f0040.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/physics/physics_1416d5490.h"
#include "americas/src/sub_story/game/weapons/weapons_1418f00b0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_1418f0040(uint32_t a1)
{
    struct s_1418f0040_32 *v1;
    struct s_1416d5490_0 *v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1418f0040_32 *)sub_1450f21c0(a1);
    if (v1 != NULL) {
        v1->f0x11_8 = v1->f0x11_8 & 0xdf;
        sub_1416d5420(v1, 0, 1, 0);
        v2 = (struct s_1416d5490_0 *)sub_144f59270(v1);
        sub_14154c5a0(&local_18);
        sub_1418f00b0(v2, local_18);
        sub_14154c5a0(&local_14);
        v1 = (struct s_1418f0040_32 *)sub_1416d5490(v2, local_14);
    }
    return (uint64_t)v1;
}
