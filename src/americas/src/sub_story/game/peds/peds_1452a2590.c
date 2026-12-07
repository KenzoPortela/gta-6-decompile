#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1452a2630.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/camera/camera_1452a2700.h"

struct s_1452a2590_0 *sub_1452a2590(struct s_1452a2590_0 *a1)
{
    sub_145071840(a1);
    sub_1452a2700((void *)a1 + 64);
    a1->f0x90_64 = 0xe4df46d5;
    sub_1452a2630((void *)a1 + 152);
    sub_1452a2690((void *)a1 + 240);
    *(uint128_t *)((void *)a1 + 352) = 0;
    *(uint128_u *)((void *)a1 + 364) = 0;
    a1->f0x17c_32 = 3;
    a1->f0x180_64 = 0x3f8000003f800000;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x194_8 = 0;
    a1->f0x195_8 = a1->f0x195_8 & 0xfc;
    return a1;
}
