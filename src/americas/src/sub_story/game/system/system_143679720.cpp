#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679720.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485c70 *sub_143679720(void)
{
    struct class_146485c70 *v1;

    v1 = (struct class_146485c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146485c70_vtbl *)((void *)&g_146485c70));
    }
    return v1;
}
