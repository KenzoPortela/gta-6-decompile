#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420195d0.h"
#include "americas/src/sub_story/game/task/ai_1433b7640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fe470 *sub_145d55760(void)
{
    struct class_1463fe470 *v1;

    v1 = (struct class_1463fe470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463fe470;
    }
    return v1;
}
