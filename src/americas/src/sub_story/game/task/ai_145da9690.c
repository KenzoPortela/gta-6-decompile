#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9690.h"
#include "americas/src/sub_story/game/physics/physics_143ba0f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146531730 *sub_145da9690(void)
{
    struct class_146531730 *v1;

    v1 = (struct class_146531730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146531730;
    }
    return v1;
}
