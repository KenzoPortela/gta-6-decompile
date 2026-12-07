#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140458340.h"

uint64_t sub_140458340(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab6c848 | *(uint64_u *)&g_14ab6c830 | *(uint64_u *)&g_14ab6c860;
    return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}
