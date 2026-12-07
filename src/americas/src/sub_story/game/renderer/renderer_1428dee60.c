#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dee60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428dee60_16 *sub_1428dee60(void)
{
    struct s_1428dee60_16 *v1;

    v1 = (struct s_1428dee60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        v1->f0x0_8 = 0;
        v1->f0x4_32 = 0xffffffff;
        v1->f0x8_64 = 0x3f8000003f800000;
        v1->f0x20_64 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
