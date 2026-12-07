#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140f47150.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/game/peds/peds_14540e2e0.h"

void sub_140f47150(uint64_t a1, struct s_140f47150_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_1408c5240(a2, 30);
    if ((uint32_t)v1 == 255) {
        return;
    }
    v2 = sub_14540e2e0(a2->f0x8_64, a2->f0x98_64, (uint32_t)v1);
    sub_1401e1f40(a1, (uint8_t)v2); return;
}
