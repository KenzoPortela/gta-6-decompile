#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142e5c740.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"
#include "americas/src/sub_story/game/camera/camera_141b6fd80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638ce10 *sub_142e5c740(void)
{
    struct class_14638ce10 *v1;

    v1 = (struct class_14638ce10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)v1))->ctor();
        v1->vt = ((struct class_14638ce10_vtbl *)((void *)&g_14638ce10));
    }
    return v1;
}
