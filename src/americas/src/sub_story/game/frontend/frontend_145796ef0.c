#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145796ef0.h"

uint64_t sub_145796ef0(void *a1, uint32_t a2)
{
    return sub_145796f00(a1, a2);
}

void *sub_145796f00(uint64_t a1, uint32_t a2)
{
    return (void *)(a2 < 32 ? a1 + ((uint64_t)a2 << 6) + 1152 : 0);
}
