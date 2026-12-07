#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cbe7f0.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/script/script_1419fdcd0.h"
#include "americas/src/sub_story/game/task/ai_1426477a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146205950 *sub_145cbe7f0(void)
{
    struct class_146205950 *v1;

    v1 = (struct class_146205950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)v1))->ctor();
        v1->vt = ((struct class_146205950_vtbl *)((void *)&g_146205950));
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return v1;
}
