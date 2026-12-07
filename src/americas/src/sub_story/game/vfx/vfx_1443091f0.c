#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1443091f0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d4580 *sub_1443091f0(void)
{
    struct class_1465d4580 *v1;

    v1 = (struct class_1465d4580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d4580;
    }
    return v1;
}
