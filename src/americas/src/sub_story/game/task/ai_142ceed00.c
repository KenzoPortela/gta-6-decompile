#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ceed00.h"
#include "americas/src/sub_story/game/task/ai_14204a660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146354a60 *sub_142ceed00(void)
{
    struct class_146354a60 *v1;

    v1 = (struct class_146354a60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146354a60;
    }
    return v1;
}
