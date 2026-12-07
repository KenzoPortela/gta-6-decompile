#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e6b90.h"
#include "americas/src/sub_story/game/script/script_14154b4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660d8b0 *sub_1420e6b90(void)
{
    struct class_14660d8b0 *v1;

    v1 = (struct class_14660d8b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660d8b0;
    }
    return v1;
}
