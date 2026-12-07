#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd9a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635e240 *sub_142cd9a60(void)
{
    struct class_14635e240 *v1;

    v1 = (struct class_14635e240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635e240;
    }
    return v1;
}
