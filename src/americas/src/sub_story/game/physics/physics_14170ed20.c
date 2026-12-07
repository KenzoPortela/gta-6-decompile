#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14170ed20.h"
#include "americas/src/sub_story/game/peds/peds_14170ed80.h"

struct s_14170ed20_0 *sub_14170ed20(struct s_14170ed20_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xbf800000;
    sub_14170ed80((void *)a1 + 16);
    sub_14170ed80((void *)a1 + 120);
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe3_32 = 0;
    return a1;
}
