#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d73050.h"
#include "americas/src/sub_story/game/task/ai_1436cb190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ec580 *sub_145d73050(void)
{
    struct class_1464ec580 *v1;

    v1 = (struct class_1464ec580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ec580;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
