#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ca570.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a8eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429ca570_16 *sub_1429ca570(void)
{
    struct s_1429ca570_16 *v1;

    v1 = (struct s_1429ca570_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_1429a9920(v1);
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return v1;
}
