#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6e620.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"

uint64_t sub_145e6e620(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint32_t local_24;

    sub_141b5cb70(a1, &local_30, 0x1268a032, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48310 = local_30;
    sub_141b5cb70(a1, &local_30, 0xbdd98853, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48318 = local_30;
    sub_141b5cb70(a1, &local_30, 0xfc0ebc17, 0, 0, 0xbf800000);
    v1 = local_30;
    local_24 = 0;
    *(uint64_u *)&g_149e48320 = v1;
    sub_141b5ccc0(a1, &local_30, 0x1720bbc9, 0, &local_24);
    v2 = local_30;
    *(uint64_u *)&g_149e48328 = v2;
    return v2;
}
