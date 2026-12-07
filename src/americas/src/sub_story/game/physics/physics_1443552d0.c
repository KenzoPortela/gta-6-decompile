#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443552d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1443552d0_16 *sub_1443552d0(void)
{
    struct s_1443552d0_16 *v1;

    v1 = (struct s_1443552d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return v1;
}
