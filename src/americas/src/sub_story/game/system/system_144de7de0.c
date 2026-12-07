#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de7de0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"

int32_t sub_144de7de0(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)(a1 & 0xfff) * 56;
    return (*(uint32_u *)(g_149c3e1d4 + v1) & 7) + 1 - (*(uint32_u *)(g_149c3e1d0 + v1) < 0x10000000) - 1;
}
