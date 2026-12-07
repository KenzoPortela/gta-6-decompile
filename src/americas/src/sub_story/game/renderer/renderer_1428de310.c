#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de310.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428de310_16 *sub_1428de310(void)
{
    struct s_1428de310_16 *v1;

    v1 = (struct s_1428de310_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        v1->f0x4_32 = 0xffffffff;
        sub_1428de230(v1);
    }
    return v1;
}
