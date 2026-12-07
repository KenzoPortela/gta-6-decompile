#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14256dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad720.h"

struct s_14256dce0_16 *sub_14256dce0(void)
{
    struct s_14256dce0_16 *v1;

    v1 = (struct s_14256dce0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(60, 4);
    if (v1 != NULL) {
        sub_1455ad720(v1);
        v1->f0x34_32 = 0xffffffff;
    }
    return v1;
}
