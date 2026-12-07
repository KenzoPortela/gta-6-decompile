#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144397a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144397a50_16 *sub_144397a50(void)
{
    struct s_144397a50_16 *v1;

    v1 = (struct s_144397a50_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x50_32 = 0;
    }
    return v1;
}
