#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca500.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a81a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429ca500_16 *sub_1429ca500(void)
{
    struct s_1429ca500_16 *v1;

    v1 = (struct s_1429ca500_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        sub_1429a8b70((void *)v1 + 16);
    }
    return v1;
}
