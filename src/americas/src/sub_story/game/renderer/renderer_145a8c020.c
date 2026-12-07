#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c020.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c070.h"

struct s_145a8c020_0 *sub_145a8c020(struct s_145a8c020_0 *a1)
{
    sub_145a8c070(a1);
    a1->f0x3c_64 = 0;
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    a1->f0x44_64 = 0x3f000000;
    a1->f0x4c_32 = 0x3f000000;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    return a1;
}
