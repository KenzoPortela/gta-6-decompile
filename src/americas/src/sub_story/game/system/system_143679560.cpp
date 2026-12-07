#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679560.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_143663c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146486b70 *sub_143679560(void)
{
    struct class_146486b70 *v1;

    v1 = (struct class_146486b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486b70_vtbl *)((void *)&g_146486b70));
    }
    return v1;
}
