#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc4b0.h"

void sub_140cdc4b0(uint64_t a1, struct s_140cdc4c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140cdc4c0(a2); return;
}

struct s_140cdc4c0_0 *sub_140cdc4c0(struct s_140cdc4c0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_64 = 0x100000001;
    return a1;
}
