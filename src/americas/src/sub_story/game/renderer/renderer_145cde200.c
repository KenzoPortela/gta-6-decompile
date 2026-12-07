#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde200.h"
#include "americas/src/sub_story/game/physics/physics_142a4af10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463197f0 *sub_145cde200(void)
{
    struct class_1463197f0 *v1;

    v1 = (struct class_1463197f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463197f0;
    }
    return v1;
}
