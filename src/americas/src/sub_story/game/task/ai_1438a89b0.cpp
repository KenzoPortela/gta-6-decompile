#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a89b0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

uint64_t class_146519000::vf50()
{
    uint32_t v1, v2;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    v2 = (uint32_t)0x20000e6 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 26));
}
