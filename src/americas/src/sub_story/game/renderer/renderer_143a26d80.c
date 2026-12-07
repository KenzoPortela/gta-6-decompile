#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26d80.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5fe0.h"

struct s_145bc5fe0_0 *sub_143a26d80(void)
{
    struct s_145bc5fe0_0 *v1;

    v1 = (struct s_145bc5fe0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        sub_145bc5f80(v1);
    }
    return v1;
}
