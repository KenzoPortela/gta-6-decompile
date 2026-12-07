#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141feddf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87940.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int8_t sub_141feddf0(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    struct s_14004d4a0_0 *v1;
    uint8_t v2;
    uint8_t local_11;

    local_11 = 0;
    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140b87940(v1, a2, &local_11);
        v2 = local_11;
    }
    return v2 & 1;
}
