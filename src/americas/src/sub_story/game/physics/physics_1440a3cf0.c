#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a3cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

struct s_1440a3cf0_16 *sub_1440a3cf0(void)
{
    struct s_1440a3cf0_16 *v1;

    v1 = (struct s_1440a3cf0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        sub_14536c310(v1);
        v1->f0x80_32 = 0;
    }
    return v1;
}
