#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145da1b70.h"
#include "americas/src/sub_story/game/renderer/renderer_143b5cb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d380 *sub_145da1b70(void)
{
    struct class_14652d380 *v1;

    v1 = (struct class_14652d380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652d380;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
