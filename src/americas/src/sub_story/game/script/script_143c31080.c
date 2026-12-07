#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c31080.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_144a503f0.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30a10.h"

void sub_143c31080(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_144a503f0_0 *v1;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_144a503f0_0 *)sub_145c30a10(&local_38, 0, 1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144a503f0(v1, a2, a3) != 0) {
            sub_1452cb6a0(v1); return;
        }
    }
    local_48 = *(uint128_u *)a1;
    v1 = (struct s_144a503f0_0 *)sub_145c30a10(&local_48, 0, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_144a503f0(v1, a2, a3) != 0) {
            sub_1452cb6a0(v1); return;
        }
    }
    return;
}
