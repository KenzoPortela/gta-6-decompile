#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bf1870.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void *sub_141bf1870(struct s_144d9e2f0_0 *a1)
{
    struct s_140088f00_0 *v1;
    void *v2;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x9a3cec17));
    v1 = (struct s_140088f00_0 *)local_10;
    if ((uint8_t)sub_140088f00(v1) == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(sub_140088ee0(v1) + 16);
    }
    return v2;
}
