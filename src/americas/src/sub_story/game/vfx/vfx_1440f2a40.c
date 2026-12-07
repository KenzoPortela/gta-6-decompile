#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1440f2a40.h"

void *sub_1440f2a40(void *a1)
{
    uint8_t v1, v2;

    v1 = ror8(*(uint8_t *)(a1 + 1), 1);
    v2 = v1 & 3;
    *(uint8_t *)a1 = (shl8(255, v2 ^ 7) | lshr8(127, v2)) ^ v1;
    return a1;
}
