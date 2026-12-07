#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040cd10.h"

int8_t sub_14040cd10(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_14040cd30(a1) == 0;
    return v1;
}

int32_t sub_14040cd30(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 * 2496;
    return *(uint8_t *)(g_14928efc5 + v1) == 0 ? (uint32_t)*(uint8_t *)(g_14928efc4 + v1) ^ 1 : 2;
}
