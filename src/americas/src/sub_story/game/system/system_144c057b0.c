#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c057b0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/control/control_141976f80.h"

int32_t sub_144c057b0(void *a1)
{
    struct s_144c057b0_32 *v1;
    struct s_1414e4fc0_0 *v2;
    uint64_t v3;
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14ab5cdf8;
    v2 = (struct s_1414e4fc0_0 *)sub_140643e00(v1->f0xfa0_32, v1->f0xfa8_64);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_141976f80(local_58, a1 + 8);
        v3 = sub_1414e4fc0(v2, local_58);
    }
    return v3;
}
