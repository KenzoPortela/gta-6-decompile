#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8120.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141ff8120_16 *sub_141ff8120(void)
{
    struct s_141ff8120_16 *v1;

    v1 = (struct s_141ff8120_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x34_32 = 0;
    }
    return v1;
}
