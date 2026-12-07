#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443969e0.h"
#include "americas/src/sub_story/game/task/ai_141527ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1443969e0_16 *sub_1443969e0(void)
{
    struct s_1443969e0_16 *v1;

    v1 = (struct s_1443969e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0xc_16 = 0;
        v1->f0x10_32 = 0x3f800000;
    }
    return v1;
}
