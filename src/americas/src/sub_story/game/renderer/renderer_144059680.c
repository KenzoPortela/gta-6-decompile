#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144059680.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"

uint32_t sub_144059680(void)
{
    uint64_t v1, v3;
    uint16_t v2;

    v1 = *(uint64_u *)&g_149aabc90;
    v2 = *(uint16_u *)&g_148758708;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_149aabc90 = v3;
    return ((uint32_t)v3 & 0x7fffffff) % v2;
}
