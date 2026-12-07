#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6cb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141ff6cb0_16 *sub_141ff6cb0(void)
{
    struct s_141ff6cb0_16 *v1;

    v1 = (struct s_141ff6cb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(156, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
