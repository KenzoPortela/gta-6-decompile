#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145782f40.h"

struct s_145782f40_0 *sub_145782f40(struct s_145782f40_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617a1c0;
    *(v256_u *)a1 = *(v256_t *)&g_14617a1a0;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x40_64 = 0x3f40000000000000;
    a1->f0x48_64 = 0xdc04060800000000;
    a1->f0x50_32 = 0x34000000;
    return a1;
}
