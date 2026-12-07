#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da93b0.h"
#include "americas/src/sub_story/game/physics/physics_14207e7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9eca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465335f0 *sub_145da93b0(void)
{
    struct class_1465335f0 *v1;

    v1 = (struct class_1465335f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465335f0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
