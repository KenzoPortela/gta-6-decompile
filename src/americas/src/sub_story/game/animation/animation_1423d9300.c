#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d9300.h"

void sub_1423d9300(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    int32_t v1;

    v1 = a4 & 0x3fffff;
    *(uint64_u *)a3 = *(uint64_u *)(a1 + (v1 != 4194303 ? v1 : -1) * a2);
    return;
}
