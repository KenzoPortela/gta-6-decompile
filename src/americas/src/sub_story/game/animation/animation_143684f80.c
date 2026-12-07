#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143684f80.h"

void sub_143684f80(struct s_143684f80_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x95c_32;
    a1->f0x95c_32 = v1 + 1;
    v2 = (void *)a1 + ((uint64_t)v1 << 3);
    *(uint32_u *)(v2 + 2400) = a2;
    *(uint32_u *)(v2 + 2404) = a3;
    return;
}
