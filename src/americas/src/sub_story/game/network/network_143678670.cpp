#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143678670.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/animation/animation_1436636c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146486d50 *sub_143678670(void)
{
    struct class_146486d50 *v1;

    v1 = (struct class_146486d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486d50_vtbl *)((void *)&g_146486d50));
        v1->f0x40_64 = 0;
    }
    return v1;
}
