#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e25f70.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e25f70_16 *sub_143e25f70(void)
{
    struct s_143e25f70_16 *v1;

    v1 = (struct s_143e25f70_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
    }
    return v1;
}
