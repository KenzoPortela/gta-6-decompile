#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd9fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635e030 *sub_142cd9fb0(void)
{
    struct class_14635e030 *v1;

    v1 = (struct class_14635e030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635e030;
    }
    return v1;
}
