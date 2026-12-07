#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594d530.h"
#include "americas/src/sub_story/game/physics/physics_141c74450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146411e30 *sub_14594d530(void)
{
    struct class_146411e30 *v1;

    v1 = (struct class_146411e30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        ((struct class_146411e30 *)(v1))->ctor();
    }
    return v1;
}
