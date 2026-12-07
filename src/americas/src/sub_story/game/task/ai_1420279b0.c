#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420279b0.h"
#include "americas/src/sub_story/game/task/ai_142027580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641ab30 *sub_1420279b0(void)
{
    struct class_14641ab30 *v1;

    v1 = (struct class_14641ab30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff00000000;
        v1->vt = (void *)&g_14641ab30;
    }
    return v1;
}
