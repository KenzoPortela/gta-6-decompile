#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457b80a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"

struct s_1457b80a0_0 *sub_1457b80a0(struct s_1457b80a0_0 *a1)
{
    uint128_t local_18;

    local_18 = u128(0xc700000047000000, 0x47000000c7000000);
    sub_14041de20(a1, &local_18, 5);
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 127;
    a1->f0x108_64 = 127;
    return a1;
}
