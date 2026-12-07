#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14367a3d0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/animation/animation_1436627c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146486530 *sub_14367a3d0(void)
{
    struct class_146486530 *v1;

    v1 = (struct class_146486530 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = (void *)&g_146486530;
    }
    return v1;
}
