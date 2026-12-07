#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1b3a0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

struct s_141c1b3a0_0 *sub_141c1b3a0(struct s_141c1b3a0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_32 = a2;
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    return a1;
}
