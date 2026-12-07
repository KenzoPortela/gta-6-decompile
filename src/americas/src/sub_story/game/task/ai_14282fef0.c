#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14282fef0.h"

int32_t sub_14282fef0(uint64_t a1, uint8_t a2, uint8_t a3)
{
    return *(uint32_u *)(a1 + (a3 == 0 ? (uint64_t)(((uint32_t)a2 & 1) << 4) | 0x64 : 96));
}
