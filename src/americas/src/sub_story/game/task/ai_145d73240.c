#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d73240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1436cb8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625bd0 *sub_145d73240(void)
{
    struct class_146625bd0 *v1;

    v1 = (struct class_146625bd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146625bd0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
