#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145893e70.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba2350.h"
#include "americas/src/sub_story/game/renderer/renderer_141cecbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd1e0.h"

void sub_145893e70(uint32_t a1)
{
    struct s_141ba2350_0 *v1;

    if (a1 != 32) {
        return;
    }
    v1 = (struct s_141ba2350_0 *)sub_144f97130(24);
    sub_1457dd1e0(v1);
    *(ptr_u *)&g_148effc20 = v1;
    sub_141ba2350(v1); return;
}
