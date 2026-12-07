#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14367a2f0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/animation/animation_143661790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146486990 *sub_14367a2f0(void)
{
    struct class_146486990 *v1;

    v1 = (struct class_146486990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486990_vtbl *)((void *)&g_146486990));
    }
    return v1;
}
