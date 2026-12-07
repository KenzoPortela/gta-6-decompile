#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428deee0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428deee0_16 *sub_1428deee0(void)
{
    struct s_1428deee0_16 *v1;

    v1 = (struct s_1428deee0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0xffffffff;
        *(uint64_u *)((void *)v1 + 4) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 12) = 0;
        v1->f0x14_32 = 0;
    }
    return v1;
}
