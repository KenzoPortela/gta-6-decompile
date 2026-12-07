#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0f690.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_144862c30.h"
#include "americas/src/sub_story/game/scene/scene_144862c40.h"
#include "americas/src/sub_story/game/script/script_1448634d0.h"

uint64_t sub_144c0f690(uint32_t a1, uint32_t a2)
{
    *(uint64_u *)&g_14aad3d00 = sub_141ade3c0();
    return ((uint64_t (*)(FD_ANYARGS))sub_144862c30)(a1 < 16 ? ((uint64_t)a1 << 7) + (uint64_t)g_14aa52808 : (uint64_t)&g_14aa4d4f0, a2);
}
