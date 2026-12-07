#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f51a90.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"

int8_t sub_144f51a90(uint32_t a1)
{
    if ((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 12) << 1)) == 0xffff) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbe000 + 192) != 0;
}
