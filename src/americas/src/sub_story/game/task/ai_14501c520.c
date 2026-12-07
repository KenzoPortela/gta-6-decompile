#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501c520.h"

int8_t sub_14501c520(void *a1, int16_t a2, uint32_t a3)
{
    return (*(uint32_u *)(a1 + (uint64_t)(uint32_t)a2 * 40) >> (a3 & 0x1f)) & 1;
}
