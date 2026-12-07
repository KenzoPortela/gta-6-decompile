#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1a60.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145de1a60_16 *sub_145de1a60(void)
{
    struct s_145de1a60_16 *v1;

    v1 = (struct s_145de1a60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
