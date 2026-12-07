#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207e6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146533980 *sub_14207e6a0(void)
{
    struct class_146533980 *v1;

    v1 = (struct class_146533980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146533980;
    }
    return v1;
}
