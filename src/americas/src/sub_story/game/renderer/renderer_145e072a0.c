#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e072a0.h"
#include "americas/src/sub_story/game/peds/peds_1442cd3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d7160 *sub_145e072a0(void)
{
    struct class_1465d7160 *v1;

    v1 = (struct class_1465d7160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d7160;
    }
    return v1;
}
