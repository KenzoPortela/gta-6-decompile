#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1e00.h"
#include "americas/src/sub_story/game/control/control_141bbd920.h"
#include "americas/src/sub_story/game/renderer/renderer_144055ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145de1e00_16 *sub_145de1e00(void)
{
    struct s_145de1e00_16 *v1;

    v1 = (struct s_145de1e00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x10_32 = 0;
        sub_141bbd920((void *)v1 + 24);
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0xfffffff;
        v1->f0x30_64 = 0;
        v1->f0x38_16 = 1;
        v1->f0x40_32 = 0x3fffff;
        v1->f0x44_16 = 256;
    }
    return v1;
}
