#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab5c0.h"

void *sub_140dab5c0(uint32_t a1)
{
    return (void *)((uint8_t)sub_140dab600(a1) == 0 ? (uint64_t)(a1 & 0x1f) * 5200 + 0x14a9fd490 : (uint64_t)&g_14a9fc040);
}

int8_t sub_140dab600(uint32_t a1)
{
    return (a1 == 0x2fe5af54) | (a1 == 0x257e5bac);
}
