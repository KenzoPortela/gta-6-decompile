#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c040b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"

struct s_145c040b0_0 *sub_145c040b0(struct s_145c040b0_0 *a1)
{
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x60_64 = 0;
    return a1;
}
