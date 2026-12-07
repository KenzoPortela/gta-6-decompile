#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679e20.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_1436719c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464858b0 *sub_143679e20(void)
{
    struct class_1464858b0 *v1;

    v1 = (struct class_1464858b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_1464858b0_vtbl *)((void *)&g_1464858b0));
    }
    return v1;
}
