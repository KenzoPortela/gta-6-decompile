#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"

struct s_144e3f570_0 *sub_144e3f570(struct s_144e3f570_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_32 = 1;
    a1->f0x34_64 = 0;
    a1->f0x3c_16 = 256;
    return a1;
}
