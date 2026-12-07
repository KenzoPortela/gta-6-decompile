#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a57b10.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_145a57b60.h"

struct s_145a57b10_0 *sub_145a57b10(struct s_145a57b10_0 *a1)
{
    sub_144f1fb20(a1);
    a1->f0x8_64 = 0;
    sub_140091b00((void *)a1 + 16);
    sub_140091b00((void *)a1 + 32);
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    sub_145a57b60(a1);
    return a1;
}
