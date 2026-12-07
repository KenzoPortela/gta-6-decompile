#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7200.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed7dc0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"

int8_t sub_1456b7200(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14039b100_0 *v1;
    uint64_t v2;
    uint64_t local_28;
    uint64_t local_20;

    *(uint128_t *)a2 = 0;
    sub_140092750(&local_20, sub_140019d80(a1, 0x86117462));
    v1 = (struct s_14039b100_0 *)local_20;
    if ((uint8_t)sub_14039b100(v1) != 0) {
        v2 = sub_143ed8c40(v1, a2, 0.0);
    } else {
        sub_144debac0(&local_28, sub_140019d80(a1, 0x808679ad));
        v2 = sub_145075d60(local_28, a2);
    }
    return v2;
}
