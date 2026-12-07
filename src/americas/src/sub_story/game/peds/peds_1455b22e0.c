#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b22e0.h"

void *sub_1455b22e0(void *a1)
{
    void *v1;

    *(uint128_u *)(a1 + 10) = 0;
    *(uint128_u *)a1 = 0;
    *(uint8_t *)(a1 + 26) = 2;
    v1 = a1 + 27;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    return a1;
}
