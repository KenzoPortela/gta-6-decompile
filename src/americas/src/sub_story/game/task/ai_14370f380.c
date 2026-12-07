#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14370f380.h"
#include "americas/src/sub_story/game/system/system_142044110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464fd550 *sub_14370f380(void)
{
    struct class_1464fd550 *v1;

    v1 = (struct class_1464fd550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fd550;
        v1->f0x18_32 = 0;
    }
    return v1;
}
