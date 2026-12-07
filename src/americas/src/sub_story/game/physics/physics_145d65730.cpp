#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d65730.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"
#include "americas/src/sub_story/game/streaming/streaming_143608b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479e30 *sub_145d65730(void)
{
    struct class_146479e30 *v1;

    v1 = (struct class_146479e30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        ((struct class_1464856a0 *)((struct class_1464856a0 *)v1))->ctor();
        v1->vt = ((struct class_146479e30_vtbl *)((void *)&g_146479e30));
    }
    return v1;
}
