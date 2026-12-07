#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14334bd30(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14856f1c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14856f1c0 = 0;
    *(uint32_u *)&g_14856f1c8 = 0;
    return;
}
