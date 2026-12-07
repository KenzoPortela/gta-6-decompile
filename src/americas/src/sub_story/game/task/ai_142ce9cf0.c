#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce9cf0.h"
#include "americas/src/sub_story/game/task/ai_14204bd90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146358960 *sub_142ce9cf0(void)
{
    struct class_146358960 *v1;

    v1 = (struct class_146358960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146358960;
    }
    return v1;
}
