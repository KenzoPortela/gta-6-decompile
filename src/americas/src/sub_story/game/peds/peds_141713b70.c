#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141713b70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"

void sub_141713b70(uint64_t a1, struct s_141713b80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141713b80(a2); return;
}

struct s_141713b80_0 *sub_141713b80(struct s_141713b80_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 81) = v256(0, 0, 0, 0);
    return a1;
}
