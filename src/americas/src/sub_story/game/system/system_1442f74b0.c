#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442f74b0.h"
#include "americas/src/sub_story/game/task/ai_140558390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d5540 *sub_1442f74b0(void)
{
    struct class_1465d5540 *v1;

    v1 = (struct class_1465d5540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d5540;
        sub_14055c560((void *)v1 + 16);
    }
    return v1;
}
