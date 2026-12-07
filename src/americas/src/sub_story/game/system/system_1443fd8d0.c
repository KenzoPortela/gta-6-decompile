#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443fd8d0.h"
#include "americas/src/sub_story/game/task/ai_1420e1d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146617250 *sub_1443fd8d0(void)
{
    struct class_146617250 *v1;

    v1 = (struct class_146617250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146617250;
    }
    return v1;
}
