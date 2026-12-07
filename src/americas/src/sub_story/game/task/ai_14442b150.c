#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442b150.h"
#include "americas/src/sub_story/game/control/control_1406fcc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146601550 *sub_14442b150(void)
{
    struct class_146601550 *v1;

    v1 = (struct class_146601550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146601550;
    }
    return v1;
}
