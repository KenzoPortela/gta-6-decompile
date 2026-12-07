#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de7da0.h"
#include "americas/src/sub_story/game/task/ai_143bdd340.h"
#include "americas/src/sub_story/game/system/system_144de7de0.h"

int32_t sub_144de7da0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144de7de0(*(uint32_u *)(*(uint64_u *)(g_1498d4b40 + ((uint64_t)((a1 >> 15) & 0xff) << 3)) + ((uint64_t)(a1 & 0x7fff) << 3)));
    return (uint8_t)v1 > 2 ? 3 : (uint32_t)v1;
}
