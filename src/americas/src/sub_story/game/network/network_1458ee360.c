#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ee360.h"
#include "americas/src/sub_story/game/network/network_1414716f0.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"

void sub_1458ee360(struct s_1458ee360_0 *a1)
{
    a1->f0x4_8 = 255;
    a1->f0x80_16 = 255;
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x90_8 = a1->f0x90_8 & 0xf8;
    a1->f0x88_64 = 0;
    sub_144f1fc30((void *)a1 + 120);
    a1->f0x82_16 = 0;
    return;
}
