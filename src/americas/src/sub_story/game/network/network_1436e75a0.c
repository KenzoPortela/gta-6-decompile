#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436e75a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

void sub_1436e75a0(struct s_1436e75a0_0 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 208) = *(v256_u *)(a2 + 16);
    *(v256_u *)((void *)a1 + 192) = v1;
    a1->f0x1_8 = a1->f0x1_8 | 0x80;
    return;
}
