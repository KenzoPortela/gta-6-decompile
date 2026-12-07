#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cbe690.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_141ee5670.h"
#include "americas/src/sub_story/game/task/ai_1426447e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640a790 *sub_145cbe690(void)
{
    struct class_14640a790 *v1;

    v1 = (struct class_14640a790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146727710;
        v1->f0x8_32 = 0;
        sub_141279100(v1, 0, 4);
        v1->vt = (void *)&g_14640a790;
    }
    return v1;
}
