#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203f4d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410918c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488270 *sub_14203f4d0(void)
{
    struct class_146488270 *v1;

    v1 = (struct class_146488270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146484790 *)((struct class_146484790 *)v1))->ctor();
        v1->vt = ((struct class_146488270_vtbl *)((void *)&g_146488270));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}
