#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a07ca0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"

void sub_141a07ca0(void *a1, void *a2)
{
    if (a1 != NULL) {
        sub_141a07cb0(a1, a2); return;
    }
    return;
}

void *sub_141a07cb0(void *a1, void *a2)
{
    sub_140038160(*(uint64_u *)a2, a1);
    sub_144da62a0(*(uint64_u *)a2, a1 + 16);
    *(uint64_u *)(a1 + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 40) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 48) = 0xff7fffffff7fffff;
    *(uint64_u *)(a1 + 56) = 0xff7fffffff7fffff;
    return a1;
}
