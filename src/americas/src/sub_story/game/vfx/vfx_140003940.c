#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140003940.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"

struct s_140003940_0 *sub_140003940(struct s_140003940_0 *a1, struct s_14319bf00_1 *a2)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 3;
    a1->f0x24_8 = 0;
    sub_14319bf00(a1, a2);
    return a1;
}
