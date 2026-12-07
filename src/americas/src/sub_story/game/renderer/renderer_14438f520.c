#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f520.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f5e0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"

void sub_14438f520(struct s_144da64b0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_14039b100_0 *v1;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];

    sub_144debac0(&local_58, sub_140019d80(a1, 0xf5c0d781));
    sub_140092750(&local_50, sub_140019d80(a1, 0x46223ee6));
    v1 = (struct s_14039b100_0 *)local_50;
    if ((uint8_t)sub_14039b100(v1) != 0) {
        *(v256_u *)local_48 = *(v256_u *)a3;
        if ((uint8_t)sub_14438f5e0(v1, &local_68, a4, local_48) != 0) {
            *(uint128_t *)a2 = local_68;
            return;
        }
    }
    if ((uint8_t)sub_145075d60(local_58, &local_68) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    *(uint128_t *)a2 = local_68;
    return;
}
