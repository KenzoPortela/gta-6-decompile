#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1430eb5c0_16 *sub_1430eb5c0(void)
{
    struct s_1430eb5c0_16 *v1;

    v1 = (struct s_1430eb5c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
        v1->f0xc_16 = 256;
        v1->f0xe_8 = 0;
        v1->f0x10_64 = 0x3eb33333;
        v1->f0x18_32 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x38_32 = 0x3f4ccccd;
        v1->f0x0_32 = 0;
    }
    return v1;
}
