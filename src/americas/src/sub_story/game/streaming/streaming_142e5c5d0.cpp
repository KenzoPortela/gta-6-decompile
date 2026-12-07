#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142e5c5d0.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/physics/physics_1416db4a0.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638ce70 *sub_142e5c5d0(void)
{
    struct class_14638ce70 *v1;

    v1 = (struct class_14638ce70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)v1 + 8)))->ctor();
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)v1 + 48)))->ctor();
        v1->vt = ((struct class_14638ce70_vtbl *)((void *)&g_14638ce70));
    }
    return v1;
}
