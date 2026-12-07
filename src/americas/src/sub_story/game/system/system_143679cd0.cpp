#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679cd0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_1436716c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146486210 *sub_143679cd0(void)
{
    struct class_146486210 *v1;

    v1 = (struct class_146486210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486210_vtbl *)((void *)&g_146486210));
    }
    return v1;
}
