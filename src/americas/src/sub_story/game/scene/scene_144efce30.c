#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"

int8_t sub_144efce30(uint32_t a1)
{
    if ((a1 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 48) << 1)) != 0xffff) {
        return *(uint64_u *)(*(uint64_u *)&g_14abbe000 + 768) != 0;
    }
    return 0;
}
