#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d708a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14367ae40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488ae0 *sub_145d708a0(void)
{
    struct class_146488ae0 *v1;

    v1 = (struct class_146488ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146488ae0;
    }
    return v1;
}
