#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8680.h"
#include "americas/src/sub_story/game/animation/animation_143b9b960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465346f0 *sub_145da8680(void)
{
    struct class_1465346f0 *v1;

    v1 = (struct class_1465346f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465346f0;
    }
    return v1;
}
