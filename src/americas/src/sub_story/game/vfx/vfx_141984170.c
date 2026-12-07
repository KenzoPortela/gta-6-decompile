#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141984170.h"

void *sub_141984170(void *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616af20;
    *(v256_u *)a1 = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
    *(v256_u *)(a1 + 32) = v1;
    return a1;
}
