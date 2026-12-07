#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca2d20.h"
#include "americas/src/sub_story/game/control/control_1423295f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461beec0 *sub_145ca2d20(void)
{
    struct class_1461beec0 *v1;

    v1 = (struct class_1461beec0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461beec0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
