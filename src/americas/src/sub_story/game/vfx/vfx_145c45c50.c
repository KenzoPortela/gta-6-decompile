#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c45c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3d970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c45c50(void)
{
    uint64_t v1;

    sub_141e3d970();
    v1 = *(uint64_u *)&g_147f027d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147f027d0 = 0;
    *(uint32_u *)&g_147f027c8 = 0;
    return;
}
