#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679db0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/animation/animation_14365b390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485770 *sub_143679db0(void)
{
    struct class_146485770 *v1;

    v1 = (struct class_146485770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146485770_vtbl *)((void *)&g_146485770));
    }
    return v1;
}
