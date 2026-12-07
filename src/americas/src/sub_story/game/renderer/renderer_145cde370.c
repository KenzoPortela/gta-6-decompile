#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde370.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319480 *sub_145cde370(void)
{
    struct class_146319480 *v1;

    v1 = (struct class_146319480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319480;
    }
    return v1;
}
