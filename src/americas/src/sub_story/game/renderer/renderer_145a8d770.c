#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_145a8d770(struct s_145a8d770_0 *a1)
{
    *(v256_u *)((void *)a1 + 640) = v256(0, 0, 0, 0);
    a1->f0x2a4_16 = 0xffff;
    a1->f0x2a0_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    sub_145271bd0(&g_149ce2370, 0x1a5718e1); return;
}
