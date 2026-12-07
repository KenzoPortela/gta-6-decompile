#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143efdbc0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143efdbc0_16 *sub_143efdbc0(void)
{
    struct s_143efdbc0_16 *v1;

    v1 = (struct s_143efdbc0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        v1->f0x10_8 = 1;
    }
    return v1;
}
