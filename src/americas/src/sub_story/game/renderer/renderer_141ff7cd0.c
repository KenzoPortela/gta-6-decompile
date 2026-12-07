#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7cd0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/scene/scene_14166b1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141ff7cd0_16 *sub_141ff7cd0(void)
{
    struct s_141ff7cd0_16 *v1;
    uint64_t v2;

    v1 = (struct s_141ff7cd0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1288, 8);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_14166b1b0((void *)v1 + v2);
            v2 = v2 + 32;
        } while (v2 != 1280);
        v1->f0x500_32 = 0;
    }
    return v1;
}
