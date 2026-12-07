#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179dd20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14179dd50_0 *sub_14179dd20(void)
{
    struct s_14179dd50_0 *v1;

    v1 = (struct s_14179dd50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(84, 4);
    if (v1 != NULL) {
        sub_14179dd50(v1);
    }
    return v1;
}

struct s_14179dd50_0 *sub_14179dd50(struct s_14179dd50_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x14_16 = 0xffff;
    a1->f0x16_8 = 255;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x10_32 = 0;
    a1->f0x1c_16 = 0;
    a1->f0x20_64 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0x3f800000;
    return a1;
}
