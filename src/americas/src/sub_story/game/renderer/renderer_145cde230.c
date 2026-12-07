#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde230.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319740 *sub_145cde230(void)
{
    struct class_146319740 *v1;

    v1 = (struct class_146319740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319740;
    }
    return v1;
}
