#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1436798e0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_14366b6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485a90 *sub_1436798e0(void)
{
    struct class_146485a90 *v1;

    v1 = (struct class_146485a90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146485a90_vtbl *)((void *)&g_146485a90));
    }
    return v1;
}
