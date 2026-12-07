#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462b4c80 *sub_1412790a0(void)
{
    struct class_1462b4c80 *v1;

    v1 = (struct class_1462b4c80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146727710;
        v1->f0x8_32 = 0;
        sub_141279100(v1, 0, 4);
        v1->vt = (void *)&g_1462b4c80;
        v1->f0xa0_32 = 0;
    }
    return v1;
}
