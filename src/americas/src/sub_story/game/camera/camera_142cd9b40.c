#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd9b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635e0e0 *sub_142cd9b40(void)
{
    struct class_14635e0e0 *v1;

    v1 = (struct class_14635e0e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635e0e0;
    }
    return v1;
}
