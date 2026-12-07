#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144053860.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144053860_16 *sub_144053860(void)
{
    struct s_144053860_16 *v1;

    v1 = (struct s_144053860_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        v1->f0x0_16 = 0xffff;
        v1->f0x2_8 = 255;
        v1->f0x4_32 = 0xffffffff;
    }
    return v1;
}
