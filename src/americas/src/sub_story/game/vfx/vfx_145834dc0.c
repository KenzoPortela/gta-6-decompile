#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145834dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aefcb0.h"

void *sub_145834dc0(void *a1)
{
    sub_145834de0(a1);
    return a1;
}

void sub_145834de0(void *a1)
{
    void *v1, *v2;

    *(uint128_u *)(a1 + 4) = 0;
    v1 = a1 + 20;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 8;
    v2 = a1 + 21;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xe0;
    sub_141af0350(a1); return;
}
