#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde570.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4c0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319040 *sub_145cde570(void)
{
    struct class_146319040 *v1;

    v1 = (struct class_146319040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319040;
    }
    return v1;
}
