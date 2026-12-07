#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1427240c0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32fe0.h"

int8_t sub_1427240c0(uint64_t a1, struct s_1427240c0_1 *a2)
{
    bool v1;

    v1 = a2->f0x90_32 == 262;
    if (v1) {
        sub_145c32fe0(*(uint64_u *)&g_14ab7f988, a2);
    }
    return v1;
}
