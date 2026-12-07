#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d8280.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"

void sub_1412d8280(struct s_144f13100_0 *a1, struct s_1412d8280_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_14;

    local_14 = 0;
    v1 = sub_144f13100(a1, 189, &local_14);
    v2 = local_14;
    a2->f0x8_64 = v1;
    a2->f0x0_32 = v2 >> 4;
    return;
}
