#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300a2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3d970.h"
#include "americas/src/sub_story/game/renderer/renderer_14300a400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300a2b0(void)
{
    uint64_t v1;

    sub_141e3d970();
    v1 = *(uint64_u *)&g_147f027d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f027c8 = 0;
    *(uint64_u *)&g_147f027d0 = 0;
    sub_14300a400(&g_147f02790); return;
}
