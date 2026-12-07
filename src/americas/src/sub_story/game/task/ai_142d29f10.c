#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d29f10.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146375f50 *sub_142d29f10(void)
{
    struct class_146375f50 *v1;

    v1 = (struct class_146375f50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        sub_1418b7700((void *)v1 + 16);
        v1->f0xa0_32 = 0;
        v1->vt = (void *)&g_146375f50;
    }
    return v1;
}
