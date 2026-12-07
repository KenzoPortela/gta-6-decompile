#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1c90.h"

void *sub_1458d1c90(void *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146184e80;
    *(uint8_t *)a1 = 1;
    *(v256_u *)(a1 + 4) = v1;
    *(uint64_u *)(a1 + 36) = 0x412000003f800000;
    *(uint64_u *)(a1 + 44) = 0x41200000;
    return a1;
}
