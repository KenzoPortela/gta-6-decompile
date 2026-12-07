#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d73270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1436cb8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625c30 *sub_145d73270(void)
{
    struct class_146625c30 *v1;

    v1 = (struct class_146625c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146625c30;
    }
    return v1;
}
