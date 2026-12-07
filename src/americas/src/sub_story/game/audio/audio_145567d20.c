#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145567d20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"

struct s_145567d20_0 *sub_145567d20(struct s_145567d20_0 *a1, struct s_145567d20_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t local_14;

    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_8 = a4;
    sub_1401808c0(&local_14, a3, a1->f0x10_32, 0x2d497cdb);
    a1->f0x15_8 = local_14 == 0x3df4026d;
    return a1;
}
