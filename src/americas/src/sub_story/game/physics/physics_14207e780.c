#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207e780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146533690 *sub_14207e780(void)
{
    struct class_146533690 *v1;

    v1 = (struct class_146533690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146533690;
    }
    return v1;
}
