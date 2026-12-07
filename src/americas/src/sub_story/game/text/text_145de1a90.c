#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1440513a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145de1a90_16 *sub_145de1a90(void)
{
    struct s_145de1a90_16 *v1;

    v1 = (struct s_145de1a90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0xc_16 = 0xffff;
        v1->f0xe_8 = 255;
        v1->f0x10_32 = 0xffffffff;
    }
    return v1;
}
