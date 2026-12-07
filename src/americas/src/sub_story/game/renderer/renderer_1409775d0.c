#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409775d0.h"

void *sub_1409775d0(void *a1)
{
    return (void *)(sub_1409775f0(a1) + 16);
}

uint64_t sub_1409775f0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x37e23cbc)   != 0 ? (uint64_t)a1 : 0;
}
