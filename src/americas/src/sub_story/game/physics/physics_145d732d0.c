#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d732d0.h"
#include "americas/src/sub_story/game/task/ai_1436cc150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ec340 *sub_145d732d0(void)
{
    struct class_1464ec340 *v1;

    v1 = (struct class_1464ec340 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ec340;
        v1->f0x8_32 = 0;
    }
    return v1;
}
