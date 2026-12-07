#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1432eaac0.h"

void *sub_1432eaac0(void *a1)
{
    return (void *)(sub_1432eaae0(a1) + 16);
}

uint64_t sub_1432eaae0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xb2d29eb0)   != 0 ? (uint64_t)a1 : 0;
}

void *sub_1432eab10(void *a1)
{
    return (void *)(sub_1432eaae0(a1) + 32);
}
