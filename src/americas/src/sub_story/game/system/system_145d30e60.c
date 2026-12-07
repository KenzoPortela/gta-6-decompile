#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d30e60.h"
#include "americas/src/sub_story/game/physics/physics_14316f950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d2b90 *sub_145d30e60(void)
{
    struct class_1463d2b90 *v1;

    v1 = (struct class_1463d2b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d2b90;
    }
    return v1;
}
