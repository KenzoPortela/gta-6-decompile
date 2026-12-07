#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8940.h"

void *sub_145ed8940(void *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616edc0;
    *(uint32_u *)a1 = 0x1010000;
    *(v256_u *)(a1 + 4) = v1;
    *(v256_u *)(a1 + 36) = v256(0x41c8000041700000, 0x4170000040e00000, 0x41c8000041700000, 0x4170000040e00000);
    return a1;
}
