#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"

void *sub_1401035a0(void *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1 + ((uint64_t)a2 << 3));
    return (void *)(v1 != 0 ? v1 + 32 : (uint64_t)&g_14abb6900);
}
