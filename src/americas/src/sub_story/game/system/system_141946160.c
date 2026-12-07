#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141946160.h"
#include "americas/src/sub_story/game/system/system_1419461b0.h"
#include "americas/src/sub_story/game/system/system_1419461c0.h"
#include "americas/src/sub_story/game/system/system_1419461f0.h"

struct s_141946160_0 *sub_141946160(struct s_141946160_0 *a1)
{
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    sub_1419461f0((void *)a1 + 40);
    sub_1419461c0((void *)a1 + 96);
    sub_1419461b0((void *)a1 + 124);
    a1->f0x0_32 = 0x1d632ba1;
    a1->f0x8c_8 = 0;
    return a1;
}
