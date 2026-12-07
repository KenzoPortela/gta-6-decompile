#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145836dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/vfx/vfx_145836e90.h"

struct s_145836dc0_0 *sub_145836dc0(struct s_145836dc0_0 *a1)
{
    void *v1;

    sub_145836e90(a1);
    v1 = (void *)a1 + 368;
    a1->f0x190_8 = 1;
    sub_1406689e0((void *)a1 + 384);
    a1->f0x1a4_8 = 1;
    sub_1406689e0((void *)a1 + 404);
    a1->f0x1b8_8 = 1;
    sub_1406689e0((void *)a1 + 424);
    a1->f0x1cc_8 = 1;
    sub_1406689e0((void *)a1 + 444);
    sub_1406689a0(v1);
    sub_145836e90((void *)a1 + 464);
    a1->f0x340_8 = 0;
    a1->f0x348_64 = 0;
    a1->f0x360_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)a1 + 872) = 0;
    a1->f0x378_16 = 0xffff;
    *(uint128_u *)((void *)a1 + 848) = 0;
    a1->f0x37a_64 = 0;
    a1->f0x382_16 = 0;
    return a1;
}
