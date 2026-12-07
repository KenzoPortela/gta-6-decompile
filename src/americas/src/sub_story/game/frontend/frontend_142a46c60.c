#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"

struct s_142a46c60_16 *sub_142a46c60(void)
{
    struct s_142a46c60_16 *v1;
    uint64_t v2;

    v1 = (struct s_142a46c60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(260, 4);
    if (v1 != NULL) {
        v2 = 32;
        do {
            sub_1459f7c40((void *)v1 + v2);
            v2 = v2 + 56;
        } while (v2 != 256);
        v1->f0x100_32 = 0;
    }
    return v1;
}
