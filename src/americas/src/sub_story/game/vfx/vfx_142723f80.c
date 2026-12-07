#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142723f80.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_141da6340.h"
#include "americas/src/sub_story/game/vfx/vfx_145c35bf0.h"

int8_t sub_142723f80(uint64_t a1, struct s_142723f80_1 *a2)
{
    bool v1;

    v1 = a2->f0x90_32 == 366;
    if (v1) {
        sub_145c35bf0(*(uint64_u *)&g_149aa4188, a2);
    }
    return v1;
}
