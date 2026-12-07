#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdd2c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"

int32_t sub_143bdd2c0(uint32_t a1, uint32_t a2)
{
    return (uint32_t)*(uint16_u *)(g_149c3e1d0 + (uint64_t)(a1 & 0xfff) * 56 + ((uint64_t)a2 << 1) + 32) << 12;
}
