#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf480.h"
#include "americas/src/sub_story/game/network/network_1400906e0.h"

struct s_145acf480_0 *sub_145acf480(struct s_145acf480_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146163100;
    a1->f0x0_64 = 0x3f8ccccd43800000;
    *(v256_u *)((void *)a1 + 16) = v1;
    a1->f0x30_32 = 0x3f000000;
    return a1;
}
