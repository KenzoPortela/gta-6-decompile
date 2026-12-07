#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de4e0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428de4e0_16 *sub_1428de4e0(void)
{
    struct s_1428de4e0_16 *v1;

    v1 = (struct s_1428de4e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v1->f0x34_32 = 0xffffffff;
        sub_1428de140(v1);
    }
    return v1;
}
