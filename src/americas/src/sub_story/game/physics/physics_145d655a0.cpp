#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d655a0.h"
#include "americas/src/sub_story/game/physics/physics_141c6e730.h"
#include "americas/src/sub_story/game/streaming/streaming_143606df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479f20 *sub_145d655a0(void)
{
    struct class_146479f20 *v1;

    v1 = (struct class_146479f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1464854c0 *)((struct class_1464854c0 *)v1))->ctor();
        v1->vt = ((struct class_146479f20_vtbl *)((void *)&g_146479f20));
    }
    return v1;
}
