#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_144a503f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30a10.h"

int32_t sub_143c2c2e0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_144a503f0_0 *v1;
    struct s_144a503f0_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((a4 & 1) == 0) {
        return 0;
    }
    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144a503f0_0 *)sub_145c30a10(&local_28, 0, 1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144a503f0(v1, a2, a3) != 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    local_38 = *(uint128_u *)a1;
    v2 = (struct s_144a503f0_0 *)sub_145c30a10(&local_38, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144a503f0(v2, a2, a3) != 0) {
        a1 = NULL;
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
