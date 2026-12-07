#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fd30.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcf900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146383c40 *sub_145d0fd30(void)
{
    struct class_146383c40 *v1;

    v1 = (struct class_146383c40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_146380190 *)((struct class_146380190 *)v1))->ctor();
        v1->vt = ((struct class_146383c40_vtbl *)((void *)&g_146383c40));
        *(uint128_u *)(((char *)((void *)v1)) + 112) = 0;
    }
    return v1;
}
