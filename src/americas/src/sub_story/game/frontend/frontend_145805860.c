#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

uint64_t sub_145805860(struct s_1452c44c0_0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint8_t local_1;

    local_1 = 1;
    v1 = (struct s_140264ac0_0 *)sub_1452c44c0(a1);
    if (v1 != NULL) {
        v1 = (struct s_140264ac0_0 *)sub_140264ac0(v1, 0xf12445b3, &local_1, 0x8000);
    }
    return (uint64_t)v1;
}
