#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af7500.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/text/text_14582a610.h"
#include "americas/src/sub_story/game/network/network_145af75a0.h"

struct s_145af7500_0 *sub_145af7500(struct s_145af7500_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0x47c3500047c35000;
    a1->f0x28_32 = 0x3f800000;
    *(v256_u *)((void *)a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x58_8 = 1;
    a1->f0x60_32 = 0;
    a1->f0x70_64 = 0;
    sub_140e067c0((void *)a1 + 136);
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0xff00000000000000;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    sub_145af75a0((void *)a1 + 216);
    sub_14582a610((void *)a1 + 256);
    return a1;
}
