#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594dbe0.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/streaming/streaming_141c75040.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"

void sub_14594dbe0(struct s_14594dbe0_0 *a1)
{
    uint8_t local_1c[12];

    sub_141c75040(local_1c, a1->f0x10_32, a1->f0x4c_32, a1->f0x50_64);
    a1->f0x8_32 = *(uint32_u *)&local_1c[8];
    a1->f0x0_64 = *(uint64_u *)local_1c;
    a1->f0x7b_16 = 256;
    a1->f0xa_8 = 1;
    sub_1407a0e70(a1);
    a1->f0xa_8 = 15;
    return;
}
