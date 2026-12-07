#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ab3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420ab3d0_16 *sub_1420ab3d0(void)
{
    struct s_1420ab3d0_16 *v1;

    v1 = (struct s_1420ab3d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 4);
    if (v1 != NULL) {
        v1->f0x4_32 = 0;
        v1->f0x28_32 = 0;
        v1->f0x48_32 = 0;
        v1->f0x60_64 = 0;
        v1->f0x6c_32 = 0;
        v1->f0x9c_32 = 0;
        v1->f0xbc_32 = 0;
        v1->f0xd4_32 = 0;
    }
    return v1;
}
