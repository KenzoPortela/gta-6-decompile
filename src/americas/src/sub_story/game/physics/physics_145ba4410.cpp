#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba4410.h"
#include "americas/src/sub_story/game/scene/scene_141dad400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651f570 *sub_145ba4410(void)
{
    struct class_14651f570 *v1;

    v1 = (struct class_14651f570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14651f570 *)(v1))->ctor();
    }
    return v1;
}
