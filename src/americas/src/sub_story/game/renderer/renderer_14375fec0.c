#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14375fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14375fec0_16 *sub_14375fec0(void)
{
    struct s_14375fec0_16 *v1;

    v1 = (struct s_14375fec0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        sub_1401bd1f0((void *)v1 + 16, 0, 0);
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x47_8 = 0;
        v1->f0x40_32 = 0;
        *(uint128_u *)((void *)v1 + 48) = 0;
    }
    return v1;
}
