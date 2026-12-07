#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8230.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/network/network_141b628e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"

void sub_1444f8230(uint64_t a1, uint128_t a2, uint128_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141b628e0_0 *v2;
    uint128_t local_38;

    v1 = a5;
    sub_144ec8b40();
    v2 = (struct s_141b628e0_0 *)sub_1451cc7d0();
    local_38 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, -1, -1), a2, 0, 1, -1, 4);
    sub_141b628e0(v2, a1, v1, &local_38, (float)a4);
    return;
}
