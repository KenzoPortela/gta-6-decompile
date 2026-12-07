#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011c570.h"

void *sub_14011c570(void *a1, void *a2)
{
    v256_t v1;

    if (*(uint8_t *)a1 == 0) {
        *(uint8_t *)a1 = 1;
    }
    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 20) = *(v256_u *)(a2 + 16);
    *(v256_u *)(a1 + 4) = v1;
    return a1;
}
