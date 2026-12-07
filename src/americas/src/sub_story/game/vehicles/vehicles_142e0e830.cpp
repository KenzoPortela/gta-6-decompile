#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145890f10.h"

struct class_146386070 *sub_142e0e830(void)
{
    struct class_146386070 *v1;

    v1 = (struct class_146386070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146384ba0 *)((struct class_146384ba0 *)v1))->ctor();
        v1->vt = ((struct class_146386070_vtbl *)((void *)&g_146386070));
    }
    return v1;
}
