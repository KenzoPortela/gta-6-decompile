#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fdc90.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/camera/camera_14178a590.h"
#include "americas/src/sub_story/game/script/script_1419fdcd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146510150 *sub_1419fdc90(void)
{
    struct class_146510150 *v1;

    v1 = (struct class_146510150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)v1))->ctor();
        v1->vt = ((struct class_146510150_vtbl *)((void *)&g_146510150));
        v1->f0x30_64 = 0;
    }
    return v1;
}
