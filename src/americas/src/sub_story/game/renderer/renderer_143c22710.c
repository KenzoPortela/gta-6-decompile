#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c22710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/camera/camera_144a503f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30a10.h"

void sub_143c22710(void *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    struct s_140e28390_0 *v1;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_u *)a1;
    v1 = (struct s_140e28390_0 *)sub_145c30a10(&local_48, 1, 1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144a503f0(v1, a2, a3) != 0) goto L_b2;
    }
    local_58 = *(uint128_u *)a1;
    v1 = (struct s_140e28390_0 *)sub_145c30a10(&local_58, 1, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144a503f0(v1, a2, a3) == 0) {
        return;
    }
L_b2:
    if (as_f32((uint32_t)a4) >= 0.0f) {
        sub_140e28390(v1, a4, 0);
    }
    sub_1413f1060(v1, 0, 0, 0); return;
}
