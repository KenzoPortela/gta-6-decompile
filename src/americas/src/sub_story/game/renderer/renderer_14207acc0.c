#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207acc0.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int8_t sub_14207acc0(void)
{
    uint64_t v1;

    v1 = sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a);
    return (uint8_t)v1 & (*(uint64_u *)&g_149276d30 != 0);
}
