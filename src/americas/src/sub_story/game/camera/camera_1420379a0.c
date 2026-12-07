#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420379a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479bd0 *sub_1420379a0(void)
{
    struct class_146479bd0 *v1;

    v1 = (struct class_146479bd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146479bd0;
    }
    return v1;
}
