#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196bb80.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

struct s_14196bb80_0 *sub_14196bb80(struct s_14196bb80_0 *a1, void *a2)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 1;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    a1->f0x48_16 = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    a1->f0x70_32 = 0;
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 226) = v256(0, 0, 0, 0);
    sub_144ed0120(a1, 0, a2);
    return a1;
}
