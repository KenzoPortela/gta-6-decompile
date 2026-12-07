#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14440c4a0.h"
#include "americas/src/sub_story/game/task/ai_1420e5420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146610070 *sub_14440c4a0(void)
{
    struct class_146610070 *v1;

    v1 = (struct class_146610070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146610070;
    }
    return v1;
}
