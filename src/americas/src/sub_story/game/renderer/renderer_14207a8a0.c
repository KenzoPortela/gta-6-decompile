#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207a8a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14207a8a0_16 *sub_14207a8a0(void)
{
    struct s_14207a8a0_16 *v1;

    v1 = (struct s_14207a8a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0xffffffff;
        v1->f0x8_32 = 0;
    }
    return v1;
}
