#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238e4c0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

int8_t class_1461cc040__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_14[12];

    if (a2 == 0) {
        v1 = 0;
    } else {
        sub_1401807d0(local_14, 0x88b7a27f, 0, a2);
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_14332fad0)(local_14, 0x88b7a27f, 0);
        v1 = (uint8_t)v2 != 0;
    }
    return v1;
}
