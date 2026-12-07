#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/peds/peds_141713b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141713b80_0 *sub_1433d6a30(void)
{
    struct s_141713b80_0 *v1;

    v1 = (struct s_141713b80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        sub_141713b80(v1);
    }
    return v1;
}
