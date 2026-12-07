#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428dcd30_16 *sub_1428dcd30(void)
{
    struct s_1428dcd30_16 *v1;

    v1 = (struct s_1428dcd30_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f8000003f000000;
        *(uint64_u *)((void *)v1 + 8) = 0x3f7ae14842480000;
        v1->f0x10_64 = 0xc3d4ccccd;
    }
    return v1;
}
