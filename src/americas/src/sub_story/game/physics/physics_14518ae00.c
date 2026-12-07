#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"

void *sub_14518ae00(void *a1)
{
    sub_14518ae20(a1);
    return a1;
}

void sub_14518ae20(void *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
    *(uint128_t *)(a1 + 16) = 0;
    return;
}
