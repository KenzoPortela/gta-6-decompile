#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9510.h"
#include "americas/src/sub_story/game/network/network_141191630.h"
#include "americas/src/sub_story/game/physics/physics_143b9f130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465308d0 *sub_145da9510(void)
{
    struct class_1465308d0 *v1;

    v1 = (struct class_1465308d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465308d0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
