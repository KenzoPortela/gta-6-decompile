#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e50af0_16 *sub_143e50af0(void)
{
    struct s_143e50af0_16 *v1;

    v1 = (struct s_143e50af0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        v1->f0xc8_64 = 0;
        v1->f0xd0_32 = 0;
        v1->f0xc0_64 = 0x3f80000000000000;
    }
    return v1;
}
