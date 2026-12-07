#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a9280.h"
#include "americas/src/sub_story/game/control/control_141bbd920.h"
#include "americas/src/sub_story/game/renderer/renderer_144055e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1458a9280_16 *sub_1458a9280(void)
{
    struct s_1458a9280_16 *v1;

    v1 = (struct s_1458a9280_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        v1->f0x30_32 = 0x3f800000;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        v1->f0x40_8 = 1;
        v1->f0x58_64 = 0;
        v1->f0x60_16 = 1;
        v1->f0x68_32 = 0x3fffff;
        sub_141bbd920((void *)v1 + 112);
    }
    return v1;
}
