#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ce53d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635b420 *sub_142ce53d0(void)
{
    struct class_14635b420 *v1;

    v1 = (struct class_14635b420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635b420;
    }
    return v1;
}
