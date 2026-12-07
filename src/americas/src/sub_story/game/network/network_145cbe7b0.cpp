#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cbe7b0.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/script/script_1419fdcd0.h"
#include "americas/src/sub_story/game/task/ai_1426475d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462059e0 *sub_145cbe7b0(void)
{
    struct class_1462059e0 *v1;

    v1 = (struct class_1462059e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)v1))->ctor();
        v1->vt = ((struct class_1462059e0_vtbl *)((void *)&g_1462059e0));
        v1->f0x30_64 = 0;
    }
    return v1;
}
