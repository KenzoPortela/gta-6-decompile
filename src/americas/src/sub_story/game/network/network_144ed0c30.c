#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ed0c30.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/scene/scene_1400709b0.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_144ed0c30(struct s_144ed0c30_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    struct s_144fd9d80_16 *v5;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a1->f0x98_8;
    a1->f0x98_8 = v1 + 1;
    if (v1 == 0) {
        v2 = a1->f0x28_64;
        sub_1400709b0(v2, a1->f0x88_64 - v2);
        v3 = a1->f0x30_64;
        sub_1400709b0(v3, a1->f0x78_64 - v3);
        local_18 = 64;
        sub_140070a30(&local_20, &local_18, 56, 0);
        v4 = a1->f0x38_64;
        v5 = (struct s_144fd9d80_16 *)sub_1400709f0(v4, a1->f0x58_64 - v4, local_20);
    } else {
        v5 = (struct s_144fd9d80_16 *)(uint64_t)v1;
    }
    return (uint64_t)v5;
}
