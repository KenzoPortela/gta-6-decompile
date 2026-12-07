#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143303980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143303980_16 *sub_143303980(void)
{
    struct s_143303980_16 *v1;

    v1 = (struct s_143303980_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}
