#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c04080.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"

struct s_145c04080_0 *sub_145c04080(struct s_145c04080_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x57_8 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    return a1;
}
