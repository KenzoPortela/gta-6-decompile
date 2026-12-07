#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65340.h"
#include "americas/src/sub_story/game/renderer/renderer_143604b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a3d0 *sub_145d65340(void)
{
    struct class_14647a3d0 *v1;

    v1 = (struct class_14647a3d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647a3d0;
    }
    return v1;
}
