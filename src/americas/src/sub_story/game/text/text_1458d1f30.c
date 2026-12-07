#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1f30.h"
#include "americas/src/sub_story/game/text/text_1458d1f90.h"
#include "americas/src/sub_story/game/text/text_1458d1fa0.h"
#include "americas/src/sub_story/game/text/text_1458d1fc0.h"
#include "americas/src/sub_story/game/text/text_1458d1ff0.h"

struct s_1458d1f30_0 *sub_1458d1f30(struct s_1458d1f30_0 *a1)
{
    a1->f0x0_64 = 0x1000001000001;
    a1->f0x8_8 = 1;
    *(uint64_u *)((void *)a1 + 12) = 0x3d4ccccd41000000;
    *(uint64_u *)((void *)a1 + 20) = 0x3f0000003f06a7f0;
    a1->f0x1c_32 = 0;
    sub_1458d1ff0((void *)a1 + 32);
    sub_1458d1f90((void *)a1 + 88);
    sub_1458d1fa0((void *)a1 + 92);
    sub_1458d1fc0((void *)a1 + 128);
    return a1;
}
