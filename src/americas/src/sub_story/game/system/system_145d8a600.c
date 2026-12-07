#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d8a600.h"
#include "americas/src/sub_story/game/task/ai_14371c9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f5ff0 *sub_145d8a600(void)
{
    struct class_1464f5ff0 *v1;

    v1 = (struct class_1464f5ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f5ff0;
    }
    return v1;
}
