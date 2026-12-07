#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ccfee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146361a20 *sub_142ccfee0(void)
{
    struct class_146361a20 *v1;

    v1 = (struct class_146361a20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146361a20;
    }
    return v1;
}
