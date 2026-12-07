#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d92d0.h"

uint64_t sub_1423d92d0(void *a1, uint64_t a2, uint32_t a3)
{
    int32_t v1;
    void *v2;

    v1 = a3 & 0x3fffff;
    v2 = *(ptr_u *)(a1 + (v1 != 4194303 ? v1 : -1) * a2 + 8);
    return VCALL(v2, 12)(v2, a2, (uint32_t)v1);
}
