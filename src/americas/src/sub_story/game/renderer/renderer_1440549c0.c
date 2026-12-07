#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440549c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1440549c0_16 *sub_1440549c0(void)
{
    struct s_1440549c0_16 *v1;

    v1 = (struct s_1440549c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_32 = 0;
        v1->f0x14_64 = 0;
    }
    return v1;
}
