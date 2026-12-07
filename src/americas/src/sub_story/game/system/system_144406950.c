#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144406950.h"
#include "americas/src/sub_story/game/system/system_1414d8490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146612b90 *sub_144406950(void)
{
    struct class_146612b90 *v1;

    v1 = (struct class_146612b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146612b90;
    }
    return v1;
}
