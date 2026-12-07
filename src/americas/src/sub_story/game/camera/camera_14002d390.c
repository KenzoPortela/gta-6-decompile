#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14002d390.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"

int32_t sub_14002d390(struct s_14002d390_0 *a1, struct s_144e28fc0_0 *a2)
{
    uint32_t v1;
    uint32_t local_c;

    if ((uint8_t)sub_144e29610(a2, a1->f0x4_32, &local_c) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x8_32 == local_c;
    }
    return v1;
}
